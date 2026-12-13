// 功能：功能未能确认；可见对 QString::arg、QString::indexOf 的调用。
// rea decompile_all
// name: FUN_00205db0
// address: 0x205db0
// body: available
// range: 0x205db0-0x2063b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00205db0(long param_1,int param_2,uint *param_3)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  char *pcVar9;
  uint *puVar10;
  uint *puVar11;
  int iVar12;
  uint uVar13;
  uint local_5c;
  long local_58;
  PropertyResolver aPStack_50 [8];
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  long local_38;
  long *local_30;
  undefined8 local_28;
  long local_20;
  undefined8 local_18;
  uint local_10;
  undefined4 uStack_c;
  long local_8;
  
  plVar5 = (long *)FUN_0020941c(*(undefined8 *)(param_1 + 0x18));
  if (*(int *)(*(undefined8 **)(*plVar5 + 0x58) + 2) != 0) {
    plVar7 = &local_58;
    cVar2 = '\0';
    iVar12 = 0;
    for (puVar11 = (uint *)**(undefined8 **)(*plVar5 + 0x58); puVar11 != (uint *)0x0;
        puVar11 = *(uint **)(puVar11 + 6)) {
      if ((*puVar11 >> 0x1e & 1) == 0) {
        uVar13 = puVar11[1];
        local_5c = uVar13;
        lVar6 = FUN_00209d24(*(undefined8 *)(param_1 + 0x28),&local_5c);
        if ((lVar6 == 0) || (iVar4 = *(int *)(lVar6 + 0x1c), iVar4 == -1)) {
          plVar7 = &local_38;
          FUN_00209270(plVar7,"Invalid alias reference. Unable to find id \"%1\"",0,0xffffffff);
          FUN_002092a8(&local_30,param_1,uVar13);
          QString::arg(&local_20,plVar7,&local_30,0,0x20);
          local_10 = puVar11[4];
          local_8 = local_20;
          FUN_001b9930();
          *param_3 = local_10;
          lVar6 = *(long *)(param_3 + 2);
          *(long *)(param_3 + 2) = local_8;
          local_8 = lVar6;
          FUN_001be5ec(&local_8);
          FUN_001be5ec(&local_20);
          FUN_001be5ec(&local_30);
        }
        else {
          plVar5 = (long *)FUN_0020941c(*(undefined8 *)(param_1 + 0x18),iVar4);
          lVar6 = *plVar5;
          puVar11[1] = *(uint *)(lVar6 + 8) & 0x7fffffff;
          FUN_002092a8(plVar7,param_1,puVar11[2]);
          local_30 = (long *)0x0;
          local_28 = 0;
          local_20 = 0;
          local_18 = 0;
          iVar3 = QString::indexOf(plVar7,0x2e,0,1);
          if (iVar3 == -1) {
            local_28 = (ulong)*(uint *)(local_58 + 4) << 0x20;
            local_30 = plVar7;
          }
          else {
            QString::leftRef((int)plVar7);
            local_30 = (long *)CONCAT44(uStack_c,local_10);
            local_28 = local_8;
            QString::midRef((int)plVar7,iVar3 + 1);
            local_20 = CONCAT44(uStack_c,local_10);
            local_18 = local_8;
          }
          if (local_28._4_4_ == 0) {
            uVar13 = 0xffffffff;
            FUN_002095b0(puVar11,4);
LAB_00205fd0:
            puVar11[2] = uVar13;
            iVar12 = iVar12 + 1;
            FUN_002095b0(puVar11,2);
            cVar2 = '\x01';
            FUN_001be5ec(plVar7);
            goto LAB_002063ac;
          }
          lVar8 = FUN_002091d0(param_1 + 0x38,iVar4);
          if (lVar8 == 0) {
            FUN_00209270(auStack_48,"Invalid alias target location: %1",0,0xffffffff);
            QStringRef::toString();
            QString::arg(&local_38,auStack_48,auStack_40,0,0x20);
            local_10 = puVar11[4];
            local_8 = local_38;
            FUN_001b9930();
            *param_3 = local_10;
            lVar6 = *(long *)(param_3 + 2);
            *(long *)(param_3 + 2) = local_8;
            local_8 = lVar6;
            FUN_001be5ec(&local_8);
            FUN_001be5ec(&local_38);
            FUN_001be5ec(auStack_40);
            FUN_001be5ec(auStack_48);
          }
          else {
            FUN_002093d8((QString *)&local_10,lVar8,0);
            FUN_002093f4(aPStack_50,(QString *)&local_10);
            FUN_001d62d8((QString *)&local_10);
            QStringRef::toString();
            lVar8 = QmlIR::PropertyResolver::property(aPStack_50,(QString *)&local_10,0,0);
            FUN_001be5ec((QString *)&local_10);
            if (lVar8 == 0) {
              uVar13 = 0;
              puVar10 = (uint *)**(undefined8 **)(lVar6 + 0x58);
              while( true ) {
                if (puVar10 == (uint *)0x0) {
                  FUN_00209270(auStack_48,"Invalid alias target location: %1",0,0xffffffff);
                  QStringRef::toString();
                  QString::arg(&local_38,auStack_48,auStack_40,0,0x20);
                  local_10 = puVar11[4];
                  local_8 = local_38;
                  FUN_001b9930();
                  *param_3 = local_10;
                  lVar6 = *(long *)(param_3 + 2);
                  *(long *)(param_3 + 2) = local_8;
                  local_8 = lVar6;
                  FUN_001be5ec(&local_8);
                  FUN_001be5ec(&local_38);
                  goto LAB_002062b8;
                }
                FUN_002092a8((QString *)&local_10,param_1,*puVar10 & 0x1fffffff);
                cVar2 = operator==((QString *)&local_10,(QStringRef *)&local_30);
                FUN_001be5ec((QString *)&local_10);
                if (cVar2 != '\0') break;
                uVar13 = uVar13 + 1;
                puVar10 = *(uint **)(puVar10 + 6);
              }
              if (param_2 == iVar4) {
                iVar12 = iVar12 + 1;
                puVar11[1] = puVar11[1] | 0x80000000;
                puVar11[2] = uVar13;
                FUN_002095b0(puVar11,2);
                FUN_001d62d8(aPStack_50);
                FUN_001be5ec(plVar7);
                goto LAB_002063ac;
              }
              puVar11[1] = local_5c;
            }
            else {
              uVar1 = *(ushort *)(lVar8 + 4);
              uVar13 = (uint)(short)uVar1;
              if (local_18._4_4_ == 0) {
                if ((*(byte *)(lVar8 + 2) & 0x1e) == 4) {
                  FUN_002095b0(puVar11);
                }
LAB_0020633c:
                FUN_001d62d8(aPStack_50);
                goto LAB_00205fd0;
              }
              pcVar9 = (char *)QQmlValueTypeFactory::metaObjectForMetaType
                                         ((uint)*(ushort *)(lVar8 + 6));
              if (pcVar9 != (char *)0x0) {
                QStringRef::toString();
                QString::toUtf8_helper((QString *)&local_38);
                iVar4 = QMetaObject::indexOfProperty(pcVar9);
                FUN_001b9960((QString *)&local_10);
                FUN_001be5ec((QString *)&local_38);
                if (iVar4 != -1) {
                  if (uVar1 != 0xffff) {
                    uVar13 = (uint)uVar1 | (iVar4 + 1) * 0x10000;
                  }
                  goto LAB_0020633c;
                }
              }
              FUN_00209270(auStack_48,"Invalid alias target location: %1",0,0xffffffff);
              QStringRef::toString();
              QString::arg((QString *)&local_38,auStack_48,auStack_40,0,0x20);
              local_10 = puVar11[4];
              local_8 = local_38;
              FUN_001b9930();
              *param_3 = local_10;
              lVar6 = *(long *)(param_3 + 2);
              *(long *)(param_3 + 2) = local_8;
              local_8 = lVar6;
              FUN_001be5ec(&local_8);
              FUN_001be5ec((QString *)&local_38);
LAB_002062b8:
              FUN_001be5ec(auStack_40);
              FUN_001be5ec(auStack_48);
            }
            FUN_001d62d8(aPStack_50);
          }
        }
        cVar2 = '\x01';
        FUN_001be5ec(plVar7);
        break;
      }
LAB_002063ac:
    }
    if (iVar12 != 0) {
      return 1;
    }
    if (cVar2 != '\0') {
      return 0;
    }
  }
  return 2;
}

