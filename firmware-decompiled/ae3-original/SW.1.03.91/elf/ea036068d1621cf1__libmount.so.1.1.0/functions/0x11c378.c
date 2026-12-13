// 功能：功能未能确认；可见对 fopen64、getpid 的调用。
// rea decompile_all
// name: FUN_0011c378
// address: 0x11c378
// body: available
// range: 0x11c378-0x11c587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11c4b0 to 0x10cc70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0011c378(char *param_1,long *param_2,long param_3)

{
  uint uVar1;
  FILE *param0;
  __pid_t param2;
  int iVar2;
  FILE *__stream;
  char *pcVar3;
  long lVar4;
  undefined4 uVar5;
  ulong uVar6;
  ulong uVar7;
  void *pvVar8;
  char local_110 [136];
  char acStack_88 [136];
  
  __stream = fopen64(param_1,"re");
  param0 = _stderr;
  if (__stream == (FILE *)0x0) {
    uVar5 = 1;
  }
  else {
    if ((DAT_00154eac >> 8 & 1) != 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","UTILS");
      FUN_0011b108("reading filesystems list from: %s",param_1);
    }
    do {
      while( true ) {
        do {
          do {
            pcVar3 = fgets(local_110,0x81,__stream);
            if (pcVar3 == (char *)0x0) {
              uVar5 = 0;
              goto LAB_0011c4f8;
            }
          } while (((local_110[0] == '#') || (iVar2 = strncmp(local_110,"nodev",5), iVar2 == 0)) ||
                  (iVar2 = sscanf(local_110," %128[^\n ]\n",acStack_88), iVar2 != 1));
          iVar2 = strcmp(acStack_88,"*");
          uVar5 = 1;
          if (iVar2 == 0) goto LAB_0011c4f8;
        } while ((param_3 != 0) && (iVar2 = mnt_match_fstype(acStack_88,param_3), iVar2 == 0));
        if (param_2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("filesystems","libmount/src/utils.c",0x1c8,"add_filesystem");
        }
        pvVar8 = (void *)*param_2;
        if (pvVar8 == (void *)0x0) break;
        uVar7 = 0;
        do {
          pcVar3 = *(char **)((long)pvVar8 + uVar7 * 8);
          uVar6 = uVar7 & 0xffffffff;
          if (pcVar3 == (char *)0x0) {
            if (((int)uVar7 == 0) || (((int)uVar7 + 1U & 0xf) == 0)) goto LAB_0011c4d4;
            goto LAB_0011c54c;
          }
          uVar7 = uVar7 + 1;
          iVar2 = strcmp(pcVar3,acStack_88);
        } while (iVar2 != 0);
      }
      uVar6 = 0;
LAB_0011c4d4:
      uVar1 = (int)uVar6 + 0x11;
      pvVar8 = realloc(pvVar8,-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 |
                              (ulong)(uVar1 & 0xfffffff0) << 3);
      if (pvVar8 == (void *)0x0) break;
      *param_2 = (long)pvVar8;
LAB_0011c54c:
      pcVar3 = strdup(acStack_88);
      lVar4 = *param_2;
      uVar6 = -(uVar6 >> 0x1f) & 0xfffffff800000000 | uVar6 << 3;
      *(char **)(lVar4 + uVar6) = pcVar3;
      *(undefined8 *)(lVar4 + uVar6 + 8) = 0;
    } while (pcVar3 != (char *)0x0);
    uVar5 = 0xfffffff4;
    FUN_0011c338(*param_2);
LAB_0011c4f8:
    fclose(__stream);
  }
  return uVar5;
}

