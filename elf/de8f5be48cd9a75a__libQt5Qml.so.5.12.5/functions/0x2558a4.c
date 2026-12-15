// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newString、QV4::ExecutionEngine::newArrayBuffer 的调用。
// rea decompile_all
// name: FUN_002558a4
// address: 0x2558a4
// body: available
// range: 0x2558a4-0x255c0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002558a4(double *param_1,ExecutionEngine *param_2)

{
  float fVar1;
  float fVar2;
  ulong uVar3;
  byte *pbVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  QObjectWrapper *pQVar8;
  long lVar9;
  QObject *pQVar10;
  ulong *puVar11;
  undefined8 *puVar12;
  long *plVar13;
  double dVar14;
  Value *local_30;
  long *local_28;
  ExecutionEngine *local_20;
  undefined8 uStack_18;
  ulong local_10 [2];
  
  fVar1 = *(float *)(param_1 + 4);
  uStack_18 = *(undefined8 *)(param_2 + 8);
  local_20 = param_2;
  fVar2 = (float)FUN_001b9f00();
  if (fVar1 == fVar2) {
    uVar3 = FUN_00214c4c(local_20,param_1[3]);
  }
  else {
    fVar1 = *(float *)(param_1 + 4);
    if (fVar1 == 2.8026e-45) {
      uVar3 = (ulong)(uint)*(float *)param_1 | 0x3800000000000;
      goto LAB_002558fc;
    }
    if (fVar1 != 4.2039e-45) {
      if (fVar1 == 1.4013e-45) {
        uVar3 = (ulong)*(byte *)param_1 | 0x3000000000000;
        goto LAB_002558fc;
      }
      if (fVar1 == 8.40779e-45) {
        dVar14 = *param_1;
      }
      else {
        if (fVar1 != 5.32493e-44) {
          if (fVar1 == 1.4013e-44) {
            uVar3 = QV4::ExecutionEngine::newString(param_2,(QString *)param_1[3]);
          }
          else if (fVar1 == 1.68156e-44) {
            uVar3 = QV4::ExecutionEngine::newArrayBuffer(param_2,(QByteArray *)param_1[3]);
          }
          else if (fVar1 == 5.46506e-44) {
            pQVar10 = (QObject *)*param_1;
            if (pQVar10 != (QObject *)0x0) {
              pbVar4 = (byte *)FUN_001c05e8(pQVar10,1);
              if ((*pbVar4 >> 3 & 1) == 0) {
                *pbVar4 = *pbVar4 & 0xfb;
              }
            }
            uVar3 = QV4::QObjectWrapper::wrap(local_20,pQVar10);
          }
          else {
            fVar2 = (float)FUN_00242998();
            if (fVar1 == fVar2) {
              plVar13 = (long *)param_1[3];
              uVar3 = 0;
              uVar5 = QV4::ExecutionEngine::newArrayObject(local_20,0);
              puVar11 = *(ulong **)(local_20 + 8);
              *(ulong **)(local_20 + 8) = puVar11 + 1;
              *puVar11 = uVar5;
              lVar6 = *plVar13;
              QV4::ArrayData::realloc(puVar11,0,*(int *)(lVar6 + 0xc) - *(int *)(lVar6 + 8),0);
              puVar12 = *(undefined8 **)(local_20 + 8);
              *(undefined8 **)(local_20 + 8) = puVar12 + 1;
              *puVar12 = 0;
              while( true ) {
                lVar6 = *plVar13;
                if (*(int *)(lVar6 + 0xc) - *(int *)(lVar6 + 8) <= (int)uVar3) break;
                uVar7 = QV4::QObjectWrapper::wrap
                                  (local_20,*(QObject **)
                                             (lVar6 + (uVar3 + (long)*(int *)(lVar6 + 8)) * 8 + 0x10
                                             ));
                *puVar12 = uVar7;
                uVar5 = uVar3 & 0xffffffff;
                uVar3 = uVar3 + 1;
                (**(code **)(*(long *)(**(long **)(*puVar11 + 0x10) + 0x10) + 0xd8))
                          (puVar11,uVar5,puVar12);
              }
              if (*(char *)(*(long *)(*(long *)*puVar11 + 0x10) + 0x13) == '\x04') {
                lVar6 = FUN_00212598();
                plVar13 = (long *)*puVar11;
                if (*(short *)(*(long *)(*plVar13 + 0x10) + 10) == 0) {
                  *(long *)(plVar13[1] + 0x10) = lVar6;
                }
                else {
                  plVar13[*(ushort *)(*(long *)(*plVar13 + 0x10) + 8)] = lVar6;
                }
              }
              uVar3 = *puVar11;
              goto LAB_002558fc;
            }
            fVar1 = *(float *)(param_1 + 4);
            fVar2 = (float)FUN_0025a5f8();
            if (fVar1 == fVar2) {
              uVar3 = *(ulong *)param_1[3];
              goto LAB_002558fc;
            }
            fVar1 = *(float *)(param_1 + 4);
            if (fVar1 == 6.5861e-44) {
              uVar3 = FUN_00231984(local_20,param_1[3]);
            }
            else if (fVar1 == 6.44597e-44) {
              uVar3 = FUN_00231714(local_20,param_1[3]);
            }
            else {
              if (fVar1 != 6.30584e-44) {
                if (fVar1 == 5.74532e-44 || fVar1 == -NAN) {
                  QVariant::QVariant((QVariant *)local_10,(QVariant *)param_1[3]);
                  local_28 = (long *)QV4::ExecutionEngine::fromVariant
                                               (local_20,(QVariant *)local_10);
                  FUN_00214bc4(&local_30,&local_20,&local_28);
                  plVar13 = *(long **)(local_20 + 8);
                  *(long **)(local_20 + 8) = plVar13 + 1;
                  local_28 = plVar13;
                  pQVar8 = QV4::Value::as<QV4::QObjectWrapper>(local_30);
                  if (pQVar8 == (QObjectWrapper *)0x0) {
                    lVar6 = 0;
                  }
                  else {
                    lVar6 = *(long *)pQVar8;
                  }
                  *plVar13 = lVar6;
                  lVar9 = FUN_0025a0fc(&local_28);
                  if ((lVar9 != 0) && (lVar6 = FUN_002427c4(lVar6 + 0x18), lVar6 != 0)) {
                    pbVar4 = (byte *)FUN_001c05e8(lVar6,1);
                    if ((*pbVar4 >> 3 & 1) == 0) {
                      *pbVar4 = *pbVar4 & 0xfb;
                    }
                  }
                  uVar3 = *(ulong *)local_30;
                  QVariant::~QVariant((QVariant *)local_10);
                }
                else {
                  uVar3 = 0;
                }
                goto LAB_002558fc;
              }
              uVar3 = FUN_00231838(local_20,param_1[3]);
            }
          }
          goto LAB_002558e0;
        }
        dVar14 = (double)*(float *)param_1;
      }
      FUN_001ebd14(dVar14,local_10);
      uVar3 = local_10[0];
      goto LAB_002558fc;
    }
    uVar3 = FUN_00212598(*(float *)param_1);
  }
LAB_002558e0:
LAB_002558fc:
  *(undefined8 *)(local_20 + 8) = uStack_18;
  return uVar3;
}

