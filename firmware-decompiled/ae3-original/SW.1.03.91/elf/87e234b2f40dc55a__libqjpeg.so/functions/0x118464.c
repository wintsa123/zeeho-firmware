// 功能：功能未能确认；根据 uVar6 分派处理分支。
// rea decompile_all
// name: FUN_00118464
// address: 0x118464
// body: available
// range: 0x118464-0x1186b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00118464(long *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  
  uVar6 = *(undefined4 *)((long)param_1 + 0x24);
  switch(uVar6) {
  case 200:
    break;
  case 0xc9:
    goto switchD_0011849c_caseD_c9;
  case 0xca:
    return 1;
  case 0xcb:
  case 0xcc:
  case 0xcd:
  case 0xce:
  case 0xcf:
  case 0xd0:
  case 0xd2:
                    /* WARNING: Could not recover jumptable at 0x0011868c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar9 = (**(code **)param_1[0x4b])(param_1);
    return uVar9;
  default:
    puVar10 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar10 + 5) = 0x15;
    *(undefined4 *)((long)puVar10 + 0x2c) = uVar6;
    (*(code *)*puVar10)(param_1);
    return 0;
  }
  (**(code **)(param_1[0x4b] + 8))(param_1);
  (**(code **)(param_1[5] + 0x10))(param_1);
  *(undefined4 *)((long)param_1 + 0x24) = 0xc9;
switchD_0011849c_caseD_c9:
  uVar5 = (**(code **)param_1[0x4b])(param_1);
  if (uVar5 != 1) {
    return (ulong)uVar5;
  }
  iVar1 = (int)param_1[7];
  if (iVar1 == 3) {
    if ((int)param_1[0x2f] == 0) {
      if (*(int *)((long)param_1 + 0x184) == 0) {
        piVar7 = (int *)param_1[0x26];
        iVar1 = *piVar7;
        iVar2 = piVar7[0x18];
        iVar3 = piVar7[0x30];
        if ((iVar1 != 1 || iVar2 != 2) || (iVar3 != 3)) {
          if ((iVar1 == 0x52 && iVar2 == 0x47) && (iVar3 == 0x42)) goto LAB_001185ec;
          lVar8 = *param_1;
          *(int *)(lVar8 + 0x2c) = iVar1;
          *(int *)(lVar8 + 0x30) = iVar2;
          *(int *)(lVar8 + 0x34) = iVar3;
          *(undefined4 *)(lVar8 + 0x28) = 0x71;
          (**(code **)(lVar8 + 8))(param_1,1);
        }
        goto LAB_00118564;
      }
      bVar4 = *(byte *)(param_1 + 0x31);
      if (bVar4 == 0) {
LAB_001185ec:
        uVar6 = 2;
        goto LAB_001185f0;
      }
      if (bVar4 != 1) {
        lVar8 = *param_1;
        *(undefined4 *)(lVar8 + 0x28) = 0x74;
        *(uint *)(lVar8 + 0x2c) = (uint)bVar4;
        (**(code **)(lVar8 + 8))(param_1,0xffffffff);
      }
      *(undefined4 *)((long)param_1 + 0x3c) = 3;
    }
    else {
LAB_00118564:
      uVar6 = 3;
LAB_001185f0:
      *(undefined4 *)((long)param_1 + 0x3c) = uVar6;
    }
    uVar6 = 2;
  }
  else {
    if (iVar1 != 4) {
      if (iVar1 == 1) {
        *(undefined4 *)((long)param_1 + 0x3c) = 1;
        *(undefined4 *)(param_1 + 8) = 1;
      }
      else {
        *(undefined4 *)((long)param_1 + 0x3c) = 0;
        *(undefined4 *)(param_1 + 8) = 0;
      }
      goto LAB_00118504;
    }
    if ((*(int *)((long)param_1 + 0x184) == 0) || (bVar4 = *(byte *)(param_1 + 0x31), bVar4 == 0)) {
      *(undefined4 *)((long)param_1 + 0x3c) = 4;
    }
    else {
      if (bVar4 != 2) {
        lVar8 = *param_1;
        *(undefined4 *)(lVar8 + 0x28) = 0x74;
        *(uint *)(lVar8 + 0x2c) = (uint)bVar4;
        (**(code **)(lVar8 + 8))(param_1,0xffffffff);
      }
      *(undefined4 *)((long)param_1 + 0x3c) = 5;
    }
    uVar6 = 4;
  }
  *(undefined4 *)(param_1 + 8) = uVar6;
LAB_00118504:
  *(undefined8 *)((long)param_1 + 0x44) = 0x100000001;
  *(undefined8 *)((long)param_1 + 100) = 0x100000001;
  *(undefined4 *)(param_1 + 0xe) = 2;
  param_1[10] = 0x3ff0000000000000;
  param_1[0xb] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)((long)param_1 + 0x6c) = 0;
  *(undefined8 *)((long)param_1 + 0x74) = 0x10000000001;
  *(undefined4 *)((long)param_1 + 0x24) = 0xca;
  *(undefined8 *)((long)param_1 + 0x7c) = 0;
  *(undefined4 *)((long)param_1 + 0x84) = 0;
  param_1[0x14] = 0;
  return 1;
}

