// 功能：功能未能确认；可见将 param_1 写入 DAT_00529dd0 的操作。
// rea decompile_all
// name: FUN_0046ee78
// address: 0x46ee78
// body: available
// range: 0x46ee78-0x46f043 inclusive
// range: 0x46f048-0x46f08b inclusive
// range: 0x46f090-0x46f09b inclusive
// range: 0x46f0a0-0x46f0f3 inclusive
// range: 0x46f0f8-0x46f103 inclusive
// range: 0x46f108-0x46f11f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0046ee78(long *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined4 uVar20;
  long lVar21;
  long lVar22;
  undefined4 local_1c;
  uint local_14;
  long local_10;
  undefined4 local_4;
  
  lVar12 = *param_1;
  DAT_00529dd0 = param_1;
  if (lVar12 == 0) {
    return;
  }
  bVar8 = false;
  local_4 = DAT_00528d58;
  bVar10 = false;
  local_10 = DAT_00529e00;
  bVar7 = false;
  bVar6 = false;
  bVar1 = false;
  local_14 = DAT_00525130;
  bVar5 = false;
  uVar14 = 0;
  uVar15 = 0;
  local_1c = DAT_00529f24;
  bVar4 = false;
  bVar3 = false;
  bVar2 = false;
  uVar13 = 0;
  bVar11 = false;
  bVar9 = false;
  lVar16 = DAT_005262b8;
  lVar17 = DAT_00528d48;
  lVar18 = DAT_00529e10;
  lVar19 = DAT_00529de8;
  lVar21 = DAT_00525060;
  lVar22 = DAT_00528d50;
  uVar20 = DAT_00529e48;
  do {
    if (lVar12 - 3U < 0x1f) {
      switch(lVar12 - 3U & 0xffffffff) {
      case 0:
        bVar3 = true;
        lVar19 = param_1[1];
        break;
      case 2:
        bVar4 = true;
        lVar18 = param_1[1];
        break;
      case 3:
        if (param_1[1] != 0) {
          bVar1 = true;
          lVar16 = param_1[1];
        }
        break;
      case 8:
        uVar13 = uVar13 | 1;
        uVar15 = uVar15 ^ (uint)param_1[1];
        break;
      case 9:
        uVar13 = uVar13 | 2;
        uVar15 = uVar15 ^ (uint)param_1[1];
        break;
      case 10:
        uVar13 = uVar13 | 4;
        uVar14 = uVar14 ^ (uint)param_1[1];
        break;
      case 0xb:
        uVar13 = uVar13 | 8;
        uVar14 = uVar14 ^ (uint)param_1[1];
        break;
      case 0xd:
        bVar5 = true;
        lVar17 = param_1[1];
        break;
      case 0xe:
        bVar2 = true;
        uVar20 = (undefined4)param_1[1];
        break;
      case 0xf:
        local_4 = (undefined4)param_1[1];
        bVar7 = true;
        break;
      case 0x14:
        bVar10 = true;
        local_14 = *(uint *)(param_1 + 1);
        uVar13 = 0xffffffff;
        local_1c = 1;
        bVar9 = true;
        break;
      case 0x16:
        lVar21 = param_1[1];
        bVar11 = true;
        break;
      case 0x17:
        bVar6 = true;
        lVar22 = param_1[1];
        break;
      case 0x1e:
        local_10 = param_1[1];
        bVar8 = true;
      }
    }
    param_1 = param_1 + 2;
    lVar12 = *param_1;
  } while (lVar12 != 0);
  if (bVar1) {
    DAT_005262b8 = lVar16;
  }
  if (bVar2) {
    DAT_00529e48 = uVar20;
  }
  if (bVar3) {
    DAT_00529de8 = lVar19;
  }
  if (bVar4) {
    DAT_00529e10 = lVar18;
  }
  if (bVar5) {
    DAT_00528d48 = lVar17;
  }
  if (bVar6) {
    DAT_00528d50 = lVar22;
  }
  if (bVar7) {
    DAT_00528d58 = local_4;
  }
  if (bVar8) {
    DAT_00529e00 = local_10;
  }
  if (bVar9) {
    DAT_00525130 = local_14;
  }
  if (bVar10) {
    DAT_00529f24 = local_1c;
  }
  if (bVar11) {
    DAT_00525060 = lVar21;
  }
  if (uVar13 == 0xf) {
    DAT_00529f24 = 1;
    DAT_00525130 = (uint)(uVar15 != 0 || uVar14 != 0);
  }
  return;
}

