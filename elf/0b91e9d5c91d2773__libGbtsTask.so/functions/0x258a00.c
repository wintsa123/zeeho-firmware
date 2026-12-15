// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN_00257be8、FUN_00257970、sdp_uint16_r、writePtrValue、FUN_00257a64，操作全局量 LAB_00258ae6、LAB_00258a64，根据条件分支处理，包含循环遍历。
// 名称：FUN_00258a00
// 地址：0x258a00
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00258a00(int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  byte bVar3;
  bool bVar4;
  uint uVar5;
  bool bVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined1 *puVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  undefined1 *puVar20;
  uint uVar21;
  bool bVar22;
  int *local_8c;
  undefined4 local_78;
  int *local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  local_8c = sdsll._4_4_;
  if (sdsll._4_4_ == (int *)0x0) {
    local_78 = 0;
  }
  else {
    local_78 = 0;
    do {
      bVar6 = true;
      uVar16 = 0;
      do {
        puVar14 = (undefined1 *)(param_1 + uVar16);
        local_60 = local_8c;
        iVar8 = FUN_00257be8(puVar14,1,&local_4c);
        if (iVar8 == 0) {
          iVar8 = FUN_00257970(*(undefined1 *)(param_1 + uVar16));
          uVar16 = iVar8 + 1 + uVar16 & 0xffff;
          bVar6 = false;
        }
        else {
          uVar9 = sdp_uint16_r(local_60,4);
          uVar18 = 0;
          writePtrValue(&local_60,(int)local_60 + 0xe);
          do {
            iVar8 = FUN_00257a64((int)local_60 + uVar18);
            piVar7 = local_60;
            uVar19 = iVar8 + uVar18 & 0xffff;
            uVar18 = uVar19 + 1 & 0xffff;
            iVar17 = (int)local_60 + uVar18;
            iVar10 = FUN_002579e0(*(undefined1 *)((int)local_60 + uVar18));
            iVar8 = sdscb;
            if (iVar10 == 0) {
              *(undefined1 *)(sdscb + 0x5e) = 1;
              *(undefined2 *)(iVar8 + 0x60) = 3;
LAB_00258ae6:
              iVar8 = FUN_00257970(*puVar14);
              uVar16 = iVar8 + 1 + uVar16 & 0xffff;
              goto LAB_00258a64;
            }
            if (iVar10 == 1) {
              iVar8 = FUN_00257a64(iVar17);
              uVar11 = sdp_uint16_r(local_60,uVar19 - 1 & 0xffff);
              piVar7 = local_60;
              uVar21 = uVar11 - 4 & 0xffff;
              bVar22 = (uVar11 & 0xfff7) == 1;
              uVar5 = 1;
              if (!bVar22) {
                uVar5 = uVar21;
              }
              if ((uVar5 == 0 || (bVar22 || uVar21 == 1)) || (bVar22 = false, uVar11 == 0xd)) {
                iVar15 = uVar18 - 2;
                iVar10 = FUN_00257a64((int)local_60 + uVar18);
                iVar17 = FUN_00257928(*(undefined1 *)((int)piVar7 + uVar18));
                uVar18 = iVar17 + 3U & 0xffff;
                bVar3 = *(byte *)((int)piVar7 + uVar18 + iVar15 + -1);
                bVar22 = 0x1b < bVar3;
                if (bVar3 != 0x1c) {
                  bVar22 = bVar3 != 0x19;
                }
                if (bVar22 && (bVar3 != 0x1c && bVar3 != 0x1a)) {
                  iVar17 = FUN_00257928();
                  uVar18 = iVar17 + uVar18 & 0xffff;
                }
                bVar22 = false;
                do {
                  while( true ) {
                    iVar17 = uVar18 - 1;
                    if ((uVar11 == 0xd) &&
                       ((*(byte *)((int)piVar7 + iVar17 + iVar15) & 0xf8) == 0x30)) {
                      iVar17 = FUN_00257928();
                      uVar18 = iVar17 + uVar18 & 0xffff;
                      iVar17 = uVar18 - 1;
                    }
                    puVar20 = (undefined1 *)((int)piVar7 + iVar17 + iVar15);
                    iVar17 = FUN_00257be8(puVar20,0,&local_3c);
                    if ((((iVar17 == 0) || (local_4c != local_3c)) || (local_48 != local_38)) ||
                       (local_44 != local_34)) {
                      bVar4 = true;
                    }
                    else {
                      if (local_40 == local_30) {
                        bVar22 = true;
                      }
                      bVar4 = local_40 != local_30;
                    }
                    iVar17 = FUN_00257970(*puVar20);
                    uVar18 = uVar18 + iVar17 + 1 & 0xffff;
                    if ((iVar10 + 3U & 0xffff) <= uVar18) goto LAB_00258b74;
                    if ((*(byte *)((int)piVar7 + uVar18 + iVar15 + -1) & 0xf8) != 0x30) break;
                    iVar17 = FUN_00257928();
                    uVar18 = iVar17 + uVar18 & 0xffff;
                    if (!bVar4) goto LAB_00258b74;
                  }
                } while (bVar4);
              }
LAB_00258b74:
              uVar18 = (uVar19 + 2 & 0xffff) + iVar8;
            }
            else {
              iVar8 = sdp_uint16_r(piVar7,uVar19 - 1 & 0xffff);
              if (((iVar8 == 3) &&
                  (iVar8 = FUN_00257be8((int)local_60 + uVar18,0,&local_5c), iVar8 != 0)) &&
                 ((local_4c == local_5c && ((local_48 == local_58 && (local_44 == local_54)))))) {
                bVar22 = local_40 == local_50;
              }
              else {
                bVar22 = false;
              }
              iVar8 = FUN_00257a64((int)local_60 + uVar18);
              uVar18 = iVar8 + uVar19 + 2;
            }
            uVar18 = uVar18 & 0xffff;
            if (bVar22) goto LAB_00258ae6;
          } while (uVar18 < uVar9);
          iVar8 = FUN_00257970(*puVar14);
          uVar16 = uVar16 + iVar8 + 1 & 0xffff;
          bVar6 = false;
        }
LAB_00258a64:
      } while ((int)(param_2 + uVar16 + 3) < (int)(uint)*(ushort *)(sdscb + 0x1c));
      if (bVar6) {
        uVar12 = store_service_record_handle((int)local_8c + 10);
        puVar13 = (undefined4 *)CsrPmemAlloc(8);
        iVar8 = sdscb;
        sVar1 = *(short *)(sdscb + 0x30);
        if (sVar1 == 0) {
          *(undefined4 **)(sdscb + 0x2c) = puVar13;
        }
        else {
          *(undefined4 **)(*(int *)(sdscb + 0x34) + 4) = puVar13;
        }
        sVar2 = *(short *)(iVar8 + 0x38);
        *puVar13 = uVar12;
        puVar13[1] = 0;
        *(short *)(iVar8 + 0x30) = sVar1 + 1;
        *(short *)(iVar8 + 0x32) = sVar1 + 1;
        *(undefined4 **)(iVar8 + 0x34) = puVar13;
        if (sVar2 == (short)(sVar1 + 1)) {
          local_78 = 1;
          break;
        }
        local_78 = 1;
      }
      local_8c = (int *)*local_8c;
    } while (local_8c != (int *)0x0);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_78);
  }
  return;
}
