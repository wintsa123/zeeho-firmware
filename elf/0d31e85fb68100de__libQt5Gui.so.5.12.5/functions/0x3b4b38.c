// 功能：功能未能确认；可见对 QMessageLogger::warning 的调用。
// rea decompile_all
// name: FUN_003b4b38
// address: 0x3b4b38
// body: available
// range: 0x3b4b38-0x3b4ef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b4b38(long param_1,uint param_2,uint param_3,uint param_4,long *param_5,long *param_6,
                 undefined1 param_7)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  char *pcVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  uint uVar12;
  uint local_94;
  undefined8 local_90;
  undefined4 *local_88;
  undefined4 local_80 [8];
  undefined8 local_60;
  undefined4 *local_58;
  undefined4 local_50 [8];
  char local_30 [4];
  int iStack_2c;
  undefined8 *local_28;
  undefined8 local_20;
  char *local_18;
  
  if ((*(byte *)(param_1 + 200) & 1) == 0) {
    pcVar8 = 
    "QOpenGLDebugLogger::%s(): object must be initialized before enabling/disabling messages";
    lVar7 = *param_6 + *(long *)(*param_6 + 0x10);
  }
  else if (param_2 == 0) {
    pcVar8 = "QOpenGLDebugLogger::%s(): invalid source specified";
    lVar7 = *param_6 + *(long *)(*param_6 + 0x10);
  }
  else if (param_3 == 0) {
    pcVar8 = "QOpenGLDebugLogger::%s(): invalid type specified";
    lVar7 = *param_6 + *(long *)(*param_6 + 0x10);
  }
  else {
    if (param_4 != 0) {
      local_88 = local_80;
      local_58 = local_50;
      local_90 = 8;
      local_60 = 8;
      local_28 = &local_20;
      _local_30 = 8;
      if (0 < *(int *)(*param_5 + 4)) {
        if (param_2 == 0xffffffff) {
          iVar6 = 6;
          param_2 = 0;
          uVar12 = 1;
          do {
            param_2 = param_2 | uVar12;
            iVar6 = iVar6 + -1;
            uVar12 = uVar12 << 1;
          } while (iVar6 != 0);
        }
        if (param_3 == 0xffffffff) {
          iVar6 = 9;
          param_3 = 0;
          uVar12 = 1;
          do {
            param_3 = param_3 | uVar12;
            iVar6 = iVar6 + -1;
            uVar12 = uVar12 << 1;
          } while (iVar6 != 0);
        }
      }
      if (param_2 == 0xffffffff) {
        local_94 = 0x1100;
        FUN_003b5880(&local_90);
      }
      else {
        iVar6 = 6;
        uVar12 = 1;
        do {
          if ((uVar12 & (param_2 ^ 0xffffffff)) == 0) {
            local_94 = (uint)(ushort)(&DAT_00445d50)[uVar12 - 1];
            FUN_003b5880(&local_90,&local_94);
          }
          uVar12 = uVar12 << 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      if (param_3 == 0xffffffff) {
        local_94 = 0x1100;
        FUN_003b5880(&local_60);
      }
      else {
        iVar6 = 9;
        uVar12 = 1;
        do {
          if ((uVar12 & (param_3 ^ 0xffffffff)) == 0) {
            local_94 = FUN_003b35fc(uVar12);
            FUN_003b5880(&local_60,&local_94);
          }
          uVar12 = uVar12 << 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      if (param_4 == 0xffffffff) {
        local_94 = 0x1100;
        FUN_003b5880(local_30);
      }
      else {
        iVar6 = 4;
        uVar12 = 1;
        do {
          if ((uVar12 & (param_4 ^ 0xffffffff)) == 0) {
            local_94 = (uint)(ushort)(&DAT_00445d90)[uVar12 - 1];
            FUN_003b5880(local_30,&local_94);
          }
          uVar12 = uVar12 << 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      lVar7 = *param_5;
      iVar6 = *(int *)(lVar7 + 4);
      if (iVar6 == 0) {
        lVar7 = 0;
      }
      else {
        lVar7 = lVar7 + *(long *)(lVar7 + 0x10);
      }
      puVar1 = local_88 + local_90._4_4_;
      for (puVar9 = local_88; puVar9 != puVar1; puVar9 = puVar9 + 1) {
        uVar4 = *puVar9;
        puVar2 = local_58 + local_60._4_4_;
        for (puVar10 = local_58; puVar2 != puVar10; puVar10 = puVar10 + 1) {
          uVar5 = *puVar10;
          puVar3 = (undefined8 *)((long)local_28 + (long)iStack_2c * 4);
          for (puVar11 = local_28; puVar11 != puVar3; puVar11 = (undefined8 *)((long)puVar11 + 4)) {
            (**(code **)(param_1 + 0x70))(uVar4,uVar5,*(undefined4 *)puVar11,iVar6,lVar7,param_7);
          }
        }
      }
      FUN_003b5734(local_30);
      FUN_003b5734(&local_60);
      FUN_003b5734(&local_90);
      return;
    }
    pcVar8 = "QOpenGLDebugLogger::%s(): invalid severity specified";
    lVar7 = *param_6 + *(long *)(*param_6 + 0x10);
  }
  local_18 = "default";
  local_20 = 0;
  local_28 = (undefined8 *)0x0;
  _local_30 = 2;
  QMessageLogger::warning(local_30,pcVar8,lVar7);
  return;
}

