// 功能：功能未能确认；可见对 __assert_fail、nettle_memxor 的调用。
// rea decompile_all
// name: nettle_hmac_set_key
// address: 0x114b38
// body: available
// range: 0x114b38-0x114ca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x114c14 to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_hmac_set_key(undefined8 param_1,void *param_2,void *param_3,long param_4,ulong param_5,
                        undefined1 *param_6)

{
  long lVar1;
  long lVar2;
  undefined1 *puVar3;
  undefined1 auStack_d0 [128];
  
  lVar1 = -((ulong)*(uint *)(param_4 + 0x10) + 0x1e & 0x1fffffff0);
  (**(code **)(param_4 + 0x18))();
  (**(code **)(param_4 + 0x18))(param_2);
  puVar3 = param_6;
  if (*(uint *)(param_4 + 0x10) < param_5) {
    lVar2 = -((ulong)*(uint *)(param_4 + 0xc) + 0x1e & 0x1fffffff0);
    puVar3 = auStack_d0 + lVar2 + lVar1 + 0x80;
    (**(code **)(param_4 + 0x18))(param_3);
    (**(code **)(param_4 + 0x20))(param_3,param_5,param_6);
    (**(code **)(param_4 + 0x28))
              (param_3,*(undefined4 *)(param_4 + 0xc),auStack_d0 + lVar2 + lVar1 + 0x80);
    param_5 = (ulong)*(uint *)(param_4 + 0xc);
  }
  if (*(uint *)(param_4 + 0x10) < param_5) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("key_length <= hash->block_size","hmac.c",0x4e,"nettle_hmac_set_key");
  }
  memset(auStack_d0 + lVar1 + 0x80,0x5c,(ulong)*(uint *)(param_4 + 0x10));
  nettle_memxor(auStack_d0 + lVar1 + 0x80,puVar3,param_5);
  (**(code **)(param_4 + 0x20))(param_1,*(undefined4 *)(param_4 + 0x10),auStack_d0 + lVar1 + 0x80);
  memset(auStack_d0 + lVar1 + 0x80,0x36,(ulong)*(uint *)(param_4 + 0x10));
  nettle_memxor(auStack_d0 + lVar1 + 0x80,puVar3,param_5);
  (**(code **)(param_4 + 0x20))(param_2,*(undefined4 *)(param_4 + 0x10),auStack_d0 + lVar1 + 0x80);
  memcpy(param_3,param_2,(ulong)*(uint *)(param_4 + 8));
  return;
}

