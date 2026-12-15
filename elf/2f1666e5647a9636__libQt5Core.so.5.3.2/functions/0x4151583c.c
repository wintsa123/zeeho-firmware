// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d5462、QArrayData::allocate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4151583c
// 地址：0x4151583c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4151583c(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;

  iVar1 = FUN_414d5462(*param_2);
  iVar2 = *param_2;
  if (iVar1 == 0) {
    if (*(char *)(iVar2 + 0xb) < '\0') {
      iVar1 = QArrayData::allocate(0x20,8,*(uint *)(iVar2 + 8) & 0x7fffffff,0);
      *param_1 = iVar1;
      *(byte *)(iVar1 + 0xb) = *(byte *)(iVar1 + 0xb) | 0x80;
    }
    else {
      iVar1 = QArrayData::allocate(0x20,8,*(undefined4 *)(iVar2 + 4),0);
      *param_1 = iVar1;
    }
    iVar1 = *param_1;
    if ((*(uint *)(iVar1 + 8) & 0x7fffffff) != 0) {
      iVar3 = *param_2;
      iVar2 = *(int *)(iVar3 + 4);
      iVar4 = *(int *)(iVar3 + 0xc);
      puVar6 = (undefined4 *)(iVar1 + *(int *)(iVar1 + 0xc));
      for (puVar7 = (undefined4 *)(iVar3 + iVar4);
          puVar7 != (undefined4 *)(iVar3 + iVar4 + iVar2 * 0x20); puVar7 = puVar7 + 8) {
        *puVar6 = *puVar7;
        FUN_414d5462();
        uVar5 = puVar7[3];
        puVar6[2] = puVar7[2];
        puVar6[3] = uVar5;
        puVar6[4] = puVar7[4];
        puVar6[5] = puVar7[5];
        puVar6[6] = puVar7[6];
        puVar6 = puVar6 + 8;
      }
      *(undefined4 *)(*param_1 + 4) = *(undefined4 *)(*param_2 + 4);
    }
  }
  else {
    *param_1 = iVar2;
  }
  return param_1;
}
