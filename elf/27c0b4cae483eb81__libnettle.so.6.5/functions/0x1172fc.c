// 功能：功能未能确认；可见对 __assert_fail、nettle_memxor 的调用。
// rea decompile_all
// name: nettle_pbkdf2
// address: 0x1172fc
// body: available
// range: 0x1172fc-0x117473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x117340 to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_pbkdf2(undefined8 param_1,code *param_2,code *param_3,size_t param_4,int param_5,
                  undefined8 param_6,undefined8 param_7,size_t param_8,void *param_9)

{
  long lVar1;
  ulong uVar2;
  undefined1 *puVar3;
  int iVar4;
  ulong uVar5;
  undefined1 auStack_110 [128];
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  
  if (param_5 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("iterations > 0","pbkdf2.c",0x3d,"nettle_pbkdf2");
  }
  if (param_8 != 0) {
    uVar2 = param_4 + 0x1e & 0xfffffffffffffff0;
    lVar1 = -uVar2;
    uVar5 = 1;
    while( true ) {
      local_8 = (undefined1)(uVar5 >> 0x18);
      local_7 = (undefined1)(uVar5 >> 0x10);
      local_6 = (undefined1)(uVar5 >> 8);
      local_5 = (undefined1)uVar5;
      (*param_2)(param_1,param_6,param_7);
      (*param_2)(param_1,4,&local_8);
      (*param_3)(param_1,param_4,auStack_110 + uVar2 * -2 + 0x80);
      puVar3 = auStack_110 + uVar2 * -2 + 0x80;
      for (iVar4 = 1; iVar4 != param_5; iVar4 = iVar4 + 1) {
        (*param_2)(param_1,param_4,puVar3);
        (*param_3)(param_1,param_4,auStack_110 + lVar1 + 0x80);
        nettle_memxor(auStack_110 + uVar2 * -2 + 0x80,auStack_110 + lVar1 + 0x80,param_4);
        puVar3 = auStack_110 + lVar1 + 0x80;
      }
      if (param_8 <= param_4) break;
      uVar5 = (ulong)((int)uVar5 + 1);
      memcpy(param_9,auStack_110 + uVar2 * -2 + 0x80,param_4);
      param_9 = (void *)((long)param_9 + param_4);
      param_8 = param_8 - param_4;
    }
    memcpy(param_9,auStack_110 + uVar2 * -2 + 0x80,param_8);
  }
  return;
}

