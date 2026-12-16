// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrMblkGetLength、dm_acl_is_ble、dm_amp_getdatacredits、CsrMblkDuplicateRegion、CsrMemDup，操作全局量 LAB_0026cf2c、LAB_0026cfe0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0026cec0
// 地址：0x26cec0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0026cec0(int param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  int *piVar8;
  ushort uVar9;
  uint uVar10;
  int iVar11;
  undefined8 uVar12;
  ushort local_34;
  short local_32;
  short local_30;
  int local_2c;

  iVar11 = *(int *)(param_2 + 0x14);
  local_2c = __stack_chk_guard;
  if (iVar11 != 0) {
    uVar1 = *(ushort *)(param_1 + -0x54);
    uVar2 = 0;
    if (*(int *)(iVar11 + 0x10) != 0) {
      uVar2 = CsrMblkGetLength();
    }
    uVar10 = (uint)*(ushort *)(iVar11 + 0x1a);
    local_34 = 0;
    if (uVar10 == 0) {
      local_34 = (ushort)*(byte *)(iVar11 + 8);
      if ((int)((uint)(ushort)LYMCB._26_2_ << 0x18) < 0) {
        if (*(short *)(iVar11 + 0x18) == 0) {
          uVar9 = 0;
        }
        else {
          uVar9 = 0x2000;
        }
      }
      else {
        uVar9 = 0x2000;
      }
    }
    else {
      uVar9 = 0x1000;
    }
    sVar7 = *(short *)(iVar11 + 0xc);
    sVar6 = *(short *)(iVar11 + 10);
    while( true ) {
      local_30 = sVar6 - sVar7;
      local_32 = (short)uVar2 - (short)uVar10;
      iVar5 = dm_acl_is_ble(param_1 + -0x58);
      iVar5 = dm_amp_getdatacredits(param_2,&local_34,iVar5 != 0);
      if (iVar5 == 0) break;
      *(short *)(iVar11 + 0x1c) = (short)iVar5 + *(short *)(iVar11 + 0x1c);
      iVar5 = 0;
      if ((local_32 != 0) &&
         (iVar5 = CsrMblkDuplicateRegion
                            (*(undefined4 *)(iVar11 + 0x10),*(undefined2 *)(iVar11 + 0x1a)),
         iVar5 == 0)) break;
      if (local_34 != 0) {
        uVar3 = CsrMemDup(iVar11 + 0x26);
        uVar12 = CsrMblkDataCreate(uVar3,local_34,1);
        uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
        iVar4 = (int)uVar12;
        if (iVar4 != 0) goto LAB_0026cf2c;
LAB_0026cfe0:
        CsrMblkDestroy(iVar5,uVar3);
        break;
      }
      iVar4 = 0;
LAB_0026cf2c:
      iVar5 = CsrMblkJoinChain(iVar4,iVar5);
      if (local_30 != 0) {
        uVar3 = CsrMemDup((uint)*(ushort *)(iVar11 + 0xc) + iVar11 + 0x24);
        iVar4 = CsrMblkDataCreate(uVar3,local_30,1);
        uVar3 = 0;
        if (iVar4 == 0) goto LAB_0026cfe0;
      }
      uVar3 = CsrMblkJoinChain(iVar5);
      CsrBtHcishimAclDataReq(0,0,uVar1 | uVar9,uVar3,0xffff);
      if (*(int *)(iVar11 + 4) != 3) {
        acl_activity(param_1 + -0x58);
      }
      uVar9 = *(short *)(iVar11 + 0x1a) + local_32;
      local_34 = 0;
      uVar10 = (uint)uVar9;
      sVar7 = *(short *)(iVar11 + 0xc) + local_30;
      sVar6 = *(short *)(iVar11 + 10);
      *(ushort *)(iVar11 + 0x1a) = uVar9;
      *(short *)(iVar11 + 0xc) = sVar7;
      if ((uVar2 == uVar10) && (sVar7 == sVar6)) {
        CsrMblkDestroy(*(undefined4 *)(iVar11 + 0x10));
        piVar8 = *(int **)(param_2 + 0x10);
        *(undefined4 *)(iVar11 + 0x10) = 0;
        if (piVar8 == (int *)0x0) {
          *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_2 + 0x14);
        }
        else {
          while ((int *)*piVar8 != (int *)0x0) {
            piVar8 = (int *)*piVar8;
          }
          *piVar8 = *(int *)(param_2 + 0x14);
        }
        uVar3 = 1;
        *(undefined4 *)(param_2 + 0x14) = 0;
        goto LAB_0026cfe8;
      }
      uVar9 = 0x1000;
    }
  }
  uVar3 = 0;
LAB_0026cfe8:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
