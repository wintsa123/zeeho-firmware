// 功能：实现 PutSdsVariables：设置、写入或发送数据；调用 FUN_001bacf4、CsrBtSdcGetUint8Direct、CsrBtSdcGetAttribute、CsrBtSdcGetTypeDescriptorInsideList、CsrBtSdcGetUint16Value，操作全局量 DAT_00319058、LAB_001bb3b6，根据条件分支处理，包含循环遍历。
// 名称：PutSdsVariables
// 地址：0x1bb208
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void PutSdsVariables(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  ushort uVar2;
  bool bVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  short *psVar8;
  uint uVar9;
  short *psVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  uint *puVar14;
  char local_3b;
  short local_3a;
  uint local_38;
  int local_34;
  int local_30;
  int local_2c;

  psVar8 = *(short **)(param_1 + 0xbc);
  piVar13 = &__stack_chk_guard;
  uVar2 = *(ushort *)(&DAT_00319058 + (uint)*(byte *)(param_1 + 0xf6) * 2);
  local_2c = __stack_chk_guard;
  if (uVar2 == 0x101) {
    FUN_001bacf4(psVar8 + 6,param_2,param_3,0x101);
  }
  else if (uVar2 < 0x102) {
    if (uVar2 == 8) {
      uVar4 = CsrBtSdcGetUint8Direct(param_2,param_3,8,(int)psVar8 + 3);
      *(undefined1 *)(psVar8 + 1) = uVar4;
    }
    else if (uVar2 < 9) {
      if (uVar2 == 4) {
        puVar14 = &local_38;
        iVar5 = CsrBtSdcGetAttribute
                          (param_2,param_3,4,&local_3b,puVar14,&local_34,&__stack_chk_guard,puVar14)
        ;
        uVar11 = local_38;
        if ((iVar5 != 0) && (local_30 = 0, local_38 != 0)) {
          bVar3 = false;
          uVar9 = 0;
          iVar5 = local_34;
          do {
            iVar6 = CsrBtSdcGetTypeDescriptorInsideList
                              (param_2,param_3,iVar5,&local_3b,puVar14,&local_30);
            if (iVar6 == 0) break;
            if ((local_3b == '0') || (local_30 = local_30 + local_38, local_3b != '\x18')) {
LAB_001bb3b6:
              if (bVar3) goto LAB_001bb3b8;
            }
            else {
              if (local_38 == 2) {
                iVar6 = iVar5;
              }
              else {
                iVar6 = iVar5 + 2;
              }
              iVar6 = CsrBtSdcGetUint16Value(param_2,param_3,iVar6,&local_3a);
              if ((iVar6 == 0) || (local_3a != 0xf)) goto LAB_001bb3b6;
LAB_001bb3b8:
              if ((local_3b == '\b') && (local_38 == 2)) {
                iVar6 = CsrBtSdcGetUint16Value(param_2,param_3,iVar5,&local_3a);
                if (iVar6 == 0) break;
                uVar11 = iVar5 + 3;
                psVar8[0xc] = 0;
                *psVar8 = local_3a;
                if ((param_2 <= uVar11) ||
                   (bVar1 = *(byte *)(param_3 + uVar11),
                   uVar9 = CsrBtReturnSizeDescriptorValue(bVar1), (bVar1 & 0xf8) != 0x30)) break;
                if (uVar9 == 1) {
                  if (param_2 <= iVar5 + 4U) break;
                  uVar9 = (uint)*(byte *)(param_3 + iVar5 + 4U);
                }
                uVar9 = (uVar9 - uVar9 / 3 & 0x1ffff) >> 1;
                sVar7 = (short)uVar9;
                psVar8[0xc] = sVar7;
                if (uVar9 != 0) {
                  psVar10 = psVar8 + 0xd;
                  if (0x32 < uVar9) {
                    sVar7 = 0x32;
                  }
                  uVar12 = 0;
                  if (0x32 < uVar9) {
                    psVar8[0xc] = sVar7;
                  }
                  goto LAB_001bb566;
                }
                break;
              }
              bVar3 = true;
            }
            uVar9 = uVar9 + local_30;
            iVar5 = iVar5 + local_30;
          } while (uVar9 < uVar11);
        }
      }
      else if (uVar2 == 6) {
        local_34 = 0;
        iVar5 = CsrBtGetNumOfLanguageBaseAttributeId(param_2,param_3,&local_34,psVar8 + 8);
        if (iVar5 != 0) {
          if ((ushort)psVar8[8] < 4) {
            iVar5 = (uint)(ushort)psVar8[8] * 6;
          }
          else {
            psVar8[8] = 3;
            iVar5 = 0x12;
          }
          iVar5 = CsrPmemAlloc(iVar5);
          *(int *)(psVar8 + 10) = iVar5;
          if (psVar8[8] != 0) {
            uVar11 = 0;
            while (iVar5 = CsrBtGetLanguageBaseAttributeIdElement
                                     (param_2,param_3,local_34,iVar5 + uVar11 * 6,&local_30),
                  iVar5 != 0) {
              uVar11 = uVar11 + 1;
              local_34 = local_30;
              if ((ushort)psVar8[8] <= uVar11) goto LAB_001bb268;
              iVar5 = *(int *)(psVar8 + 10);
            }
            psVar8[8] = 0;
          }
        }
      }
    }
    else if (uVar2 == 9) {
      puVar14 = &local_38;
      iVar5 = CsrBtSdcGetAttribute
                        (param_2,param_3,9,&local_3b,puVar14,&local_34,&__stack_chk_guard,puVar14);
      uVar11 = local_38;
      if (iVar5 != 0) {
        uVar9 = 0;
        local_30 = 0;
        if (local_38 != 0) {
          iVar5 = local_34;
          while (iVar6 = CsrBtSdcGetTypeDescriptorInsideList
                                   (param_2,param_3,iVar5,&local_3b,puVar14,&local_30), iVar6 != 0)
          {
            if (((local_3b != '0') && (local_30 = local_30 + local_38, local_3b == '\b')) &&
               (local_38 == 2)) {
              iVar5 = CsrBtSdcGetUint16Value(param_2,param_3,iVar5,&local_3a);
              if (iVar5 != 0) {
                psVar8[2] = local_3a;
              }
              break;
            }
            uVar9 = uVar9 + local_30;
            iVar5 = iVar5 + local_30;
            if (uVar11 <= uVar9) break;
          }
        }
      }
    }
    else if (uVar2 == 0x100) {
      FUN_001bacf4(psVar8 + 4,param_2,param_3,0x100);
    }
  }
  else if (uVar2 == 0x30c) {
    uVar4 = CsrBtSdcGetUint32Direct(param_2,param_3,0x30c,psVar8 + 0x42);
    *(undefined1 *)(psVar8 + 0x41) = uVar4;
  }
  else if (uVar2 < 0x30d) {
    if (uVar2 == 0x30a) {
      CsrBtSdcGetUint16Direct(param_2,param_3,0x30a,psVar8 + 3);
    }
    else if (uVar2 == 0x30b) {
      uVar4 = CsrBtSdcGetUint16Direct(param_2,param_3,0x30b,psVar8 + 0x40);
      *(undefined1 *)(psVar8 + 0x3f) = uVar4;
    }
  }
  else if (uVar2 == 0x30d) {
    FUN_001bacf4(psVar8 + 0x46,param_2,param_3,0x30d);
  }
  else if (uVar2 == 0x30e) {
    FUN_001bacf4(psVar8 + 0x4a,param_2,param_3,0x30e);
  }
LAB_001bb268:
  if (local_2c != *piVar13) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
  while( true ) {
    uVar12 = uVar12 + 1;
    uVar11 = uVar11 + 3;
    psVar10 = psVar10 + 1;
    if ((ushort)psVar8[0xc] <= uVar12) break;
LAB_001bb566:
    iVar5 = CsrBtSdcGetUint16Value(param_2,param_3,uVar11,psVar10);
    if (iVar5 == 0) {
      psVar8[0xc] = 0;
      break;
    }
  }
  goto LAB_001bb268;
}
