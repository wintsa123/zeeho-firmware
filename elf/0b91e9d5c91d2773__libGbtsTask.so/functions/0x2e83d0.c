// 功能：实现 CsrBtHoghSdPrimHandler：处理相关业务逻辑；调用 CsrBtHoghFindConnByAddr、CsrPmemAlloc、tbdaddr_copy、CsrSchedMessagePut、CsrCmnListElementGetFirst，使用字符串 "CsrBtSdDiscoverGattDatabaseReqSend ..."，并访问全局量 LAB_002e85ae，根据条件分支处理。
// 名称：CsrBtHoghSdPrimHandler
// 地址：0x2e83d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHoghSdPrimHandler(undefined4 param_1,short *param_2)

{
  undefined2 uVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined2 *puVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  void *pvVar15;
  void *__src;
  undefined1 *puVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  short *psVar19;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40;
  undefined1 auStack_3f [19];
  int local_2c;

  local_2c = __stack_chk_guard;
  if (*param_2 == -0x7fee) {
    psVar19 = param_2 + 2;
    iVar4 = CsrBtHoghFindConnByAddr(param_1,psVar19);
    if (iVar4 == 0) {
      puVar7 = (undefined2 *)CsrPmemAlloc(0x10);
      *puVar7 = 0x13;
      puVar7[1] = CSR_BT_HOGH_IFACEQUEUE;
      tbdaddr_copy(puVar7 + 2,psVar19);
      CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar7);
    }
    else if (*(int *)(param_2 + 10) == 0xf0000) {
      if ((int)((uint)*(byte *)(iVar4 + 0x4e) << 0x1f) < 0) {
        uVar5 = *(undefined4 *)(param_2 + 8);
        for (piVar8 = (int *)CsrCmnListElementGetFirst(uVar5); piVar8 != (int *)0x0;
            piVar8 = (int *)*piVar8) {
          iVar6 = CsrBtSdGattDbCompareServiceUuid16(piVar8,0x1812);
          if (iVar6 == 0) {
            iVar6 = CsrBtSdGattDbCompareServiceUuid16(piVar8,0x180f);
            if (iVar6 == 0) {
              iVar6 = CsrBtSdGattDbCompareServiceUuid16(piVar8,0x180a);
              if (iVar6 == 0) {
                iVar6 = CsrBtSdGattDbCompareServiceUuid16(piVar8,0x1813);
                if (iVar6 == 0) {
                  iVar6 = CsrBtSdGattDbCompareServiceUuid16(piVar8,0x1800);
                  if (iVar6 != 0) {
                    iVar6 = CsrCmnListSearch(piVar8 + 7,CsrBtSdGattDbCompareCharacUuid16,0x2a00);
                    if (((iVar6 != 0) && (*(int *)(iVar6 + 0x24) != 0)) &&
                       (*(short *)(iVar6 + 0x20) != 0)) {
                      CsrPmemFree(*(undefined4 *)(iVar4 + 0x20));
                      pvVar15 = (void *)CsrPmemAlloc(*(ushort *)(iVar6 + 0x20) + 1);
                      pvVar15 = memset(pvVar15,0,*(ushort *)(iVar6 + 0x20) + 1);
                      uVar2 = *(ushort *)(iVar6 + 0x20);
                      __src = *(void **)(iVar6 + 0x24);
                      *(void **)(iVar4 + 0x20) = pvVar15;
                      memcpy(pvVar15,__src,(uint)uVar2);
                    }
                    iVar6 = CsrCmnListSearch(piVar8 + 7,CsrBtSdGattDbCompareCharacUuid16,0x2a04);
                    if (((iVar6 != 0) &&
                        (puVar7 = *(undefined2 **)(iVar6 + 0x24), puVar7 != (undefined2 *)0x0)) &&
                       (*(short *)(iVar6 + 0x20) == 8)) {
                      *(undefined2 *)(iVar4 + 0x3a) = *puVar7;
                      *(undefined2 *)(iVar4 + 0x3c) = puVar7[1];
                      *(undefined2 *)(iVar4 + 0x3e) = puVar7[2];
                      uVar1 = puVar7[3];
                      *(undefined1 *)(iVar4 + 0x38) = 0;
                      *(undefined2 *)(iVar4 + 0x40) = uVar1;
                    }
                  }
                }
                else {
                  iVar6 = CsrCmnListSearch(piVar8 + 7,CsrBtSdGattDbCompareCharacUuid16,0x2a4f);
                  if (iVar6 != 0) {
                    *(undefined2 *)(iVar4 + 0x4a) = *(undefined2 *)(iVar6 + 0x1a);
                  }
                  iVar6 = CsrCmnListSearch(piVar8 + 7,CsrBtSdGattDbCompareCharacUuid16,0x2a31);
                  if (iVar6 != 0) {
                    *(undefined2 *)(iVar4 + 0x4c) = *(undefined2 *)(iVar6 + 0x1a);
                  }
                  *(byte *)(iVar4 + 0x4e) = *(byte *)(iVar4 + 0x4e) | 4;
                }
              }
              else {
                iVar6 = CsrCmnListSearch(piVar8 + 7,CsrBtSdGattDbCompareCharacUuid16,0x2a50);
                if (((iVar6 != 0) &&
                    (puVar17 = *(undefined4 **)(iVar6 + 0x24), puVar17 != (undefined4 *)0x0)) &&
                   (*(short *)(iVar6 + 0x20) == 8)) {
                  uVar18 = puVar17[1];
                  *(undefined4 *)(iVar4 + 0x68) = *puVar17;
                  *(undefined4 *)(iVar4 + 0x6c) = uVar18;
                }
              }
            }
            else {
              iVar6 = CsrCmnListSearch(uVar5,CsrBtSdGattDbIsServiceHandleIncluded,(int)piVar8 + 0x1a
                                      );
              if ((iVar6 == 0) &&
                 (iVar6 = CsrCmnListSearch(piVar8 + 7,CsrBtSdGattDbCompareCharacUuid16,0x2a19),
                 iVar6 != 0)) {
                uVar1 = *(undefined2 *)((int)piVar8 + 0x1a);
                uVar3 = *(undefined2 *)(piVar8 + 0x13);
                iVar10 = CsrCmnListElementAddLast(iVar4 + 0x50,0x3c);
                uVar18 = *(undefined4 *)(iVar4 + 0x58);
                *(undefined2 *)(iVar10 + 0xc) = uVar1;
                *(undefined2 *)(iVar10 + 0xe) = uVar3;
                *(char *)(iVar10 + 8) = (char)uVar18 + -1;
                FUN_002e834c(iVar10,iVar6,0,7);
              }
              *(byte *)(iVar4 + 0x4e) = *(byte *)(iVar4 + 0x4e) | 2;
            }
          }
          else {
            piVar9 = (int *)CsrCmnListElementGetFirst(piVar8 + 7);
            uVar1 = *(undefined2 *)((int)piVar8 + 0x1a);
            uVar3 = *(undefined2 *)(piVar8 + 0x13);
            iVar6 = CsrCmnListElementAddLast(iVar4 + 0x50,0x3c);
            uVar18 = *(undefined4 *)(iVar4 + 0x58);
            *(undefined2 *)(iVar6 + 0xc) = uVar1;
            *(undefined2 *)(iVar6 + 0xe) = uVar3;
            *(char *)(iVar6 + 8) = (char)uVar18 + -1;
            for (; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
              while (iVar10 = CsrBtSdGattDbCompareCharacUuid16(piVar9,0x2a4e), iVar10 == 0) {
                iVar10 = CsrBtSdGattDbCompareCharacUuid16(piVar9,0x2a4b);
                if (iVar10 == 0) {
                  iVar10 = CsrBtSdGattDbCompareCharacUuid16(piVar9,0x2a4d);
                  if (iVar10 == 0) {
                    iVar10 = CsrBtSdGattDbCompareCharacUuid16(piVar9,0x2a4a);
                    if (iVar10 == 0) {
                      iVar10 = CsrBtSdGattDbCompareCharacUuid16(piVar9,0x2a4c);
                      if (iVar10 == 0) {
                        iVar10 = CsrBtSdGattDbCompareCharacUuid16(piVar9,0x2a33);
                        if (iVar10 == 0) {
                          iVar10 = CsrBtSdGattDbCompareCharacUuid16(piVar9,0x2a22);
                          if (iVar10 == 0) {
                            iVar10 = CsrBtSdGattDbCompareCharacUuid16(piVar9,0x2a32);
                            if (iVar10 != 0) {
                              FUN_002e834c(iVar6,piVar9,0,6);
                            }
                          }
                          else {
                            FUN_002e834c(iVar6,piVar9,0,5);
                          }
                        }
                        else {
                          FUN_002e834c(iVar6,piVar9,0,4);
                        }
                      }
                      else {
                        *(undefined2 *)(iVar6 + 0x16) = *(undefined2 *)((int)piVar9 + 0x1a);
                      }
                    }
                    else if ((undefined4 *)piVar9[9] != (undefined4 *)0x0) {
                      *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)piVar9[9];
                    }
                  }
                  else {
                    iVar10 = CsrCmnListSearch(piVar9 + 10,CsrBtSdGattDbCompareDescUuid16,0x2908);
                    if (((iVar10 != 0) &&
                        (puVar16 = *(undefined1 **)(iVar10 + 0x20), puVar16 != (undefined1 *)0x0))
                       && (*(short *)(iVar10 + 0x1e) == 2)) {
                      FUN_002e834c(iVar6,piVar9,*puVar16,puVar16[1]);
                    }
                  }
                  goto LAB_002e85ae;
                }
                for (piVar11 = (int *)CsrCmnListElementGetFirst(piVar9 + 10); piVar11 != (int *)0x0;
                    piVar11 = (int *)*piVar11) {
                  while ((iVar10 = CsrBtSdGattDbCompareDescUuid16(piVar11,0x2907), iVar10 != 0 &&
                         (piVar12 = (int *)CsrCmnListElementGetFirst(piVar8 + 0xd),
                         piVar12 != (int *)0x0))) {
                    do {
                      local_40 = (undefined1)*(ushort *)((int)piVar11 + 0x1e);
                      memcpy(auStack_3f,(void *)piVar11[8],(uint)*(ushort *)((int)piVar11 + 0x1e));
                      for (piVar13 = (int *)CsrCmnListElementGetFirst(piVar12[2] + 0x1c);
                          piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
                        while ((((iVar10 = CsrBtSdGattDbCompareCharacUuid(piVar13,&local_40),
                                 iVar10 != 0 &&
                                 (iVar10 = CsrCmnListSearch(piVar13 + 10,
                                                            CsrBtSdGattDbCompareDescUuid16,0x2908),
                                 iVar10 != 0)) && (*(int *)(iVar10 + 0x20) != 0)) &&
                               (*(short *)(iVar10 + 0x1e) == 2))) {
                          FUN_002e834c(iVar6,piVar13,*(undefined1 *)piVar11[8],
                                       ((undefined1 *)piVar11[8])[1]);
                          piVar13 = (int *)*piVar13;
                          if (piVar13 == (int *)0x0) goto LAB_002e8670;
                        }
                      }
LAB_002e8670:
                      piVar12 = (int *)*piVar12;
                    } while (piVar12 != (int *)0x0);
                    piVar11 = (int *)*piVar11;
                    if (piVar11 == (int *)0x0) goto LAB_002e867c;
                  }
                }
LAB_002e867c:
                iVar10 = piVar9[8];
                iVar14 = piVar9[9];
                *(short *)(iVar6 + 0x1c) = (short)iVar10;
                uVar18 = CsrMemDup(iVar14,(short)iVar10);
                piVar9 = (int *)*piVar9;
                *(undefined4 *)(iVar6 + 0x20) = uVar18;
                if (piVar9 == (int *)0x0) goto LAB_002e869c;
              }
              puVar16 = (undefined1 *)piVar9[9];
              *(undefined2 *)(iVar6 + 0x12) = *(undefined2 *)((int)piVar9 + 0x1a);
              if (puVar16 != (undefined1 *)0x0) {
                *(undefined1 *)(iVar6 + 0x10) = *puVar16;
              }
LAB_002e85ae:
            }
          }
LAB_002e869c:
        }
        CsrBtHoghChangeConnState(iVar4,3,param_2[10]);
        local_48 = *(undefined4 *)(iVar4 + 8);
        local_44 = *(undefined4 *)(iVar4 + 0x1c);
        CsrCmnListIterate(*(undefined4 *)(param_2 + 8),CsrBtSdGattEnableServiceNotifications,
                          &local_48);
        CsrBtHoghWriteScanParams(iVar4);
        uVar5 = CsrBtGattSecurityReq_struct
                          (*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0x1c),
                           *(undefined2 *)(iVar4 + 0x24));
        CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar5);
      }
      else {
        iVar6 = CsrCmnListSearch(*(undefined4 *)(param_2 + 8),CsrBtSdGattDbCompareServiceUuid16,
                                 0x1812);
        if (iVar6 == 0) {
          CsrBtHoghRemoveConnInst(iVar4,3,0x34);
        }
        else {
          iVar6 = ap_is_log_enable();
          if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
            __android_log_print(4,&DAT_002fd634,"CsrBtSdDiscoverGattDatabaseReqSend ...");
          }
          puVar7 = (undefined2 *)CsrPmemAlloc(0x18);
          *puVar7 = 0x12;
          *(undefined4 *)(puVar7 + 8) = 0;
          *(undefined1 *)(puVar7 + 10) = 0;
          puVar7[1] = CSR_BT_HOGH_IFACEQUEUE;
          tbdaddr_copy(puVar7 + 2,psVar19);
          CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar7);
          *(byte *)(iVar4 + 0x4e) = *(byte *)(iVar4 + 0x4e) | 1;
        }
      }
    }
    else if (*(int *)(param_2 + 10) == 0xf000c) {
      *(undefined1 *)(iVar4 + 0x4e) = 0;
      CsrBtHoghChangeConnState(iVar4,7,param_2[10]);
      CsrBtHoghClearSavedPrims(iVar4,1,0x34);
      CsrCmnListDeinit(iVar4 + 0x50);
      uVar5 = CsrBtGattParamConnUpdateReq_struct
                        (*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0x1c),6,0x28,0,0x800,0,0
                         ,1,0);
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar5);
      CsrBtHoghChangeConnState(iVar4,2,param_2[10]);
    }
    else {
      CsrBtHoghRemoveConnInst(iVar4,param_2[10],param_2[0xb]);
    }
  }
  else if (*param_2 != -0x7fed) {
    CsrBtSdPrivateFreeUpstreamMessageContents(0x11e);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
