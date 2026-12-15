// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: _nettle_aes_set_key
// address: 0x109f20
// body: available
// range: 0x109f20-0x10a06f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x109f4c to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nettle_aes_set_key(int param_1,uint param_2,uint *param_3,long param_4)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  byte *pbVar6;
  ulong uVar7;
  
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("nk != 0","aes-set-key-internal.c",0x38,"_nettle_aes_set_key");
  }
  for (lVar5 = 0; (uint)lVar5 < param_2; lVar5 = lVar5 + 1) {
    uVar7 = (ulong)((uint)lVar5 << 2);
    lVar2 = param_4 + uVar7;
    param_3[lVar5] =
         (uint)*(byte *)(lVar2 + 2) << 0x10 | (uint)*(byte *)(lVar2 + 3) << 0x18 |
         (uint)CONCAT11(*(undefined1 *)(lVar2 + 1),*(undefined1 *)(param_4 + uVar7));
  }
  pbVar6 = &DAT_00125128;
  for (uVar1 = param_2; uVar1 < (uint)((param_1 + 1) * 4); uVar1 = uVar1 + 1) {
    uVar3 = 0;
    if (param_2 != 0) {
      uVar3 = uVar1 / param_2;
    }
    uVar4 = param_3[param_2 - 1];
    if (uVar1 == uVar3 * param_2) {
      uVar4 = ((uint)(byte)_nettle_aes_encrypt_table[uVar4 >> 0x18] << 0x10 |
               (uint)(byte)_nettle_aes_encrypt_table[(ulong)(uVar4 >> 0x10) & 0xff] << 8 |
              (uint)(byte)_nettle_aes_encrypt_table[(ulong)(uVar4 >> 8) & 0xff] |
              (uint)(byte)_nettle_aes_encrypt_table[uVar4 & 0xff] << 0x18) ^ (uint)*pbVar6;
      pbVar6 = pbVar6 + 1;
    }
    else if ((6 < param_2) && (uVar1 - uVar3 * param_2 == 4)) {
      uVar4 = (uint)(byte)_nettle_aes_encrypt_table[(ulong)uVar4 & 0xff] |
              (uint)(byte)_nettle_aes_encrypt_table[uVar4 >> 0x18] << 0x18 |
              (uint)(byte)_nettle_aes_encrypt_table[(ulong)(uVar4 >> 0x10) & 0xff] << 0x10 |
              (uint)(byte)_nettle_aes_encrypt_table[(ulong)(uVar4 >> 8) & 0xff] << 8;
    }
    param_3[param_2] = *param_3 ^ uVar4;
    param_3 = param_3 + 1;
  }
  return;
}

