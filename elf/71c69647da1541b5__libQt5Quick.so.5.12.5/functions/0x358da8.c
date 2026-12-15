// 功能：功能未能确认；可见对 QMetaObject::normalizedType、QMetaType::registerNormalizedType 的调用。
// rea decompile_all
// name: FUN_00358da8
// address: 0x358da8
// body: available
// range: 0x358da8-0x359027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00358da8(long param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  long *plVar5;
  int *piVar6;
  long lVar7;
  undefined8 *local_10;
  long local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_00357f80();
      break;
    case 1:
      FUN_00357f94();
      break;
    case 2:
      FUN_00357fa8();
      break;
    case 3:
      FUN_00357fbc();
      break;
    case 4:
      FUN_00357fd0();
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if (pcVar4 == FUN_00357f80) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
      }
    }
    else {
      if (pcVar4 == FUN_00357f94) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 1;
      }
      else if (pcVar4 == FUN_00357fa8) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 2;
      }
      else if (pcVar4 == FUN_00357fbc) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 3;
      }
      else {
        if (pcVar4 != FUN_00357fd0) {
          return;
        }
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 4;
      }
      *(undefined4 *)*param_4 = uVar2;
    }
  }
  else if (param_2 == 0xb) {
    piVar6 = (int *)*param_4;
    if (param_3 == 3) {
      iVar3 = FUN_00359d18();
    }
    else {
      if (param_3 == 4) {
        if (DAT_0045044c == 0) {
          QMetaObject::normalizedType("QQmlListProperty<QObject>");
          iVar3 = QMetaType::registerNormalizedType
                            (&local_8,&DAT_00229aa0,&LAB_00229bb4,0x40,0x103,0);
          FUN_0021778c(&local_8);
          DAT_0045044c = iVar3;
        }
        *piVar6 = DAT_0045044c;
        return;
      }
      iVar3 = -1;
    }
    *piVar6 = iVar3;
  }
  else if (param_2 == 1) {
    plVar5 = (long *)*param_4;
    switch(param_3) {
    case 0:
      *(undefined4 *)plVar5 = *(undefined4 *)(param_1 + 0x38);
      break;
    case 1:
      *plVar5 = *(long *)(param_1 + 0x30);
      break;
    case 2:
      lVar7 = *(long *)(param_1 + 0x18);
      *plVar5 = *(long *)(param_1 + 0x10);
      plVar5[1] = lVar7;
      break;
    case 3:
      FUN_00359a74(&local_10,param_1 + 0x20);
      puVar1 = local_10;
      local_10 = &QListData::shared_null;
      local_8 = *plVar5;
      *plVar5 = (long)puVar1;
      FUN_00359980();
      FUN_00359980(&local_10);
      break;
    case 4:
      *plVar5 = param_1;
      plVar5[1] = param_1 + 0x28;
      plVar5[2] = (long)FUN_0022abc8;
      plVar5[3] = (long)&LAB_00229c9c;
      plVar5[4] = (long)FUN_00229cf8;
      plVar5[6] = 0;
      plVar5[7] = 0;
      plVar5[5] = (long)FUN_0022a374;
    }
  }
  return;
}

