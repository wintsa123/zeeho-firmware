// 功能：功能未能确认；可见对 __assert_fail、memcpy 的调用。
// rea decompile_all
// name: FUN_0010f670
// address: 0x10f670
// body: available
// range: 0x10f670-0x10f81b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10f748 to 0x108600 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10f800 to 0x108160 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010f670(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 *param_5,uint param_6,void *param_7,size_t param_8,size_t param_9)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  void *__dest;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined1 auStack_40 [64];
  
  lVar3 = FUN_00109e68();
  if ((param_6 >> 1 & 1) == 0) {
    if ((param_6 >> 4 & 1) == 0) {
      local_68 = *param_5;
      local_60 = param_5[1];
      local_58 = param_5[2];
      local_50 = param_5[3];
      local_48 = param_5[4];
    }
    else {
      local_68 = 0;
      local_58 = 0;
      local_60 = *(undefined8 *)(param_5[3] + 0x60);
      local_48 = 0;
      local_50 = local_60;
    }
    if (param_9 == 0) {
      __dest = (void *)0x0;
    }
    else {
      __dest = malloc(param_9);
      if (__dest == (void *)0x0) {
        iVar1 = -0xc;
        goto LAB_0010f80c;
      }
    }
    if ((param_8 != 0 && param_9 != 0) && (param_9 != param_8)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("!in_bufsz || !out_bufsz || in_bufsz == out_bufsz","fuse.c",0xffd,
                    "fuse_lib_ioctl");
    }
    if (__dest != (void *)0x0) {
      memcpy(__dest,param_7,param_8);
    }
    iVar1 = FUN_0010a20c(lVar3,param_2,&local_70);
    if (iVar1 == 0) {
      FUN_0010a260(*(undefined4 *)(lVar3 + 0xfc),param_1,auStack_40);
      if (__dest != (void *)0x0) {
        param_7 = __dest;
      }
      uVar2 = fuse_fs_ioctl(*(undefined8 *)(lVar3 + 0x118),local_70,param_3,param_4,&local_68,
                            param_6,param_7);
      FUN_0010939c(lVar3,param_1,auStack_40);
      FUN_00109de0(lVar3,param_2,local_70);
      fuse_reply_ioctl(param_1,uVar2,__dest,param_9);
      goto LAB_0010f7e4;
    }
  }
  else {
    iVar1 = -1;
    __dest = (void *)0x0;
  }
LAB_0010f80c:
  FUN_0010940c(param_1,iVar1);
LAB_0010f7e4:
  free(__dest);
  return;
}

