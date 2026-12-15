// 功能：功能未能确认；可见对 __assert_fail、gnu_dev_major 的调用。
// rea decompile_all
// name: FUN_0011d104
// address: 0x11d104
// body: available
// range: 0x11d104-0x11d4df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11d144 to 0x10cc70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0011d104(ulonglong param_1,long param_2,undefined8 *param_3)

{
  FILE *pFVar1;
  uint uVar2;
  __pid_t _Var3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  char *__s;
  ulonglong uVar7;
  int *piVar8;
  ulong uVar9;
  char *param0;
  uint local_1010;
  uint uStack_100c;
  char *local_1008;
  undefined1 auStack_1000 [4096];
  
  if (param_3 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("path","libmount/src/utils.c",0x41f,"mnt_guess_system_root");
  }
  uVar2 = gnu_dev_major(param_1);
  pFVar1 = _stderr;
  if ((DAT_00154eac >> 8 & 1) != 0) {
    _Var3 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UTILS");
    uVar4 = gnu_dev_minor(param_1);
    FUN_0011b108("guessing system root [devno %u:%u]",uVar2,uVar4);
  }
  if ((uVar2 != 0) &&
     (__s = (char *)FUN_0013bc5c(param_1,auStack_1000,0x1000), pFVar1 = _stderr, __s != (char *)0x0)
     ) {
    uVar2 = DAT_00154eac & 0x100;
    if ((DAT_00154eac >> 8 & 1) != 0) {
      uVar2 = 0;
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UTILS");
      FUN_0011b108("  devno converted to %s",__s);
    }
    param0 = (char *)0x0;
    goto LAB_0011d418;
  }
  param0 = (char *)FUN_0011cf58("root=");
  if (param0 == (char *)0x0) {
    __s = (char *)0x0;
  }
  else {
    iVar5 = sscanf(param0,"%u:%u",&local_1010,&uStack_100c);
    if (iVar5 != 2) {
      iVar5 = FUN_0012f608(param0,0);
      pFVar1 = _stderr;
      if (iVar5 == 0) {
        if ((DAT_00154eac >> 8 & 1) != 0) {
          _Var3 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UTILS");
          FUN_0011b108("  converting root=\'%s\'",param0);
        }
        __s = (char *)mnt_resolve_spec(param0,param_2);
        uVar2 = (uint)(__s != (char *)0x0 && param_2 == 0);
      }
      else {
        local_1008 = (char *)0x0;
        piVar8 = __errno_location();
        *piVar8 = 0;
        uVar9 = strtoul(param0,&local_1008,0x10);
        pFVar1 = _stderr;
        if (((*piVar8 == 0) && (local_1008 != param0)) &&
           ((local_1008 == (char *)0x0 || (*local_1008 == '\0')))) {
          local_1010 = (uint)uVar9 >> 8 & 0xfff;
          uStack_100c = (uint)(uVar9 >> 0xc) & 0xfff00 | (uint)uVar9 & 0xff;
          uVar7 = gnu_dev_makedev(local_1010,uStack_100c);
          __s = (char *)FUN_0013bc5c(uVar7,auStack_1000,0x1000);
          pFVar1 = _stderr;
          if (__s != (char *)0x0) {
            uVar2 = 0;
            if ((DAT_00154eac >> 8 & 1) != 0) {
              _Var3 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UTILS");
              FUN_0011b108("  root=%s converted to %s",param0,__s);
            }
            goto LAB_0011d418;
          }
        }
        else if ((DAT_00154eac >> 8 & 1) != 0) {
          _Var3 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UTILS");
          FUN_0011b108("  failed to parse root=\'%s\'",param0);
        }
        uVar2 = 0;
        __s = (char *)0x0;
      }
      goto LAB_0011d418;
    }
    uVar7 = gnu_dev_makedev(local_1010,uStack_100c);
    __s = (char *)FUN_0013bc5c(uVar7,auStack_1000,0x1000);
    pFVar1 = _stderr;
    if (__s != (char *)0x0) {
      uVar2 = DAT_00154eac & 0x100;
      if ((DAT_00154eac >> 8 & 1) == 0) goto LAB_0011d418;
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UTILS");
      FUN_0011b108("  root=%s converted to %s",param0,__s);
    }
  }
  uVar2 = 0;
LAB_0011d418:
  free(param0);
  if (__s == (char *)0x0) {
    uVar6 = 1;
  }
  else {
    if (uVar2 == 0) {
      __s = strdup(__s);
    }
    uVar6 = 0;
    if (__s == (char *)0x0) {
      uVar6 = 0xfffffff4;
    }
    *param_3 = __s;
  }
  return uVar6;
}

