// 功能：功能未能确认；可见对 QMetaObject::normalizedType、QMetaType::registerNormalizedType 的调用。
// rea decompile_all
// name: FUN_00321ed0
// address: 0x321ed0
// body: available
// range: 0x321ed0-0x321fa3 inclusive
// range: 0x321fa8-0x321faf inclusive
// range: 0x321fb8-0x32214b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Switch with 1 destination removed at 0x00321fa0 : 4 cases all go to same destination */

void FUN_00321ed0(long param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  code *pcVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  int *piVar8;
  undefined1 auStack_8 [8];
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_00321460(param_1);
      break;
    case 1:
      FUN_00321478(param_1,*(undefined8 *)param_4[1]);
      break;
    case 2:
      FUN_003214ac(param_1,*(undefined8 *)param_4[1]);
      break;
    case 3:
      FUN_003214e0(param_1,*(undefined8 *)param_4[1]);
      break;
    case 4:
      FUN_00321514(param_1,*(undefined8 *)param_4[1]);
    }
  }
  else if (param_2 == 0xc) {
    puVar6 = (undefined4 *)*param_4;
    if ((param_3 - 1U < 4) && (*(int *)param_4[1] == 0)) {
      uVar2 = FUN_003233b4();
    }
    else {
      uVar2 = 0xffffffff;
    }
    *puVar6 = uVar2;
  }
  else if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar5 = (code *)*puVar1;
    if (pcVar5 == FUN_00321460) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
      }
    }
    else {
      if (pcVar5 == FUN_00321478) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 1;
      }
      else if (pcVar5 == FUN_003214ac) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 2;
      }
      else if (pcVar5 == FUN_003214e0) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 3;
      }
      else {
        if (pcVar5 != FUN_00321514) {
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
    piVar8 = (int *)*param_4;
    if (param_3 == 1) {
      if (DAT_00451024 == 0) {
        QMetaObject::normalizedType("QQuickPinch *");
        iVar3 = QMetaType::registerNormalizedType
                          (auStack_8,&DAT_002d1bb4,&LAB_002d1bb8,8,0x10c,
                           &PTR_staticMetaObject_00438310);
        FUN_0021778c(auStack_8);
        DAT_00451024 = iVar3;
      }
      *piVar8 = DAT_00451024;
    }
    else {
      *piVar8 = -1;
    }
  }
  else if (param_2 == 1) {
    pbVar7 = (byte *)*param_4;
    if (param_3 == 0) {
      *pbVar7 = *(byte *)(*(long *)(param_1 + 8) + 0x140) & 1;
    }
    else if (param_3 == 1) {
      uVar4 = FUN_00321c4c();
      *(undefined8 *)pbVar7 = uVar4;
    }
  }
  else if ((param_2 == 2) && (param_3 == 0)) {
    FUN_00321c24(param_1,*(undefined1 *)*param_4);
  }
  return;
}

