// 功能：功能未能确认；可见对 QMetaObject::enumeratorCount、QMetaObject::enumerator 的调用。
// rea decompile_all
// name: FUN_002dc5dc
// address: 0x2dc5dc
// body: available
// range: 0x2dc5dc-0x2dc91b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002dc5dc(long param_1,long param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  int iVar11;
  undefined1 auVar12 [16];
  int local_54;
  undefined8 *local_50;
  undefined8 *local_48;
  QString aQStack_40 [8];
  undefined8 *local_38;
  undefined1 local_30 [16];
  undefined8 *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  plVar9 = *(long **)(param_2 + 0x20);
  if (plVar9 != (long *)0x0) {
    for (; *plVar9 != 0; plVar9 = plVar9 + 1) {
      FUN_002dc5dc(param_1);
    }
  }
  iVar11 = 0;
  lVar10 = 0;
  local_50 = &QHashData::shared_null;
  do {
    iVar2 = QMetaObject::enumeratorCount();
    if (iVar2 <= iVar11) {
      FUN_001f5da8(&local_50);
      return;
    }
    auVar12 = QMetaObject::enumerator((int)param_2);
    local_30 = auVar12;
    cVar1 = QMetaEnum::isScoped();
    if (cVar1 == '\0') {
      local_48 = (undefined8 *)0x0;
    }
    else {
      local_48 = operator_new(0x30);
      *local_48 = 0;
      local_48[1] = 0;
      *(undefined2 *)(local_48 + 2) = 0;
      local_48[3] = 0;
      local_48[4] = 0;
      local_48[5] = 0;
    }
    if (lVar10 != local_30._0_8_) {
      local_38 = &QHashData::shared_null;
      local_20 = local_50;
      local_50 = local_38;
      FUN_001f5da8();
      FUN_001f5da8(&local_38);
    }
    lVar10 = local_30._0_8_;
    iVar2 = 0;
    while( true ) {
      iVar3 = QMetaEnum::keyCount();
      if (iVar3 <= iVar2) break;
      uVar4 = QMetaEnum::key((int)local_30);
      FUN_001be5a8(aQStack_40,uVar4,0xffffffff);
      local_54 = QMetaEnum::value((int)local_30);
      if ((cVar1 == '\0') ||
         ((*(int *)(param_1 + 4) == 0 && (*(char *)(*(long *)(param_1 + 8) + 0x50) != '\0')))) {
        puVar5 = (undefined8 *)FUN_002e1828(&local_50,aQStack_40,0);
        if ((undefined8 *)*puVar5 == local_50) {
          FUN_002db8e4(&local_50,aQStack_40);
        }
        else {
          uVar6 = FUN_002e1a80(param_1 + 0x70);
          if (uVar6 != 0) {
            lVar7 = *(long *)(param_1 + 0x98);
            if (lVar7 != 0) {
              uVar8 = *(ulong *)(*(long *)(param_1 + 0x90) + 8);
              if ((uVar6 < uVar8) ||
                 (uVar8 + (long)*(int *)(*(long *)(param_1 + 0x90) + 4) * 0x28 <= uVar6)) {
                uVar8 = *(ulong *)(*(long *)(lVar7 + 0x20) + 8);
                if ((uVar6 < uVar8) ||
                   (uVar8 + (long)*(int *)(*(long *)(lVar7 + 0x20) + 4) * 0x28 <= uVar6)) {
                  for (uVar8 = *(ulong *)(lVar7 + 0x18); (uVar8 != 0 && (uVar6 != uVar8));
                      uVar8 = *(ulong *)(uVar8 + 0x28)) {
                  }
                }
              }
            }
            if (*(int *)(uVar6 + 0x20) != local_54) {
              local_20 = (undefined8 *)0x2;
              uStack_18 = 0;
              local_10 = 0;
              local_8 = "default";
              uVar4 = QMetaObject::className();
              QString::toUtf8_helper(aQStack_40);
              QMessageLogger::warning
                        ((char *)&local_20,
                         "Previously registered enum will be overwritten due to name clash: %s.%s",
                         uVar4,(long)local_38 + local_38[2]);
              FUN_001b9960(&local_38);
              FUN_002dc35c(param_1,param_2,aQStack_40);
            }
          }
        }
        FUN_002e1b24(param_1 + 0x70,aQStack_40,&local_54);
        if (cVar1 != '\0') goto LAB_002dc724;
      }
      else {
LAB_002dc724:
        FUN_002e1b24(local_48,aQStack_40,&local_54);
      }
      iVar2 = iVar2 + 1;
      FUN_001be5ec(aQStack_40);
    }
    if (cVar1 != '\0') {
      FUN_002e1d7c(param_1 + 0xd0,&local_48);
      uVar4 = QMetaEnum::name();
      FUN_001be5a8(&local_20,uVar4,0xffffffff);
      iVar2 = FUN_001c02bc(param_1 + 0xd0);
      local_38 = (undefined8 *)CONCAT44(local_38._4_4_,iVar2 + -1);
      FUN_002e1b24(param_1 + 0xa0,&local_20);
      FUN_001be5ec(&local_20);
    }
    iVar11 = iVar11 + 1;
  } while( true );
}

