// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrCmnListSearch、CsrBtGattStdBtConnIdCfmSend、CsrBtGattQueueRestoreHandler、CsrBtUtilBllGetNofEntriesEx、CsrBtUtilSdrGetServiceUuid32AndResult，操作全局量 LAB_002e523e、LAB_002e51e8，根据条件分支处理，包含循环遍历。
// 名称：FUN_002e50e8
// 地址：0x2e50e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002e50e8(int param_1,int param_2,undefined4 param_3,undefined4 param_4,short param_5,
                 short param_6)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined2 *puVar10;
  undefined4 uVar11;
  int iVar12;
  undefined1 *puVar13;
  uint uVar14;
  uint uVar15;
  undefined1 *puVar16;
  uint uVar17;
  uint uVar18;
  undefined4 local_a4;
  uint local_9c;
  int local_7c [2];
  char local_71;
  short local_70;
  undefined1 auStack_6e [2];
  undefined1 auStack_6c [2];
  short local_6a;
  undefined1 auStack_68 [4];
  uint local_64;
  int local_60;
  uint local_5c;
  uint local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 local_44;
  undefined3 uStack_43;
  undefined1 local_40;
  undefined1 auStack_3f [3];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 local_30 [4];
  int local_2c;

  local_2c = __stack_chk_guard;
  local_7c[0] = param_2;
  iVar4 = CsrCmnListSearch(param_1 + 0x10,CsrBtGattQueueFindBtConnId,param_1 + 0xa4);
  if ((iVar4 != 0) && (iVar12 = *(int *)(iVar4 + 0x10), iVar12 != 0)) {
    if (*(char *)(iVar4 + 0x14) != '\x04') {
      if ((param_5 != 0 || param_6 != 0xc) || (local_7c[0] == 0)) {
        CsrBtGattStdBtConnIdCfmSend
                  (0x8012,*(undefined4 *)(iVar4 + 0xc),param_5,param_6,*(undefined4 *)(iVar4 + 8));
        CsrBtGattQueueRestoreHandler(param_1,iVar4);
        goto LAB_002e523e;
      }
      uVar5 = CsrBtUtilBllGetNofEntriesEx();
      if (uVar5 == 0) {
        local_a4 = 0xd;
      }
      else {
        local_a4 = 0xd;
        uVar17 = 0;
        do {
          iVar6 = CsrBtUtilSdrGetServiceUuid32AndResult
                            (local_7c[0],uVar17,auStack_68,&local_70,auStack_6e,auStack_6c);
          iVar9 = local_7c[0];
          if ((iVar6 != 0) && (local_70 == 0)) {
            iVar7 = CsrBtUtilSdrGetDataElementSequenceDataAttributeFromAttributeUuid
                              (local_7c[0],uVar17 & 0xffff,1,&local_60,&local_64);
            iVar6 = local_60;
            uVar14 = local_64;
            if (iVar7 != 0) {
              uVar15 = local_64 & 0xffff;
              iVar7 = 0;
              local_58 = 0;
              uVar18 = 0;
LAB_002e51e8:
              if (uVar18 < uVar14) {
                do {
                  iVar8 = CsrBtSdcGetTypeDescriptorInsideList
                                    (uVar15,iVar6,iVar7,&local_6a,&local_5c,&local_58);
                } while (iVar8 == 0);
                if ((((char)local_6a == '0') ||
                    (local_58 = local_58 + local_5c, (char)local_6a != '\x18')) ||
                   (uVar14 < local_5c + 1 + iVar7)) goto LAB_002e5218;
                iVar8 = iVar6 + iVar7 + 1;
                if (local_5c == 2) {
                  _local_40 = CONCAT31(auStack_3f,2);
                  memset(auStack_3f,0,0x10);
                  uVar11 = _local_40;
                  auStack_3f[2] = SUB41(uVar11,3);
                  _local_40 = CONCAT12(*(undefined1 *)(iVar6 + iVar7 + 1),
                                       CONCAT11(*(undefined1 *)(iVar8 + 1),local_40));
                  local_54._1_3_ = (undefined3)((uint)_local_40 >> 8);
                  local_54 = CONCAT31(local_54._1_3_,local_40);
                  _local_44 = CONCAT31(uStack_43,local_30[0]);
                  goto LAB_002e52d8;
                }
                if (local_5c == 0x10) {
                  puVar16 = (undefined1 *)(iVar8 + 0x10);
                  puVar13 = &local_40;
                  _local_40 = CONCAT31(auStack_3f,0x10);
                  do {
                    puVar16 = puVar16 + -1;
                    puVar13 = puVar13 + 1;
                    *puVar13 = *puVar16;
                  } while (puVar13 != local_30);
                  local_54 = CONCAT31(auStack_3f,0x10);
                  _local_44 = CONCAT31(uStack_43,local_30[0]);
LAB_002e52d8:
                  uStack_50 = uStack_3c;
                  uStack_4c = uStack_38;
                  uStack_48 = uStack_34;
                  iVar9 = CsrBtUtilSdrGetDataElementSequenceDataAttributeFromAttributeUuid
                                    (iVar9,uVar17 & 0xffff,4,&local_60,&local_64);
                  if (iVar9 != 0) {
                    iVar9 = 0;
                    uVar14 = 0;
                    sVar2 = 0;
                    local_58 = 0;
                    local_9c = 0;
                    while (uVar14 < local_64) {
                      iVar6 = CsrBtSdcGetTypeDescriptorInsideList
                                        (local_64 & 0xffff,local_60,iVar9,&local_71,&local_5c,
                                         &local_58);
                      if (iVar6 != 0) {
                        if ((local_71 == '0') ||
                           (local_58 = local_58 + local_5c, local_71 != '\x18')) {
LAB_002e532e:
                          uVar18 = local_5c;
                          if (((local_9c != 0) && (local_71 == '\b')) && (local_5c == 2)) {
                            iVar6 = CsrBtSdcGetUint16Value
                                              (local_64 & 0xffff,local_60,iVar9,&local_6a);
                            sVar3 = local_6a;
                            if (iVar6 != 0) {
                              if (local_9c != 1) {
                                uVar14 = (uint)*(byte *)(iVar12 + 0xc);
                                if (((uVar14 == 2) && (*(short *)(iVar12 + 0xd) == 0x2800)) ||
                                   (((local_54 & 0xff) == uVar14 &&
                                    (iVar9 = memcmp((void *)(iVar12 + 0xd),
                                                    (void *)((int)&local_54 + 1),uVar14), iVar9 == 0
                                    )))) {
                                  local_a4 = 0;
                                  puVar10 = (undefined2 *)CsrPmemAlloc(0x24);
                                  uVar11 = *(undefined4 *)(iVar4 + 0xc);
                                  uVar1 = *(ushort *)(iVar4 + 10);
                                  *puVar10 = 0x8011;
                                  *(undefined4 *)(puVar10 + 2) = uVar11;
                                  puVar10[6] = sVar2;
                                  *(uint *)(puVar10 + 4) = (uint)uVar1 << 0x10;
                                  puVar10[7] = sVar3;
                                  *(uint *)(puVar10 + 8) = local_54;
                                  *(undefined4 *)(puVar10 + 10) = uStack_50;
                                  *(undefined4 *)(puVar10 + 0xc) = uStack_4c;
                                  *(undefined4 *)(puVar10 + 0xe) = uStack_48;
                                  *(char *)(puVar10 + 0x10) = (char)_local_44;
                                  CsrBtGattMessagePut(*(undefined2 *)(iVar4 + 0xc),puVar10);
                                }
                                break;
                              }
                              local_9c = uVar18;
                              sVar2 = local_6a;
                            }
                          }
                        }
                        else {
                          if (local_9c != 0) break;
                          if (local_5c == 2) {
                            iVar6 = iVar9;
                          }
                          else {
                            iVar6 = iVar9 + 2;
                          }
                          iVar6 = CsrBtSdcGetUint16Value(local_64 & 0xffff,local_60,iVar6,&local_6a)
                          ;
                          if (iVar6 != 0) {
                            local_9c = (uint)(local_6a == 7);
                            goto LAB_002e532e;
                          }
                        }
                        uVar14 = uVar14 + local_58;
                        iVar9 = iVar9 + (local_58 & 0xffff);
                      }
                    }
                  }
                }
              }
            }
          }
          uVar17 = uVar17 + 1;
        } while (uVar17 != uVar5);
      }
      CsrBtGattStdBtConnIdCfmSend
                (0x8012,*(undefined4 *)(iVar4 + 0xc),local_a4,0x2e,*(undefined4 *)(iVar4 + 8));
    }
    CsrBtGattQueueRestoreHandler(param_1,iVar4);
  }
LAB_002e523e:
  CsrBtUtilBllFreeLinkedList(local_7c,CsrBtUtilBllPfreeWrapper);
  iVar4 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  if (local_2c != iVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_002e5218:
  iVar7 = iVar7 + local_58;
  uVar18 = uVar18 + local_58;
  goto LAB_002e51e8;
}
