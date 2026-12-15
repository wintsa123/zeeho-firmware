// 功能：功能未能确认；根据 uVar9 分派处理分支。
// rea decompile_all
// name: FUN_0033476c
// address: 0x33476c
// body: available
// range: 0x33476c-0x334a0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort * FUN_0033476c(long param_1,ushort *param_2,ushort *param_3,ushort *param_4,uint *param_5,
                     uint *param_6,long *param_7)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  ushort *puVar4;
  long lVar5;
  ushort *puVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  
  puVar6 = param_2 + 1;
  uVar9 = *param_2;
  *param_3 = uVar9;
  *param_6 = 0;
  if (0xc < (ushort)(uVar9 - 0x21)) {
    if ((ushort)(uVar9 - 0x2e) < 0xd) {
      *param_4 = 0x1e;
      uVar9 = *param_3 - 0xd;
LAB_003347e0:
      *param_3 = uVar9;
      goto LAB_00334794;
    }
    if ((ushort)(uVar9 - 0x3b) < 0xd) {
      *param_4 = 0x1f;
      uVar9 = *param_3 - 0x1a;
      goto LAB_003347e0;
    }
    if ((ushort)(uVar9 - 0x48) < 0xd) {
      *param_4 = 0x20;
      uVar9 = *param_3 - 0x27;
      goto LAB_003347e0;
    }
    if ((ushort)(uVar9 - 0x55) < 0xd) {
      *param_3 = uVar9 - 0x34;
      *param_4 = 0;
      goto LAB_00334794;
    }
    *param_4 = uVar9;
    if (uVar9 < 0x70) {
      uVar3 = 0x11;
    }
    else {
      uVar3 = (ulong)param_2[1];
    }
    puVar4 = puVar6 + uVar3;
    uVar9 = param_2[uVar3];
    *param_3 = uVar9;
    if ((ushort)(uVar9 - 0x62) < 6) {
      *param_3 = uVar9 - 0x41;
      *param_7 = (long)puVar4;
      if ((ushort)(uVar9 - 100) < 2) {
        *param_6 = 1;
        *param_3 = uVar9 - 0x43;
        return puVar6;
      }
      return puVar6;
    }
    if ((ushort)(uVar9 - 0x6a) < 3) {
      *param_3 = uVar9 - 0x40;
      *param_7 = (long)puVar4;
      if (uVar9 == 0x6b) {
        *param_6 = 1;
        *param_3 = 0x2a;
        return puVar6;
      }
      return puVar6;
    }
    uVar7 = *puVar4;
    *param_5 = (uint)puVar4[1];
    *param_6 = (uint)uVar7;
    if (*param_5 == 0) {
      uVar8 = uVar9 - 0x47;
      uVar7 = 0x2a;
LAB_0033491c:
      if (uVar9 != 0x6d) {
        uVar7 = uVar8;
      }
    }
    else {
      uVar2 = *param_5 - (uint)uVar7;
      *param_5 = uVar2;
      if (uVar2 != 0) {
        if (uVar2 == 1) {
          uVar8 = uVar9 - 0x43;
          uVar7 = 0x2c;
        }
        else {
          uVar8 = uVar9 - 0x41;
          uVar7 = 0x2d;
        }
        goto LAB_0033491c;
      }
      uVar7 = 0x29;
    }
    *param_3 = uVar7;
    puVar4 = puVar6 + uVar3 + 2;
    goto LAB_00334940;
  }
  *param_4 = 0x1d;
LAB_00334794:
  uVar9 = *param_3;
  switch(uVar9) {
  case 0x23:
  case 0x24:
    *param_6 = 1;
    *param_3 = uVar9 - 2;
    break;
  case 0x27:
  case 0x28:
  case 0x2d:
    *param_5 = (uint)param_2[1];
    goto LAB_00334978;
  case 0x29:
    *param_6 = (uint)param_2[1];
LAB_00334978:
    puVar6 = param_2 + 2;
    break;
  case 0x2b:
    *param_6 = 1;
    *param_3 = 0x2a;
  }
  puVar4 = puVar6 + 1;
  if (*param_4 == 0) {
    *param_4 = *puVar6;
    lVar5 = FUN_00334520(param_1 + 0x1c0);
    *param_7 = lVar5;
    return puVar4;
  }
  iVar1 = *(int *)(param_1 + 0x1c0);
  *param_7 = (long)puVar4;
  if ((iVar1 != 0) && ((*puVar6 & 0xfc00) == 0xd800)) {
    puVar4 = puVar6 + 2;
LAB_00334940:
    *param_7 = (long)puVar4;
  }
  return puVar6;
}

