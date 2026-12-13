// 功能：功能未能确认；可见对 QMetaObject::normalizedType、QMetaType::registerNormalizedType 的调用。
// rea decompile_all
// name: FUN_00377584
// address: 0x377584
// body: available
// range: 0x377584-0x3778cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00377584(undefined8 param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  code *pcVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_003761f0(param_1);
      break;
    case 1:
      FUN_00376204(param_1);
      break;
    case 2:
      FUN_00376218(param_1);
      break;
    case 3:
      FUN_0037622c(param_1,*(undefined4 *)param_4[1],*(undefined8 *)param_4[2]);
      break;
    case 4:
      FUN_0037626c(param_1,*(undefined4 *)param_4[1],*(undefined8 *)param_4[2]);
      break;
    case 5:
      FUN_003764fc(param_1,*(undefined4 *)param_4[1],*(undefined8 *)param_4[2]);
      break;
    case 6:
      FUN_00376914(param_1,*(undefined4 *)param_4[1],*(undefined8 *)param_4[2]);
      break;
    case 7:
      FUN_00376ab8(param_1,param_4[1],*(undefined1 *)param_4[2]);
      break;
    case 8:
      uVar5 = FUN_003765a8(param_1,*(undefined4 *)param_4[1]);
      if ((undefined8 *)*param_4 != (undefined8 *)0x0) {
        *(undefined8 *)*param_4 = uVar5;
      }
    }
  }
  else if (param_2 == 0xc) {
    puVar7 = (undefined4 *)*param_4;
    if (((param_3 == 3) || (param_3 == 4)) && (*(int *)param_4[1] == 1)) {
      uVar3 = FUN_002bec30();
    }
    else {
      uVar3 = 0xffffffff;
    }
    *puVar7 = uVar3;
  }
  else if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar6 = (code *)*puVar1;
    if (pcVar6 == FUN_003761f0) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
      }
    }
    else {
      if (pcVar6 == FUN_00376204) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar3 = 1;
      }
      else if (pcVar6 == FUN_00376218) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar3 = 2;
      }
      else if (pcVar6 == FUN_0037622c) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar3 = 3;
      }
      else {
        if (pcVar6 != FUN_0037626c) {
          return;
        }
        if (puVar1[1] != 0) {
          return;
        }
        uVar3 = 4;
      }
      *(undefined4 *)*param_4 = uVar3;
    }
  }
  else if (param_2 == 0xb) {
    piVar8 = (int *)*param_4;
    if (param_3 == 1) {
      if (DAT_00450c80 == 0) {
        QMetaObject::normalizedType("QQmlComponent *");
        iVar4 = QMetaType::registerNormalizedType
                          (&local_10,FUN_002bdf24,FUN_002bdf28,8,0x10c,
                           &QQmlComponent::staticMetaObject);
        FUN_0021778c(&local_10);
        DAT_00450c80 = iVar4;
      }
      *piVar8 = DAT_00450c80;
    }
    else {
      *piVar8 = -1;
    }
  }
  else if (param_2 == 1) {
    param_4 = (undefined8 *)*param_4;
    if (param_3 == 1) {
      uVar5 = FUN_003763dc();
      *param_4 = uVar5;
    }
    else if (param_3 == 2) {
      uVar3 = FUN_00376434();
      *(undefined4 *)param_4 = uVar3;
    }
    else if (param_3 == 0) {
      FUN_0037654c((QVariant *)&local_20);
      local_10 = *param_4;
      uVar2 = *(uint *)(param_4 + 1);
      *param_4 = local_20;
      *(undefined4 *)(param_4 + 1) = local_18;
      local_8 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                         (*(byte *)((long)param_4 + 0xb) >> 6 & 1) << 6 |
                         *(byte *)((long)param_4 + 0xb) & 0x80,(int3)(uVar2 & 0x3fffffff));
      local_18 = local_8;
      local_20 = local_10;
      QVariant::~QVariant((QVariant *)&local_20);
    }
  }
  else if (param_2 == 2) {
    if (param_3 == 0) {
      FUN_00377088();
    }
    else if (param_3 == 1) {
      FUN_00376828(param_1,*(undefined8 *)*param_4);
    }
  }
  return;
}

