// 功能：功能未能确认。
// rea decompile_all
// name: RC2_decrypt
// address: 0x24b980
// body: available
// range: 0x24b980-0x24bac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void RC2_decrypt(ulong *data,RC2_KEY *key)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  
  uVar7 = key->data[0x3f];
  iVar12 = 3;
  uVar9 = (uint)*data & 0xffff;
  uVar8 = (uint)data[1] & 0xffff;
  uVar6 = *data >> 0x10 & 0xffffffff;
  uVar4 = data[1] >> 0x10 & 0xffffffff;
  iVar10 = 5;
  puVar11 = key->data + 0x3f;
  do {
    uVar5 = (uint)uVar6;
    uVar7 = (((((uint)(uVar4 >> 5) | (int)uVar4 << 0xb) & 0xffff) - (uVar9 & (uVar8 ^ 0xffffffff)))
            - (uVar5 & uVar8)) - uVar7 & 0xffff;
    uVar4 = (ulong)uVar7;
    iVar10 = iVar10 + -1;
    uVar1 = (((uVar8 >> 3 | (uVar8 & 7) << 0xd) - (uVar7 & (uVar5 ^ 0xffffffff))) - (uVar9 & uVar5))
            - puVar11[-1];
    uVar8 = uVar1 & 0xffff;
    uVar2 = ((((uVar5 >> 2 | uVar5 << 0xe) & 0xffff) - (uVar8 & (uVar9 ^ 0xffffffff))) -
            (uVar9 & uVar7)) - puVar11[-2];
    uVar5 = uVar2 & 0xffff;
    uVar6 = (ulong)uVar5;
    uVar3 = (((uVar9 >> 1 | (uVar9 & 1) << 0xf) - (uVar5 & (uVar7 ^ 0xffffffff))) - (uVar7 & uVar8))
            - puVar11[-3];
    uVar9 = uVar3 & 0xffff;
    if (iVar10 == 0) {
      iVar12 = iVar12 + -1;
      if (iVar12 == 0) {
        *data = uVar6 << 0x10 | (ulong)uVar9;
        data[1] = uVar4 << 0x10 | (ulong)uVar8;
        return;
      }
      iVar10 = (iVar12 == 2) + 5;
      uVar7 = uVar7 - key->data[(ulong)uVar1 & 0x3f];
      uVar4 = (ulong)(uVar7 & 0xffff);
      uVar8 = uVar8 - key->data[(ulong)uVar2 & 0x3f] & 0xffff;
      uVar6 = (ulong)(uVar5 - key->data[(ulong)uVar3 & 0x3f] & 0xffff);
      uVar9 = uVar9 - key->data[(ulong)uVar7 & 0x3f] & 0xffff;
    }
    uVar7 = puVar11[-4];
    puVar11 = puVar11 + -4;
  } while( true );
}

