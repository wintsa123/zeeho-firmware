// 功能：功能未能确认。
// rea decompile_all
// name: RC2_encrypt
// address: 0x289250
// body: available
// range: 0x289250-0x289377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void RC2_encrypt(ulong *data,RC2_KEY *key)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  
  uVar11 = key->data[0];
  uVar8 = (ulong)((uint)*data & 0xffff);
  uVar4 = (ulong)((uint)data[1] & 0xffff);
  uVar7 = *data >> 0x10 & 0xffffffff;
  uVar6 = data[1] >> 0x10 & 0xffffffff;
  iVar12 = 3;
  iVar10 = 5;
  puVar9 = key->data;
  do {
    uVar3 = (uint)uVar4;
    uVar5 = (uint)uVar6;
    iVar10 = iVar10 + -1;
    uVar11 = ((uint)uVar7 & (uVar5 ^ 0xffffffff)) + (uVar3 & uVar5) + uVar11 + (int)uVar8 & 0xffff;
    uVar1 = uVar11 >> 0xf | uVar11 << 1;
    uVar8 = (ulong)uVar1;
    uVar11 = (uVar3 & (uVar1 ^ 0xffffffff)) + (uVar5 & uVar1) + (uint)uVar7 + puVar9[1] & 0xffff;
    uVar2 = uVar11 >> 0xe | uVar11 << 2;
    uVar7 = (ulong)uVar2;
    uVar11 = (uVar5 & (uVar2 ^ 0xffffffff)) + (uVar1 & uVar2) + uVar3 + puVar9[2] & 0xffff;
    uVar3 = uVar11 >> 0xd | uVar11 << 3;
    uVar4 = (ulong)uVar3;
    uVar11 = (uVar1 & (uVar3 ^ 0xffffffff)) + (uVar2 & uVar3) + uVar5 + puVar9[3] & 0xffff;
    uVar11 = uVar11 >> 0xb | uVar11 << 5;
    uVar6 = (ulong)uVar11;
    if (iVar10 == 0) {
      iVar12 = iVar12 + -1;
      if (iVar12 == 0) {
        *data = (ulong)(uVar2 << 0x10) | uVar8 & 0xffff;
        data[1] = (ulong)(uVar11 << 0x10) | uVar4 & 0xffff;
        return;
      }
      uVar8 = (ulong)(uVar1 + key->data[uVar6 & 0x3f]);
      iVar10 = (iVar12 == 2) + 5;
      uVar7 = (ulong)(uVar2 + key->data[uVar8 & 0x3f]);
      uVar4 = (ulong)(uVar3 + key->data[uVar7 & 0x3f]);
      uVar6 = (ulong)(uVar11 + key->data[uVar4 & 0x3f]);
    }
    uVar11 = puVar9[4];
    puVar9 = puVar9 + 4;
  } while( true );
}

