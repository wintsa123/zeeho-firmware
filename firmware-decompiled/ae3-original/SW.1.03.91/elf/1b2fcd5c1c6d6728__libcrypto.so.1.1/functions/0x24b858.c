// 功能：功能未能确认。
// rea decompile_all
// name: RC2_encrypt
// address: 0x24b858
// body: available
// range: 0x24b858-0x24b97f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void RC2_encrypt(ulong *data,RC2_KEY *key)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  
  uVar12 = key->data[0];
  iVar11 = 3;
  uVar8 = (ulong)((uint)*data & 0xffff);
  uVar7 = (ulong)((uint)data[1] & 0xffff);
  uVar5 = *data >> 0x10 & 0xffffffff;
  uVar4 = data[1] >> 0x10 & 0xffffffff;
  iVar9 = 5;
  puVar10 = key->data;
  do {
    uVar3 = (uint)uVar4;
    uVar6 = (uint)uVar7;
    uVar12 = ((uint)uVar5 & (uVar3 ^ 0xffffffff)) + (uVar6 & uVar3) + uVar12 + (int)uVar8 & 0xffff;
    iVar9 = iVar9 + -1;
    uVar1 = uVar12 >> 0xf | uVar12 << 1;
    uVar8 = (ulong)uVar1;
    uVar12 = (uVar6 & (uVar1 ^ 0xffffffff)) + (uVar3 & uVar1) + (uint)uVar5 + puVar10[1] & 0xffff;
    uVar2 = uVar12 >> 0xe | uVar12 << 2;
    uVar5 = (ulong)uVar2;
    uVar12 = (uVar3 & (uVar2 ^ 0xffffffff)) + (uVar1 & uVar2) + uVar6 + puVar10[2] & 0xffff;
    uVar6 = uVar12 >> 0xd | uVar12 << 3;
    uVar7 = (ulong)uVar6;
    uVar12 = (uVar1 & (uVar6 ^ 0xffffffff)) + (uVar2 & uVar6) + uVar3 + puVar10[3] & 0xffff;
    uVar12 = uVar12 >> 0xb | uVar12 << 5;
    uVar4 = (ulong)uVar12;
    if (iVar9 == 0) {
      iVar11 = iVar11 + -1;
      if (iVar11 == 0) {
        *data = (ulong)(uVar2 << 0x10) | uVar8 & 0xffff;
        data[1] = (ulong)(uVar12 << 0x10) | uVar7 & 0xffff;
        return;
      }
      iVar9 = (iVar11 == 2) + 5;
      uVar8 = (ulong)(uVar1 + key->data[uVar4 & 0x3f]);
      uVar5 = (ulong)(uVar2 + key->data[uVar8 & 0x3f]);
      uVar7 = (ulong)(uVar6 + key->data[uVar5 & 0x3f]);
      uVar4 = (ulong)(uVar12 + key->data[uVar7 & 0x3f]);
    }
    uVar12 = puVar10[4];
    puVar10 = puVar10 + 4;
  } while( true );
}

