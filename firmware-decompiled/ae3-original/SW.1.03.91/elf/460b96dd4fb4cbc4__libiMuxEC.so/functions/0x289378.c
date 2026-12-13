// 功能：功能未能确认。
// rea decompile_all
// name: RC2_decrypt
// address: 0x289378
// body: available
// range: 0x289378-0x2894bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void RC2_decrypt(ulong *data,RC2_KEY *key)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  
  uVar4 = key->data[0x3f];
  iVar8 = 3;
  uVar12 = (uint)*data & 0xffff;
  uVar11 = (uint)data[1] & 0xffff;
  uVar10 = *data >> 0x10 & 0xffffffff;
  uVar5 = data[1] >> 0x10 & 0xffffffff;
  iVar7 = 5;
  puVar6 = key->data + 0x3f;
  do {
    uVar9 = (uint)uVar10;
    uVar4 = (((((uint)(uVar5 >> 5) | (int)uVar5 << 0xb) & 0xffff) - (uVar12 & (uVar11 ^ 0xffffffff))
             ) - (uVar9 & uVar11)) - uVar4 & 0xffff;
    uVar5 = (ulong)uVar4;
    iVar7 = iVar7 + -1;
    uVar1 = (((uVar11 >> 3 | (uVar11 & 7) << 0xd) - (uVar4 & (uVar9 ^ 0xffffffff))) -
            (uVar12 & uVar9)) - puVar6[-1];
    uVar11 = uVar1 & 0xffff;
    uVar2 = ((((uVar9 >> 2 | uVar9 << 0xe) & 0xffff) - (uVar11 & (uVar12 ^ 0xffffffff))) -
            (uVar12 & uVar4)) - puVar6[-2];
    uVar9 = uVar2 & 0xffff;
    uVar10 = (ulong)uVar9;
    uVar3 = (((uVar12 >> 1 | (uVar12 & 1) << 0xf) - (uVar9 & (uVar4 ^ 0xffffffff))) -
            (uVar4 & uVar11)) - puVar6[-3];
    uVar12 = uVar3 & 0xffff;
    if (iVar7 == 0) {
      iVar8 = iVar8 + -1;
      if (iVar8 == 0) {
        *data = uVar10 << 0x10 | (ulong)uVar12;
        data[1] = uVar5 << 0x10 | (ulong)uVar11;
        return;
      }
      uVar4 = uVar4 - key->data[(ulong)uVar1 & 0x3f];
      iVar7 = (iVar8 == 2) + 5;
      uVar5 = (ulong)(uVar4 & 0xffff);
      uVar11 = uVar11 - key->data[(ulong)uVar2 & 0x3f] & 0xffff;
      uVar10 = (ulong)(uVar9 - key->data[(ulong)uVar3 & 0x3f] & 0xffff);
      uVar12 = uVar12 - key->data[(ulong)uVar4 & 0x3f] & 0xffff;
    }
    uVar4 = puVar6[-4];
    puVar6 = puVar6 + -4;
  } while( true );
}

