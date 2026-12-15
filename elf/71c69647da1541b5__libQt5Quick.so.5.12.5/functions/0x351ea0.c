// 功能：调用 QQuickItemViewAttached::viewChanged 处理状态变化。
// rea decompile_all
// name: FUN_00351ea0
// address: 0x351ea0
// body: available
// range: 0x351ea0-0x352147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00351ea0(QQuickItemViewAttached *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  QQuickItemViewAttached QVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickItemViewAttached::viewChanged(param_1);
      return;
    case 1:
      QQuickItemViewAttached::currentItemChanged(param_1);
      return;
    case 2:
      break;
    case 3:
      QQuickItemViewAttached::add(param_1);
      return;
    case 4:
      QQuickItemViewAttached::remove(param_1);
      return;
    case 5:
      QQuickItemViewAttached::sectionChanged(param_1);
      return;
    case 6:
      QQuickItemViewAttached::prevSectionChanged(param_1);
      return;
    case 7:
      QQuickItemViewAttached::nextSectionChanged(param_1);
      return;
    default:
      return;
    }
LAB_00351ef8:
    QQuickItemViewAttached::delayRemoveChanged(param_1);
    return;
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if ((pcVar4 == QQuickItemViewAttached::viewChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar4 == QQuickItemViewAttached::currentItemChanged) && (puVar1[1] == 0)) {
      uVar3 = 1;
      goto LAB_00351f88;
    }
    if ((pcVar4 == QQuickItemViewAttached::delayRemoveChanged) && (puVar1[1] == 0)) {
      uVar3 = 2;
      goto LAB_00351f88;
    }
    if ((pcVar4 == QQuickItemViewAttached::add) && (puVar1[1] == 0)) {
      uVar3 = 3;
      goto LAB_00351f88;
    }
    if (pcVar4 == QQuickItemViewAttached::remove) {
      if (puVar1[1] == 0) {
        uVar3 = 4;
        goto LAB_00351f88;
      }
LAB_00352118:
      if (pcVar4 == QQuickItemViewAttached::prevSectionChanged) {
        return;
      }
    }
    else {
      if (pcVar4 == QQuickItemViewAttached::sectionChanged) {
        if (puVar1[1] == 0) {
          uVar3 = 5;
          goto LAB_00351f88;
        }
        goto LAB_00352118;
      }
      if (pcVar4 == QQuickItemViewAttached::prevSectionChanged) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar3 = 6;
        goto LAB_00351f88;
      }
    }
    if (pcVar4 != QQuickItemViewAttached::nextSectionChanged) {
      return;
    }
    if (puVar1[1] != 0) {
      return;
    }
    uVar3 = 7;
LAB_00351f88:
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  if (param_2 == 0xb) {
    puVar6 = (undefined4 *)*param_4;
    if (param_3 == 0) {
      uVar3 = FUN_003572bc();
    }
    else {
      uVar3 = 0xffffffff;
    }
    *puVar6 = uVar3;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    if (param_3 != 2) {
      return;
    }
    QVar2 = param_1[0x20];
    if (((byte)QVar2 >> 1 & 1) == *(byte *)*param_4) {
      return;
    }
    param_1[0x20] =
         (QQuickItemViewAttached)
         ((byte)QVar2 & 0xfc | (byte)QVar2 & 1 | (*(byte *)*param_4 & 1) << 1);
    goto LAB_00351ef8;
  }
  pbVar7 = (byte *)*param_4;
  switch(param_3) {
  case 0:
    uVar5 = FUN_002375c8(param_1 + 0x10);
    *(undefined8 *)pbVar7 = uVar5;
    return;
  case 1:
    QVar2 = param_1[0x20];
    goto LAB_00352098;
  case 2:
    QVar2 = (QQuickItemViewAttached)((byte)param_1[0x20] >> 1);
LAB_00352098:
    *pbVar7 = (byte)QVar2 & 1;
    return;
  case 3:
    uVar5 = *(undefined8 *)(param_1 + 0x28);
    break;
  case 4:
    uVar5 = *(undefined8 *)(param_1 + 0x30);
    break;
  case 5:
    uVar5 = *(undefined8 *)(param_1 + 0x38);
    break;
  default:
    goto switchD_00351ed0_default;
  }
  FUN_0021a4f0();
  *(undefined8 *)pbVar7 = uVar5;
  FUN_0021a56c();
switchD_00351ed0_default:
  return;
}

