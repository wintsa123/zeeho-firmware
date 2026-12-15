// 功能：功能未能确认。
// rea decompile_all
// name: EVP_PKEY_meth_copy
// address: 0x248e80
// body: available
// range: 0x248e80-0x248eeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void EVP_PKEY_meth_copy(EVP_PKEY_METHOD *dst,EVP_PKEY_METHOD *src)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  uVar23 = *(undefined8 *)(src + 8);
  uVar22 = *(undefined8 *)(src + 0x20);
  uVar21 = *(undefined8 *)(src + 0x18);
  uVar20 = *(undefined8 *)(src + 0x30);
  uVar19 = *(undefined8 *)(src + 0x28);
  uVar18 = *(undefined8 *)(src + 0x40);
  uVar17 = *(undefined8 *)(src + 0x38);
  uVar16 = *(undefined8 *)(src + 0x50);
  uVar15 = *(undefined8 *)(src + 0x48);
  uVar14 = *(undefined8 *)(src + 0x60);
  uVar13 = *(undefined8 *)(src + 0x58);
  uVar12 = *(undefined8 *)(src + 0x70);
  uVar11 = *(undefined8 *)(src + 0x68);
  uVar10 = *(undefined8 *)(src + 0x80);
  uVar9 = *(undefined8 *)(src + 0x78);
  uVar8 = *(undefined8 *)(src + 0x90);
  uVar7 = *(undefined8 *)(src + 0x88);
  uVar6 = *(undefined8 *)(src + 0xa0);
  uVar5 = *(undefined8 *)(src + 0x98);
  uVar4 = *(undefined8 *)(src + 0xb0);
  uVar3 = *(undefined8 *)(src + 0xa8);
  uVar2 = *(undefined8 *)(src + 0xc0);
  uVar1 = *(undefined8 *)(src + 0xb8);
  *(undefined8 *)(dst + 0x10) = *(undefined8 *)(src + 0x10);
  *(undefined8 *)(dst + 8) = uVar23;
  *(undefined8 *)(dst + 0x20) = uVar22;
  *(undefined8 *)(dst + 0x18) = uVar21;
  *(undefined8 *)(dst + 0x30) = uVar20;
  *(undefined8 *)(dst + 0x28) = uVar19;
  *(undefined8 *)(dst + 0x40) = uVar18;
  *(undefined8 *)(dst + 0x38) = uVar17;
  *(undefined8 *)(dst + 0x50) = uVar16;
  *(undefined8 *)(dst + 0x48) = uVar15;
  *(undefined8 *)(dst + 0x60) = uVar14;
  *(undefined8 *)(dst + 0x58) = uVar13;
  *(undefined8 *)(dst + 0x70) = uVar12;
  *(undefined8 *)(dst + 0x68) = uVar11;
  *(undefined8 *)(dst + 0x80) = uVar10;
  *(undefined8 *)(dst + 0x78) = uVar9;
  *(undefined8 *)(dst + 0x90) = uVar8;
  *(undefined8 *)(dst + 0x88) = uVar7;
  *(undefined8 *)(dst + 0xa0) = uVar6;
  *(undefined8 *)(dst + 0x98) = uVar5;
  *(undefined8 *)(dst + 0xb0) = uVar4;
  *(undefined8 *)(dst + 0xa8) = uVar3;
  *(undefined8 *)(dst + 0xc0) = uVar2;
  *(undefined8 *)(dst + 0xb8) = uVar1;
  *(undefined8 *)(dst + 200) = *(undefined8 *)(src + 200);
  return;
}

