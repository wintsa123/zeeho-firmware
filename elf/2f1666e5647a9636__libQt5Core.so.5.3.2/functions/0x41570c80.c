// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4156ad54、FUN_414d7bdc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41570c80
// 地址：0x41570c80
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41570c80(int param_1,int param_2,uint param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_30;
  int local_2c;
  uint uStack_28;

  iVar5 = param_2;
  local_30 = param_1;
  local_2c = param_2;
  uStack_28 = param_3;
  while (iVar6 = iVar5 * 8, iVar5 < (int)(param_3 - 1) / 2) {
    iVar1 = iVar5 + 1;
    iVar5 = iVar1 * 2;
    iVar1 = FUN_4156ad54(param_1 + iVar1 * 0x10,param_1 + (iVar1 * 2 + 0x1fffffff) * 8);
    if (iVar1 != 0) {
      iVar5 = iVar5 + -1;
    }
    uVar4 = *(undefined4 *)(param_1 + iVar6);
    *(undefined4 *)(param_1 + iVar6) = *(undefined4 *)(param_1 + iVar5 * 8);
    uVar3 = *(undefined4 *)(param_1 + iVar5 * 8 + 4);
    *(undefined4 *)(param_1 + iVar5 * 8) = uVar4;
    *(undefined4 *)(param_1 + iVar6 + 4) = uVar3;
  }
  if ((param_3 & 1) == 0) {
    if (iVar5 == (int)(param_3 - 2) / 2) {
      iVar1 = (iVar5 + 1) * 2 + 0x1fffffff;
      uVar3 = *(undefined4 *)(param_1 + iVar5 * 8);
      *(undefined4 *)(param_1 + iVar5 * 8) = *(undefined4 *)(param_1 + iVar1 * 8);
      iVar5 = (iVar5 + 1) * 2 + -1;
      *(undefined4 *)(param_1 + iVar1 * 8) = uVar3;
      *(undefined4 *)(param_1 + iVar6 + 4) = *(undefined4 *)(param_1 + iVar1 * 8 + 4);
    }
  }
  local_30 = *param_4;
  *param_4 = (int)QArrayData::shared_null;
  local_2c = param_4[1];
  iVar6 = (iVar5 + -1) - (iVar5 + -1 >> 0x1f);
  while( true ) {
    iVar1 = iVar6 >> 1;
    iVar6 = iVar5 * 8;
    if (iVar5 <= param_2) break;
    iVar7 = param_1 + iVar1 * 8;
    iVar2 = FUN_4156ad54(iVar7,&local_30);
    uVar3 = *(undefined4 *)(param_1 + iVar6);
    if (iVar2 == 0) break;
    *(undefined4 *)(param_1 + iVar6) = *(undefined4 *)(param_1 + iVar1 * 8);
    *(undefined4 *)(param_1 + iVar1 * 8) = uVar3;
    *(undefined4 *)(param_1 + iVar6 + 4) = *(undefined4 *)(iVar7 + 4);
    iVar6 = (iVar1 + -1) - (iVar1 + -1 >> 0x1f);
    iVar5 = iVar1;
  }
  iVar1 = *(int *)(param_1 + iVar5 * 8);
  *(int *)(param_1 + iVar5 * 8) = local_30;
  *(int *)(iVar6 + param_1 + 4) = local_2c;
  local_30 = iVar1;
  FUN_414d7bdc(&local_30);
  return;
}
