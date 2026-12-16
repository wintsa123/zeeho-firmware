// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 QArrayData::allocate、qBadAlloc、memcpy、FUN_414d5546、FUN_4158bcc4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4158bce4
// 地址：0x4158bce4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158bce4(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  size_t __n;
  undefined4 *puVar12;

  puVar8 = (undefined1 *)*param_1;
  uVar1 = *(uint *)puVar8;
  if (param_3 == 0) {
    puVar8 = QArrayData::shared_null;
  }
  else if (((*(uint *)((int)puVar8 + 8) & 0x7fffffff) == param_3) && (uVar1 < 2)) {
    if ((int)*(uint *)((int)puVar8 + 4) < (int)param_2) {
      uVar1 = *(uint *)((int)puVar8 + 0xc);
      for (puVar9 = (undefined4 *)(*(uint *)((int)puVar8 + 4) * 0x14 + uVar1 + (int)puVar8);
          (undefined4 *)(param_2 * 0x14 + uVar1 + (int)puVar8) != puVar9; puVar9 = puVar9 + 5) {
        *puVar9 = 0xffffffff;
        puVar9[1] = 0xffffffff;
        puVar9[2] = 0;
        puVar9[3] = 0;
        puVar9[4] = 0;
      }
    }
    *(uint *)((int)puVar8 + 4) = param_2;
  }
  else {
    puVar8 = (undefined1 *)QArrayData::allocate(0x14,4,param_3,param_4,param_1,uVar1,param_3);
    if ((uint *)puVar8 == (uint *)0x0) {
      qBadAlloc();
    }
    iVar3 = *param_1;
    *(uint *)((int)puVar8 + 4) = param_2;
    uVar5 = *(uint *)(iVar3 + 4);
    puVar9 = (undefined4 *)(iVar3 + *(int *)(iVar3 + 0xc));
    if ((int)param_2 <= (int)uVar5) {
      uVar5 = param_2;
    }
    puVar6 = (undefined4 *)(iVar3 + uVar5 * 0x14 + *(int *)(iVar3 + 0xc));
    puVar10 = (undefined4 *)((int)puVar8 + *(uint *)((int)puVar8 + 0xc));
    if (uVar1 < 2) {
      __n = (int)puVar6 - (int)puVar9;
      memcpy(puVar10,puVar9,__n);
    }
    else {
      puVar12 = puVar10;
      for (puVar11 = puVar9; puVar11 != puVar6; puVar11 = puVar11 + 5) {
        uVar2 = puVar11[1];
        uVar4 = puVar11[2];
        uVar7 = puVar11[3];
        *puVar12 = *puVar11;
        puVar12[1] = uVar2;
        puVar12[2] = uVar4;
        puVar12[3] = uVar7;
        puVar12[4] = puVar11[4];
        puVar12 = puVar12 + 5;
      }
      __n = (((uint)((int)puVar11 - (int)puVar9) >> 2) * 0xccccccd & 0x3fffffff) * 0x14;
    }
    puVar10 = (undefined4 *)(__n + (int)puVar10);
    iVar3 = *param_1;
    if (*(int *)(iVar3 + 4) < (int)param_2) {
      uVar1 = *(uint *)((int)puVar8 + 0xc);
      uVar5 = *(uint *)((int)puVar8 + 4);
      for (; puVar10 != (undefined4 *)(uVar5 * 0x14 + uVar1 + (int)puVar8); puVar10 = puVar10 + 5) {
        *puVar10 = 0xffffffff;
        puVar10[1] = 0xffffffff;
        puVar10[2] = 0;
        puVar10[3] = 0;
        puVar10[4] = 0;
      }
    }
    *(byte *)((int)puVar8 + 0xb) =
         *(byte *)((int)puVar8 + 0xb) & 0x7f | *(byte *)(iVar3 + 0xb) & 0x80;
  }
  if ((uint *)puVar8 != (uint *)*param_1) {
    iVar3 = FUN_414d5546();
    if (iVar3 == 0) {
      FUN_4158bcc4(*param_1);
    }
    *param_1 = (int)puVar8;
  }
  return;
}
