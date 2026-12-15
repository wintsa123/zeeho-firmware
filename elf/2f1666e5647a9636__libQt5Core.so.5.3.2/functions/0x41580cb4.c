// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QArrayData::allocate、qBadAlloc、FUN_4157fc72、FUN_414d5546、QArrayData::deallocate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41580cb4
// 地址：0x41580cb4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41580cb4(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;

  if (param_3 == 0) {
    puVar6 = QArrayData::shared_null;
  }
  else {
    puVar6 = (undefined1 *)*param_1;
    if (((*(uint *)((int)puVar6 + 8) & 0x7fffffff) == param_3) && (*(uint *)puVar6 < 2)) {
      if ((int)*(uint *)((int)puVar6 + 4) < (int)param_2) {
        uVar3 = *(uint *)((int)puVar6 + 0xc);
        for (puVar5 = (undefined4 *)(*(uint *)((int)puVar6 + 4) * 0x1c + uVar3 + (int)puVar6);
            (undefined4 *)(param_2 * 0x1c + uVar3 + (int)puVar6) != puVar5; puVar5 = puVar5 + 7) {
          *puVar5 = 0xffffffff;
          puVar5[1] = 0xffffffff;
          puVar5[2] = 0;
          puVar5[3] = 0;
          puVar5[4] = 0xffffffff;
          puVar5[5] = 0xffffffff;
        }
      }
      *(uint *)((int)puVar6 + 4) = param_2;
    }
    else {
      puVar6 = (undefined1 *)QArrayData::allocate(0x1c,4,param_3,param_4,param_4);
      if ((uint *)puVar6 == (uint *)0x0) {
        qBadAlloc();
      }
      iVar2 = *param_1;
      *(uint *)((int)puVar6 + 4) = param_2;
      uVar3 = *(uint *)(iVar2 + 4);
      iVar7 = iVar2 + *(int *)(iVar2 + 0xc);
      if ((int)param_2 <= (int)uVar3) {
        uVar3 = param_2;
      }
      uVar4 = *(uint *)((int)puVar6 + 0xc);
      iVar2 = uVar3 * 0x1c + *(int *)(iVar2 + 0xc) + iVar2;
      iVar1 = (int)puVar6 + uVar4;
      for (iVar8 = iVar7; iVar2 != iVar8; iVar8 = iVar8 + 0x1c) {
        FUN_4157fc72(iVar1);
        iVar1 = iVar1 + 0x1c;
      }
      iVar1 = *param_1;
      puVar5 = (undefined4 *)
               ((int)puVar6 + uVar4 +
               (((uint)(iVar2 - iVar7) >> 2) * 0x36db6db7 & 0x3fffffff) * 0x1c);
      if (*(int *)(iVar1 + 4) < (int)param_2) {
        uVar4 = *(uint *)((int)puVar6 + 0xc);
        uVar3 = *(uint *)((int)puVar6 + 4);
        for (; puVar5 != (undefined4 *)(uVar3 * 0x1c + uVar4 + (int)puVar6); puVar5 = puVar5 + 7) {
          *puVar5 = 0xffffffff;
          puVar5[1] = 0xffffffff;
          puVar5[2] = 0;
          puVar5[3] = 0;
          puVar5[4] = 0xffffffff;
          puVar5[5] = 0xffffffff;
        }
      }
      *(byte *)((int)puVar6 + 0xb) =
           *(byte *)((int)puVar6 + 0xb) & 0x7f | *(byte *)(iVar1 + 0xb) & 0x80;
    }
  }
  if ((uint *)puVar6 != (uint *)*param_1) {
    iVar2 = FUN_414d5546();
    if (iVar2 == 0) {
      QArrayData::deallocate((QArrayData *)*param_1,0x1c,4);
    }
    *param_1 = (int)puVar6;
  }
  return;
}
