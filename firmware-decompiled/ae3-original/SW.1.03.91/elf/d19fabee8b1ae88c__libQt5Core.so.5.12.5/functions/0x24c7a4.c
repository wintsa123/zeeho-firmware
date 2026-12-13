// 功能：功能未能确认；检查 param_1 与掩码 0x7ff0000000000000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0024c7a4
// address: 0x24c7a4
// body: available
// range: 0x24c7a4-0x24ca9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0024c7a4(ulong param_1,int param_2,undefined8 param_3,undefined8 param_4,int *param_5,
            int *param_6)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char *pcVar4;
  ulong uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_20 = param_3;
  uStack_18 = param_4;
  if ((param_1 & 0x7ff0000000000000) == 0) {
    if (0x14 < param_2) {
      return 0;
    }
    *param_5 = 0;
LAB_0024c9a4:
    puVar6 = (undefined1 *)FUN_00247c1c(&local_20,0);
    *puVar6 = 0;
    *param_5 = 0;
    iVar12 = -param_2;
LAB_0024c8d0:
    *param_6 = iVar12;
  }
  else {
    uVar10 = (uint)(param_1 >> 0x34) & 0x7ff;
    uVar1 = uVar10 - 0x433;
    if ((0x14 < (int)uVar1) || (0x14 < param_2)) {
      return 0;
    }
    *param_5 = 0;
    uVar9 = (param_1 & 0xfffffffffffff) + 0x10000000000000;
    if (0xb < (int)uVar1) {
      if ((int)uVar1 < 0x12) {
        uVar8 = 0xb1a2bc2ec5 << ((ulong)(0x11 - uVar1) & 0x3f);
        uVar5 = 0;
        if (uVar8 != 0) {
          uVar5 = uVar9 / uVar8;
        }
        uVar9 = uVar9 - uVar5 * uVar8 << ((ulong)uVar1 & 0x3f);
      }
      else {
        uVar9 = uVar9 << ((ulong)(uVar10 - 0x444) & 0x3f);
        uVar5 = uVar9 / 0xb1a2bc2ec5;
        uVar9 = (uVar9 % 0xb1a2bc2ec5) * 0x20000;
      }
      FUN_0024c21c(uVar5 & 0xffffffff,param_3,param_4,param_5);
      uVar3 = uStack_18;
      uVar2 = local_20;
      FUN_0024c19c(uVar9 / 100000000000000,3,local_20,uStack_18,param_5);
      iVar12 = (int)(uVar9 / 10000000);
      FUN_0024c19c(iVar12 + (int)((uVar9 / 10000000) / 10000000) * -10000000,7,uVar2,uVar3,param_5);
      FUN_0024c19c((int)uVar9 + iVar12 * -10000000,7,uVar2,uVar3,param_5);
LAB_0024c8cc:
      iVar12 = *param_5;
      goto LAB_0024c8d0;
    }
    if (-1 < (int)uVar1) {
      FUN_0024c2f8(uVar9 << ((ulong)uVar1 & 0x3f));
      goto LAB_0024c8cc;
    }
    if ((int)uVar1 < -0x34) {
      if ((int)uVar1 < -0x80) goto LAB_0024c9a4;
      *param_6 = 0;
    }
    else {
      uVar5 = uVar9 >> ((ulong)(0x433 - uVar10) & 0x3f);
      uVar9 = uVar9 - (uVar5 << ((ulong)(0x433 - uVar10) & 0x3f));
      if (uVar5 < 0x100000000) {
        FUN_0024c21c();
      }
      else {
        FUN_0024c2f8();
      }
      *param_6 = *param_5;
    }
    FUN_0024c49c(uVar9,uVar1,param_2,local_20,uStack_18,param_5,param_6);
  }
  local_10 = local_20;
  uStack_8 = uStack_18;
  while (iVar12 = *param_5, 0 < iVar12) {
    pcVar4 = (char *)FUN_00247c1c(&local_10,iVar12 + -1);
    if (*pcVar4 != '0') {
      iVar11 = 0;
      goto LAB_0024c9e8;
    }
    *param_5 = iVar12 + -1;
  }
LAB_0024ca08:
  puVar6 = (undefined1 *)FUN_00247c1c(&local_20,*param_5);
  *puVar6 = 0;
  if (*param_5 == 0) {
    *param_6 = -param_2;
  }
  return 1;
LAB_0024c9e8:
  pcVar4 = (char *)FUN_00247c1c(&local_10,iVar11);
  if (*pcVar4 == '0') {
    iVar11 = iVar11 + 1;
    if (iVar12 <= iVar11) goto LAB_0024ca3c;
    goto LAB_0024c9e8;
  }
  iVar13 = iVar11;
  if (iVar11 == 0) goto LAB_0024ca08;
  for (; iVar12 = *param_5, iVar13 < iVar12; iVar13 = iVar13 + 1) {
    puVar6 = (undefined1 *)FUN_00247c1c(&local_10,iVar13);
    puVar7 = (undefined1 *)FUN_00247c1c(&local_10,iVar13 - iVar11);
    *puVar7 = *puVar6;
  }
LAB_0024ca3c:
  *param_5 = iVar12 - iVar11;
  *param_6 = *param_6 - iVar11;
  goto LAB_0024ca08;
}

