// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4158082c、QArrayData::allocate、qBadAlloc、FUN_41580aec、FUN_414d5546，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41580b34
// 地址：0x41580b34
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41580b34(int *param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined **ppuVar9;
  undefined4 *puVar10;

  ppuVar9 = &__DT_PLTGOT;
  if (param_3 == 0) {
    puVar8 = QArrayData::shared_null;
  }
  else {
    puVar8 = (undefined1 *)*param_1;
    if (((*(uint *)((int)puVar8 + 8) & 0x7fffffff) == param_3) && (*(uint *)puVar8 < 2)) {
      puVar10 = (undefined4 *)
                (*(uint *)((int)puVar8 + 0xc) + *(uint *)((int)puVar8 + 4) * 4 + (int)puVar8);
      puVar2 = (undefined4 *)((int)puVar8 + *(uint *)((int)puVar8 + 0xc) + param_2 * 4);
      if ((int)*(uint *)((int)puVar8 + 4) < (int)param_2) {
        for (; puVar2 != puVar10; puVar10 = puVar10 + 1) {
          *puVar10 = QMapDataBase::shared_null;
        }
      }
      else {
        for (; puVar10 != puVar2; puVar2 = puVar2 + 1) {
          FUN_4158082c();
        }
      }
      *(uint *)((int)puVar8 + 4) = param_2;
    }
    else {
      puVar8 = (undefined1 *)QArrayData::allocate(4);
      if ((uint *)puVar8 == (uint *)0x0) {
        qBadAlloc();
      }
      iVar5 = *param_1;
      *(uint *)((int)puVar8 + 4) = param_2;
      iVar1 = *(int *)(iVar5 + 4);
      iVar6 = *(int *)(iVar5 + 0xc);
      iVar3 = iVar5 + iVar6;
      if (iVar1 < (int)param_2) {
        iVar6 = iVar6 + iVar1 * 4;
      }
      if ((int)param_2 <= iVar1) {
        iVar6 = iVar6 + param_2 * 4;
      }
      puVar2 = (undefined4 *)(*(uint *)((int)puVar8 + 0xc) + (int)puVar8);
      for (; iVar5 + iVar6 != iVar3; iVar3 = iVar3 + 4) {
        puVar2 = puVar2 + 1;
        FUN_41580aec();
      }
      iVar1 = *param_1;
      if (*(int *)(iVar1 + 4) < (int)param_2) {
        uVar4 = *(uint *)((int)puVar8 + 4);
        uVar7 = *(uint *)((int)puVar8 + 0xc);
        for (; puVar2 != (undefined4 *)(uVar7 + uVar4 * 4 + (int)puVar8); puVar2 = puVar2 + 1) {
          *puVar2 = ppuVar9[0xa39];
        }
      }
      *(byte *)((int)puVar8 + 0xb) =
           *(byte *)((int)puVar8 + 0xb) & 0x7f | *(byte *)(iVar1 + 0xb) & 0x80;
    }
  }
  if ((uint *)puVar8 != (uint *)*param_1) {
    iVar1 = FUN_414d5546();
    if (iVar1 == 0) {
      FUN_4157e0bc(*param_1);
    }
    *param_1 = (int)puVar8;
  }
  return;
}
