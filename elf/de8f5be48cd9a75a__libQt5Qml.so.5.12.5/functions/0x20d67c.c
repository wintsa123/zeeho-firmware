// 功能：功能未能确认；可见对 QV4::CompiledData::Binding::valueAsString、QQmlPropertyCache::firstCppMetaObject 的调用。
// rea decompile_all
// name: FUN_0020d67c
// address: 0x20d67c
// body: available
// range: 0x20d67c-0x20e0f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_0020d67c(undefined4 *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
            undefined8 param_5,long param_6,QQmlPropertyCache *param_7,bool *param_8,
            CompilationUnit *param_9)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined8 **ppuVar5;
  QString *pQVar6;
  char *pcVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 uVar10;
  double dVar11;
  char local_61;
  QString aQStack_60 [8];
  QString local_58;
  undefined7 uStack_57;
  undefined4 local_50;
  undefined8 *local_48;
  undefined1 local_40 [16];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if ((*(uint *)param_8 >> 0x10 & 0x1e) == 8) {
    ppuVar5 = &local_20;
    FUN_0020f8ec(ppuVar5,"Cannot assign primitives to lists",0,0xffffffff);
    *param_1 = *(undefined4 *)(param_9 + 0x14);
    *(undefined8 **)(param_1 + 2) = local_20;
    FUN_001b9930();
    goto LAB_0020d6ec;
  }
  local_50 = 0;
  local_48 = &QArrayData::shared_null;
  if ((*(uint *)param_8 >> 0x10 & 0x1e) == 6) {
    if ((*(uint *)(param_9 + 4) >> 4 & 1) == 0) {
      pQVar6 = aQStack_60;
      QV4::CompiledData::Binding::valueAsString(param_9);
      iVar3 = QQmlPropertyCache::firstCppMetaObject(param_7);
      QMetaObject::property(iVar3);
      cVar2 = QMetaProperty::isFlagType();
      if (cVar2 == '\0') {
        local_40 = QMetaProperty::enumerator();
        QString::toUtf8_helper(pQVar6);
        QMetaEnum::keyToValue
                  (local_40,(bool *)(CONCAT71(uStack_57,local_58) +
                                    *(long *)(CONCAT71(uStack_57,local_58) + 0x10)));
      }
      else {
        local_40 = QMetaProperty::enumerator();
        QString::toUtf8_helper(pQVar6);
        QMetaEnum::keysToValue
                  (local_40,(bool *)(CONCAT71(uStack_57,local_58) +
                                    *(long *)(CONCAT71(uStack_57,local_58) + 0x10)));
      }
      FUN_001b9960(&local_58);
      if (local_61 == '\0') {
        FUN_0020f8ec(local_40,"Invalid property assignment: unknown enumeration",0,0xffffffff);
        *param_1 = *(undefined4 *)(param_9 + 0x14);
        *(undefined8 *)(param_1 + 2) = local_40._0_8_;
        FUN_001b9930();
LAB_0020d7fc:
        FUN_001be5ec(local_40);
      }
      else {
        *param_1 = local_50;
        *(undefined8 **)(param_1 + 2) = local_48;
        local_48 = &QArrayData::shared_null;
      }
      goto LAB_0020d854;
    }
    *param_1 = 0;
    *(undefined8 **)(param_1 + 2) = &QArrayData::shared_null;
  }
  else {
    uVar1 = *(ushort *)(param_8 + 6);
    if (uVar1 == 0x14) {
      local_58 = (QString)0x0;
      QV4::CompiledData::Binding::valueAsString(param_9);
      local_20 = (undefined8 *)
                 QQmlStringConverters::rectFFromString((QString *)local_40,(bool *)&local_58);
      uStack_18 = param_3;
      local_10 = param_4;
      uStack_8 = param_5;
      FUN_001be5ec((QString *)local_40);
      if (local_58 != (QString)0x0) goto LAB_0020e0dc;
      pcVar7 = "Invalid property assignment: point expected";
LAB_0020dde4:
      FUN_0020f8ec(local_40,pcVar7,0,0xffffffff);
      *param_1 = *(undefined4 *)(param_9 + 0x14);
      pQVar6 = (QString *)local_40;
      puVar8 = (undefined8 *)local_40._0_8_;
LAB_0020d910:
      *(undefined8 **)(param_1 + 2) = puVar8;
      FUN_001b9930();
LAB_0020d854:
      FUN_001be5ec(pQVar6);
    }
    else {
      if (uVar1 < 0x15) {
        if (uVar1 == 0xb) {
          cVar2 = FUN_0020f89c(param_9);
          if (cVar2 != '\0') goto LAB_0020e0dc;
          pcVar7 = "Invalid property assignment: string or string list expected";
        }
        else if (uVar1 < 0xc) {
          if (uVar1 == 3) {
            if ((*(short *)(param_9 + 6) == 2) &&
               (dVar11 = (double)FUN_0020f8b0(param_9,*(undefined8 *)(*(long *)(param_6 + 8) + 8)),
               (double)(uint)(int)dVar11 == dVar11)) {
LAB_0020dc00:
              *param_1 = local_50;
              *(undefined8 **)(param_1 + 2) = &QArrayData::shared_null;
              goto LAB_0020d740;
            }
            pcVar7 = "Invalid property assignment: unsigned int expected";
          }
          else if (uVar1 < 4) {
            if (uVar1 == 1) {
              if (*(short *)(param_9 + 6) == 1) goto LAB_0020e0dc;
              pcVar7 = "Invalid property assignment: boolean expected";
            }
            else {
              if (uVar1 != 2) goto LAB_0020d894;
              if ((*(short *)(param_9 + 6) == 2) &&
                 (dVar11 = (double)FUN_0020f8b0(param_9,*(undefined8 *)(*(long *)(param_6 + 8) + 8))
                 , (double)(int)dVar11 == dVar11)) goto LAB_0020dc00;
              pcVar7 = "Invalid property assignment: int expected";
            }
          }
          else {
            if (uVar1 == 6) goto LAB_0020dc78;
            if (uVar1 != 10) goto LAB_0020d894;
            cVar2 = FUN_0020f89c(param_9);
            if (cVar2 != '\0') goto LAB_0020e0dc;
            pcVar7 = "Invalid property assignment: string expected";
          }
        }
        else {
          if (uVar1 != 0xf) {
            if (uVar1 < 0x10) {
              if (uVar1 == 0xc) {
                if (*(short *)(param_9 + 6) != 3) {
                  pcVar7 = "Invalid property assignment: byte array expected";
                  goto LAB_0020d900;
                }
              }
              else {
                if (uVar1 != 0xe) goto LAB_0020d894;
                local_40._0_8_ = local_40._0_8_ & 0xffffffffffffff00;
                QV4::CompiledData::Binding::valueAsString(param_9);
                QQmlStringConverters::dateFromString((QString *)&local_20,(bool *)local_40);
                FUN_001be5ec((QString *)&local_20);
                if (local_40[0] == (QString)0x0) {
                  pcVar7 = "Invalid property assignment: date expected";
                  goto LAB_0020d900;
                }
              }
            }
            else if (uVar1 == 0x11) {
              if (*(short *)(param_9 + 6) != 3) {
                pcVar7 = "Invalid property assignment: url expected";
                goto LAB_0020d900;
              }
            }
            else if (uVar1 < 0x11) {
              local_58 = (QString)0x0;
              QV4::CompiledData::Binding::valueAsString(param_9);
              QQmlStringConverters::dateTimeFromString
                        ((QQmlStringConverters *)local_40,&local_58,param_8);
              QDateTime::~QDateTime((QDateTime *)&local_20);
              FUN_001be5ec((QQmlStringConverters *)local_40);
              if (local_58 == (QString)0x0) {
                pcVar7 = "Invalid property assignment: datetime expected";
                goto LAB_0020d900;
              }
            }
            else {
              if (uVar1 != 0x13) goto LAB_0020d894;
              local_58 = (QString)0x0;
              QV4::CompiledData::Binding::valueAsString(param_9);
              local_40._0_8_ =
                   QQmlStringConverters::rectFFromString((QString *)&local_20,(bool *)&local_58);
              local_40._8_8_ = param_3;
              local_30 = param_4;
              uStack_28 = param_5;
              FUN_001be5ec((QString *)&local_20);
              if (local_58 == (QString)0x0) {
                pcVar7 = "Invalid property assignment: rect expected";
                goto LAB_0020d900;
              }
            }
            goto LAB_0020e0dc;
          }
          local_40._0_8_ = (ulong)(uint7)local_40._1_7_ << 8;
          QV4::CompiledData::Binding::valueAsString(param_9);
          QQmlStringConverters::timeFromString((QString *)&local_20,(bool *)local_40);
          FUN_001be5ec((QString *)&local_20);
          if (local_40[0] != (QString)0x0) goto LAB_0020e0dc;
          pcVar7 = "Invalid property assignment: time expected";
        }
        goto LAB_0020d900;
      }
      if (uVar1 == 0x26) {
LAB_0020dc78:
        if (*(short *)(param_9 + 6) != 2) {
          pcVar7 = "Invalid property assignment: number expected";
          goto LAB_0020d900;
        }
      }
      else {
        if (uVar1 < 0x27) {
          if (uVar1 == 0x19) {
LAB_0020dd48:
            local_40._0_8_ = (ulong)(uint7)local_40._1_7_ << 8;
            QV4::CompiledData::Binding::valueAsString(param_9);
            QQmlStringConverters::pointFFromString((QString *)&local_20,(bool *)local_40);
            FUN_001be5ec((QString *)&local_20);
            if (local_40[0] != (QString)0x0) goto LAB_0020e0dc;
            pcVar7 = "Invalid property assignment: point expected";
          }
          else if (uVar1 < 0x1a) {
            if ((uVar1 != 0x15) && (uVar1 != 0x16)) {
LAB_0020d894:
              uVar4 = FUN_0021085c();
              if (uVar1 == uVar4) {
                if (*(short *)(param_9 + 6) != 2) {
                  pcVar7 = "Invalid property assignment: number or array of numbers expected";
                  goto LAB_0020d900;
                }
              }
              else {
                uVar1 = *(ushort *)(param_8 + 6);
                uVar4 = FUN_00210a48();
                if (uVar4 == uVar1) {
                  if ((*(short *)(param_9 + 6) != 2) ||
                     (dVar11 = (double)FUN_0020f8b0(param_9,*(undefined8 *)
                                                             (*(long *)(param_6 + 8) + 8)),
                     (double)(int)dVar11 != dVar11)) {
                    pcVar7 = "Invalid property assignment: int or array of ints expected";
                    goto LAB_0020d900;
                  }
                }
                else {
                  uVar1 = *(ushort *)(param_8 + 6);
                  uVar4 = FUN_00210c34();
                  if (uVar4 == uVar1) {
                    if (*(short *)(param_9 + 6) != 1) {
                      pcVar7 = "Invalid property assignment: bool or array of bools expected";
                      goto LAB_0020d900;
                    }
                  }
                  else {
                    uVar1 = *(ushort *)(param_8 + 6);
                    uVar4 = FUN_00210e20();
                    if (uVar4 == uVar1) {
                      if (*(short *)(param_9 + 6) != 3) {
                        pcVar7 = "Invalid property assignment: url or array of urls expected";
                        goto LAB_0020d900;
                      }
                    }
                    else {
                      uVar1 = *(ushort *)(param_8 + 6);
                      uVar4 = FUN_0021100c();
                      if (uVar4 == uVar1) {
                        cVar2 = FUN_0020f89c(param_9);
                        if (cVar2 == '\0') {
                          pcVar7 = 
                          "Invalid property assignment: string or array of strings expected";
                          goto LAB_0020d900;
                        }
                      }
                      else {
                        uVar1 = *(ushort *)(param_8 + 6);
                        uVar4 = FUN_001b9f00();
                        if (((uVar4 != uVar1) &&
                            (uVar1 = *(ushort *)(param_8 + 6), uVar4 = FUN_0020fdfc(),
                            uVar4 != uVar1)) &&
                           (lVar9 = QQmlMetaType::customStringConverter
                                              ((uint)*(ushort *)(param_8 + 6)), lVar9 == 0)) {
                          pQVar6 = &local_58;
                          FUN_0020f8ec(pQVar6,"Invalid property assignment: unsupported type \"%1\""
                                       ,0,0xffffffff);
                          uVar10 = QMetaType::typeName((uint)*(ushort *)(param_8 + 6));
                          FUN_001cbf34(local_40,uVar10,0xffffffff);
                          QString::arg(&local_20,pQVar6,local_40,0,0x20);
                          *param_1 = *(undefined4 *)(param_9 + 0x14);
                          *(undefined8 **)(param_1 + 2) = local_20;
                          FUN_001b9930();
                          FUN_001be5ec(&local_20);
                          goto LAB_0020d7fc;
                        }
                      }
                    }
                  }
                }
              }
              goto LAB_0020e0dc;
            }
            local_40._0_8_ = (ulong)(uint7)local_40._1_7_ << 8;
            QV4::CompiledData::Binding::valueAsString(param_9);
            QQmlStringConverters::sizeFFromString((QString *)&local_20,(bool *)local_40);
            FUN_001be5ec((QString *)&local_20);
            if (local_40[0] != (QString)0x0) goto LAB_0020e0dc;
            pcVar7 = "Invalid property assignment: size expected";
          }
          else {
            if (uVar1 == 0x1a) goto LAB_0020dd48;
            if (uVar1 != 0x1b) goto LAB_0020d894;
            pcVar7 = 
            "Invalid property assignment: regular expression expected; use /pattern/ syntax";
          }
LAB_0020d900:
          FUN_0020f8ec(&local_20,pcVar7,0,0xffffffff);
          *param_1 = *(undefined4 *)(param_9 + 0x14);
          pQVar6 = (QString *)&local_20;
          puVar8 = local_20;
          goto LAB_0020d910;
        }
        if (uVar1 == 0x52) {
          pQVar6 = (QString *)&local_20;
          QV4::CompiledData::Binding::valueAsString(param_9);
          cVar2 = QQmlStringConverters::createFromString(0x52,pQVar6,local_40,8);
          FUN_001be5ec(pQVar6);
          if (cVar2 == '\0') {
            FUN_0020f8ec(pQVar6,"Invalid property assignment: 2D vector expected",0,0xffffffff);
            *param_1 = *(undefined4 *)(param_9 + 0x14);
            puVar8 = local_20;
LAB_0020de7c:
            *(undefined8 **)(param_1 + 2) = puVar8;
            FUN_001b9930();
            goto LAB_0020d854;
          }
        }
        else if (uVar1 < 0x53) {
          if (uVar1 != 0x29) {
            if (uVar1 != 0x43) goto LAB_0020d894;
            local_40._0_8_ = (ulong)(uint7)local_40._1_7_ << 8;
            QV4::CompiledData::Binding::valueAsString(param_9);
            QQmlStringConverters::rgbaFromString((QString *)&local_20,(bool *)local_40);
            FUN_001be5ec((QString *)&local_20);
            if (local_40[0] == (QString)0x0) {
              pcVar7 = "Invalid property assignment: color expected";
              goto LAB_0020d900;
            }
          }
        }
        else if (uVar1 == 0x54) {
          QV4::CompiledData::Binding::valueAsString(param_9);
          cVar2 = QQmlStringConverters::createFromString(0x54,(QString *)local_40,&local_20,0x10);
          FUN_001be5ec((QString *)local_40);
          if (cVar2 == '\0') {
            pcVar7 = "Invalid property assignment: 4D vector expected";
LAB_0020df28:
            pQVar6 = (QString *)local_40;
            FUN_0020f8ec(pQVar6,pcVar7,0,0xffffffff);
            *param_1 = *(undefined4 *)(param_9 + 0x14);
            puVar8 = (undefined8 *)local_40._0_8_;
            goto LAB_0020de7c;
          }
        }
        else if (uVar1 < 0x54) {
          QV4::CompiledData::Binding::valueAsString(param_9);
          cVar2 = QQmlStringConverters::createFromString(0x53,(QString *)local_40,&local_20,0xc);
          FUN_001be5ec((QString *)local_40);
          if (cVar2 == '\0') {
            pcVar7 = "Invalid property assignment: 3D vector expected";
            goto LAB_0020dde4;
          }
        }
        else {
          if (uVar1 != 0x55) goto LAB_0020d894;
          QV4::CompiledData::Binding::valueAsString(param_9);
          cVar2 = QQmlStringConverters::createFromString(0x55,(QString *)local_40,&local_20,0x10);
          FUN_001be5ec((QString *)local_40);
          if (cVar2 == '\0') {
            pcVar7 = "Invalid property assignment: quaternion expected";
            goto LAB_0020df28;
          }
        }
      }
LAB_0020e0dc:
      *param_1 = local_50;
      *(undefined8 **)(param_1 + 2) = local_48;
      local_48 = &QArrayData::shared_null;
    }
  }
LAB_0020d740:
  ppuVar5 = &local_48;
LAB_0020d6ec:
  FUN_001be5ec(ppuVar5);
  return param_1;
}

