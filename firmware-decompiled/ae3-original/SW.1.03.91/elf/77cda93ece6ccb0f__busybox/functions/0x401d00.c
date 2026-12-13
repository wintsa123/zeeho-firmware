// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00401d00
// address: 0x401d00
// body: available
// range: 0x401d00-0x401dfb inclusive
// range: 0x401e00-0x401e5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00401d00(undefined8 *param_1,undefined8 *param_2,ulong param_3)

{
  bool bVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  if ((long)param_3 < 0x40) {
    if ((long)param_3 < 0x10) {
      uVar4 = (uint)param_3;
      puVar3 = param_2;
      puVar8 = param_1;
      if ((uVar4 >> 3 & 1) != 0) {
        puVar3 = param_2 + 1;
        puVar8 = param_1 + 1;
        *param_1 = *param_2;
      }
      puVar2 = puVar3;
      puVar7 = puVar8;
      if ((uVar4 >> 2 & 1) != 0) {
        puVar2 = (undefined8 *)((long)puVar3 + 4);
        puVar7 = (undefined8 *)((long)puVar8 + 4);
        *(undefined4 *)puVar8 = *(undefined4 *)puVar3;
      }
      puVar3 = puVar2;
      puVar8 = puVar7;
      if ((uVar4 >> 1 & 1) != 0) {
        puVar3 = (undefined8 *)((long)puVar2 + 2);
        puVar8 = (undefined8 *)((long)puVar7 + 2);
        *(undefined2 *)puVar7 = *(undefined2 *)puVar2;
      }
      if ((param_3 & 1) != 0) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar3;
      }
      return;
    }
  }
  else {
    uVar6 = -(long)param_2 & 0xf;
    uVar5 = param_3;
    if (uVar6 != 0) {
      param_3 = param_3 - uVar6;
      uVar9 = *param_2;
      uVar11 = param_2[1];
      param_2 = (undefined8 *)((long)param_2 + uVar6);
      *param_1 = uVar9;
      param_1[1] = uVar11;
      param_1 = (undefined8 *)((long)param_1 + uVar6);
      uVar5 = param_3;
      if ((long)param_3 < 0x40) goto LAB_00401d14;
    }
    param_3 = uVar5 - 0x80;
    if ((long)uVar5 < 0x80) {
      uVar15 = param_2[1];
      uVar9 = param_2[2];
      uVar10 = param_2[3];
      uVar11 = param_2[4];
      uVar12 = param_2[5];
      uVar13 = param_2[6];
      uVar14 = param_2[7];
      *param_1 = *param_2;
      param_1[1] = uVar15;
      param_1[2] = uVar9;
      param_1[3] = uVar10;
      param_1[4] = uVar11;
      param_1[5] = uVar12;
      param_1[6] = uVar13;
      param_1[7] = uVar14;
      param_2 = param_2 + 8;
      param_1 = param_1 + 8;
      if ((param_3 & 0x3f) == 0) {
        return;
      }
    }
    else {
      uVar9 = *param_2;
      uVar10 = param_2[1];
      uVar11 = param_2[2];
      uVar12 = param_2[3];
      uVar13 = param_2[4];
      uVar14 = param_2[5];
      uVar15 = param_2[6];
      uVar16 = param_2[7];
      puVar3 = param_2 + 6;
      uVar6 = param_3;
      puVar8 = param_1 + -2;
      do {
        param_1 = puVar8;
        param_2 = puVar3;
        param_1[2] = uVar9;
        param_1[3] = uVar10;
        uVar9 = param_2[2];
        uVar10 = param_2[3];
        param_1[4] = uVar11;
        param_1[5] = uVar12;
        uVar11 = param_2[4];
        uVar12 = param_2[5];
        param_1[6] = uVar13;
        param_1[7] = uVar14;
        uVar13 = param_2[6];
        uVar14 = param_2[7];
        param_1[8] = uVar15;
        param_1[9] = uVar16;
        uVar15 = param_2[8];
        uVar16 = param_2[9];
        param_3 = uVar6 - 0x40;
        bVar1 = 0x3f < (long)uVar6;
        puVar3 = param_2 + 8;
        uVar6 = param_3;
        puVar8 = param_1 + 8;
      } while (bVar1);
      param_1[10] = uVar9;
      param_1[0xb] = uVar10;
      param_1[0xc] = uVar11;
      param_1[0xd] = uVar12;
      param_1[0xe] = uVar13;
      param_1[0xf] = uVar14;
      param_1[0x10] = uVar15;
      param_1[0x11] = uVar16;
      param_2 = param_2 + 10;
      param_1 = param_1 + 0x12;
      if ((param_3 & 0x3f) == 0) {
        return;
      }
    }
  }
LAB_00401d14:
  uVar6 = param_3 & 0x30;
  if (uVar6 == 0) goto LAB_00401d48;
  param_1 = (undefined8 *)((long)param_1 + uVar6);
  param_2 = (undefined8 *)((long)param_2 + uVar6);
  if ((uint)uVar6 == 0x20) {
LAB_00401d38:
    uVar9 = param_2[-3];
    param_1[-4] = param_2[-4];
    param_1[-3] = uVar9;
  }
  else if (0x1f < (uint)uVar6) {
    uVar9 = param_2[-5];
    param_1[-6] = param_2[-6];
    param_1[-5] = uVar9;
    goto LAB_00401d38;
  }
  uVar9 = param_2[-1];
  param_1[-2] = param_2[-2];
  param_1[-1] = uVar9;
LAB_00401d48:
  param_3 = param_3 & 0xf;
  if (param_3 != 0) {
    uVar9 = *(undefined8 *)((long)param_2 + (param_3 - 8));
    *(undefined8 *)((long)param_1 + (param_3 - 0x10)) =
         *(undefined8 *)((long)param_2 + (param_3 - 0x10));
    *(undefined8 *)((long)param_1 + (param_3 - 8)) = uVar9;
  }
  return;
}

