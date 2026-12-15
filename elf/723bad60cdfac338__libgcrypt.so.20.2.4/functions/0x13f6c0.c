// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0013f6c0
// address: 0x13f6c0
// body: available
// range: 0x13f6c0-0x13f8eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013f6c0(ushort *param_1,undefined8 *param_2,ushort *param_3)

{
  ushort *puVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  uint uVar13;
  ushort *puVar14;
  uint uVar15;
  
  uVar12 = *param_2;
  uVar10 = (uint)uVar12;
  uVar13 = (uint)((ulong)uVar12 >> 0x20);
  uVar7 = (uVar10 & 0xff) << 8 | (uVar10 & 0xffff) >> 8;
  uVar4 = (ushort)((ulong)uVar12 >> 0x30);
  uVar10 = (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18;
  uVar13 = (uVar13 & 0xff) << 8 | (uVar13 & 0xffff) >> 8;
  uVar15 = (uVar4 & 0xff) << 8 | (uint)(uVar4 >> 8);
  puVar14 = param_3;
  do {
    uVar4 = *puVar14;
    if (uVar4 == 0) {
      uVar8 = 1 - uVar7;
    }
    else if (uVar7 == 0) {
      uVar8 = 1 - uVar4;
    }
    else {
      uVar2 = uVar7 * uVar4 & 0xffff;
      uVar7 = uVar7 * uVar4 >> 0x10;
      uVar8 = uVar2 - uVar7;
      if (uVar2 < uVar7) {
        uVar8 = uVar8 + 1;
      }
    }
    uVar8 = uVar8 & 0xffff;
    uVar4 = puVar14[3];
    uVar2 = uVar10 + puVar14[1] & 0xffff;
    uVar10 = uVar13 + puVar14[2] & 0xffff;
    if (uVar4 == 0) {
      uVar11 = 1 - uVar15;
    }
    else if (uVar15 == 0) {
      uVar11 = 1 - uVar4;
    }
    else {
      uVar7 = uVar15 * uVar4 & 0xffff;
      uVar13 = uVar15 * uVar4 >> 0x10;
      uVar11 = uVar7 - uVar13;
      if (uVar7 < uVar13) {
        uVar11 = uVar11 + 1;
      }
    }
    uVar4 = puVar14[4];
    uVar11 = uVar11 & 0xffff;
    if (uVar4 == 0) {
      uVar13 = 1 - (uVar10 ^ uVar8);
    }
    else if (uVar10 == uVar8) {
      uVar13 = 1 - uVar4;
    }
    else {
      uVar15 = (uVar10 ^ uVar8) * (uint)uVar4;
      uVar7 = uVar15 & 0xffff;
      uVar15 = uVar15 >> 0x10;
      uVar13 = uVar7 - uVar15;
      if (uVar7 < uVar15) {
        uVar13 = uVar13 + 1;
      }
    }
    puVar1 = puVar14 + 6;
    uVar4 = puVar14[5];
    uVar9 = (uVar13 & 0xffff) + (uVar2 ^ uVar11) & 0xffff;
    if (uVar4 == 0) {
      uVar9 = 1 - uVar9;
    }
    else if (uVar9 == 0) {
      uVar9 = 1 - uVar4;
    }
    else {
      uVar7 = uVar9 * uVar4 & 0xffff;
      uVar15 = uVar9 * uVar4 >> 0x10;
      uVar9 = uVar7 - uVar15;
      if (uVar7 < uVar15) {
        uVar9 = uVar9 + 1;
      }
    }
    uVar9 = uVar9 & 0xffff;
    uVar7 = uVar9 ^ uVar8;
    uVar3 = uVar9 + (uVar13 & 0xffff) & 0xffff;
    uVar10 = uVar10 ^ uVar9;
    uVar15 = uVar3 ^ uVar11;
    uVar13 = uVar2 ^ uVar3;
    puVar14 = puVar1;
  } while (param_3 + 0x30 != puVar1);
  uVar4 = param_3[0x30];
  if (uVar4 == 0) {
    uVar7 = 1 - uVar7;
  }
  else if (uVar9 == uVar8) {
    uVar7 = 1 - uVar4;
  }
  else {
    uVar8 = uVar7 * uVar4 & 0xffff;
    uVar2 = uVar7 * uVar4 >> 0x10;
    uVar7 = uVar8 - uVar2;
    if (uVar8 < uVar2) {
      uVar7 = uVar7 + 1;
    }
  }
  uVar4 = param_3[0x31];
  uVar5 = param_3[0x32];
  uVar6 = param_3[0x33];
  if (uVar6 == 0) {
    uVar15 = 1 - uVar15;
  }
  else if (uVar3 == uVar11) {
    uVar15 = 1 - uVar6;
  }
  else {
    uVar8 = uVar15 * uVar6 & 0xffff;
    uVar2 = uVar15 * uVar6 >> 0x10;
    uVar15 = uVar8 - uVar2;
    if (uVar8 < uVar2) {
      uVar15 = uVar15 + 1;
    }
  }
  *param_1 = (ushort)(uVar7 >> 8) & 0xff | (ushort)((uVar7 & 0xff) << 8);
  param_1[1] = (ushort)(uVar13 + uVar4 >> 8) & 0xff | (ushort)((uVar13 + uVar4 & 0xff) << 8);
  param_1[2] = (ushort)(uVar10 + uVar5 >> 8) & 0xff | (ushort)((uVar10 + uVar5 & 0xff) << 8);
  param_1[3] = (ushort)(uVar15 >> 8) & 0xff | (ushort)((uVar15 & 0xff) << 8);
  return;
}

