// 功能：功能未能确认；可见对 __assert_fail、strcpy 的调用。
// rea decompile_all
// name: FUN_00109854
// address: 0x109854
// body: available
// range: 0x109854-0x109a57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1098f4 to 0x108600 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00109854(undefined8 param_1,undefined8 param_2,long param_3,undefined8 *param_4,long *param_5,
            char param_6)

{
  int iVar1;
  char *__src;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  uint local_c;
  char *local_8;
  
  *param_4 = 0;
  local_c = 0x100;
  local_8 = malloc(0x100);
  if (local_8 == (char *)0x0) {
    return 0xfffffff4;
  }
  local_8[0xff] = '\0';
  __src = local_8 + 0xff;
  if ((param_3 == 0) ||
     (__src = (char *)FUN_00109140(&local_8,&local_c,__src,param_3), __src != (char *)0x0)) {
    if (param_5 == (long *)0x0) {
      lVar2 = 0;
    }
    else {
      if (param_6 == '\0') {
                    /* WARNING: Subroutine does not return */
        __assert_fail("need_lock","fuse.c",0x3c4,"try_get_path");
      }
      lVar2 = FUN_0010901c(param_1,param_2,param_3);
      if (lVar2 != 0) {
        iVar1 = *(int *)(lVar2 + 0x74);
        if (iVar1 != 0) {
          if (0 < iVar1) {
            *(int *)(lVar2 + 0x74) = iVar1 + -0x80000000;
          }
          uVar4 = 0xfffffff5;
          goto LAB_00109a10;
        }
        *(undefined4 *)(lVar2 + 0x74) = 0xffffffff;
      }
    }
    lVar3 = FUN_0010970c(param_1,param_2);
    for (; *(long *)(lVar3 + 0x10) != 1; lVar3 = *(long *)(lVar3 + 0x20)) {
      if ((*(long *)(lVar3 + 0x28) == 0) || (*(long *)(lVar3 + 0x20) == 0)) {
        uVar4 = 0xfffffffe;
LAB_001099f8:
        if (param_6 != '\0') {
LAB_001099fc:
          FUN_00109748(param_1,param_2,lVar2,lVar3);
        }
        goto LAB_00109a10;
      }
      __src = (char *)FUN_00109140(&local_8,&local_c,__src);
      if (__src == (char *)0x0) {
        uVar4 = 0xfffffff4;
        goto LAB_001099f8;
      }
      if (param_6 != '\0') {
        if (-1 < *(int *)(lVar3 + 0x74)) {
          *(int *)(lVar3 + 0x74) = *(int *)(lVar3 + 0x74) + 1;
          goto LAB_001099dc;
        }
        uVar4 = 0xfffffff5;
        goto LAB_001099fc;
      }
LAB_001099dc:
    }
    if (*__src == '\0') {
      strcpy(local_8,"/");
    }
    else {
      memmove(local_8,__src,(ulong)local_c - ((long)__src - (long)local_8));
    }
    *param_4 = local_8;
    if (param_5 != (long *)0x0) {
      *param_5 = lVar2;
    }
    uVar4 = 0;
  }
  else {
    uVar4 = 0xfffffff4;
LAB_00109a10:
    free(local_8);
  }
  return uVar4;
}

