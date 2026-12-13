// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: CRYPTO_ccm128_aad
// address: 0x22ff44
// body: available
// range: 0x22ff44-0x2300ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CRYPTO_ccm128_aad(byte *param_1,byte *param_2,ulong param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  code *pcVar6;
  byte *pbVar7;
  
  pcVar6 = *(code **)(param_1 + 0x28);
  if (param_3 != 0) {
    pbVar7 = param_1 + 0x10;
    *param_1 = *param_1 | 0x40;
    (*pcVar6)(param_1,pbVar7,*(undefined8 *)(param_1 + 0x30));
    bVar3 = (byte)(param_3 >> 8);
    bVar4 = (byte)param_3;
    *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + 1;
    if (param_3 < 0xff00) {
      param_1[0x10] = bVar3 ^ param_1[0x10];
      param_1[0x11] = bVar4 ^ param_1[0x11];
      uVar5 = 2;
    }
    else {
      param_1[0x10] = ~param_1[0x10];
      bVar2 = (byte)(param_3 >> 0x10);
      bVar1 = (byte)(param_3 >> 0x18);
      if (param_3 < 0x100000000) {
        param_1[0x11] = param_1[0x11] ^ 0xfe;
        param_1[0x12] = param_1[0x12] ^ bVar1;
        param_1[0x13] = param_1[0x13] ^ bVar2;
        param_1[0x14] = bVar3 ^ param_1[0x14];
        uVar5 = 6;
        param_1[0x15] = bVar4 ^ param_1[0x15];
      }
      else {
        param_1[0x14] = param_1[0x14] ^ (byte)(param_3 >> 0x28);
        param_1[0x12] = param_1[0x12] ^ (byte)(param_3 >> 0x38);
        param_1[0x13] = param_1[0x13] ^ (byte)(param_3 >> 0x30);
        param_1[0x18] = bVar3 ^ param_1[0x18];
        param_1[0x11] = ~param_1[0x11];
        param_1[0x15] = param_1[0x15] ^ (byte)(param_3 >> 0x20);
        param_1[0x16] = bVar1 ^ param_1[0x16];
        uVar5 = 10;
        param_1[0x17] = bVar2 ^ param_1[0x17];
        param_1[0x19] = bVar4 ^ param_1[0x19];
      }
    }
    while( true ) {
      for (; param_3 != 0 && uVar5 < 0x10; param_3 = param_3 - 1) {
        param_1[(ulong)uVar5 + 0x10] = param_1[(ulong)uVar5 + 0x10] ^ *param_2;
        param_2 = param_2 + 1;
        uVar5 = uVar5 + 1;
      }
      (*pcVar6)(pbVar7,pbVar7,*(undefined8 *)(param_1 + 0x30));
      *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + 1;
      if (param_3 == 0) break;
      uVar5 = 0;
    }
  }
  return;
}

