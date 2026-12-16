// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_000927f6
// 地址：0x927f6
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000927f6(int *param_1,uint *param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  if ((param_3 < (uint)param_1[3]) && (param_3 < (uint)param_1[6])) {
    uVar4 = *param_2;
    uVar6 = param_1[4] - param_1[2];
    if (uVar4 <= (uint)(param_1[4] - param_1[2])) {
      uVar6 = uVar4;
    }
    *param_2 = uVar4 - uVar6;
    iVar5 = ~param_3 + param_1[2];
    if ((uint)param_1[2] <= param_3) {
      iVar5 = iVar5 + param_1[5];
    }
    do {
      iVar2 = param_1[2];
      iVar3 = iVar5 + 1;
      param_1[2] = iVar2 + 1;
      *(undefined1 *)(*param_1 + iVar2) = *(undefined1 *)(*param_1 + iVar5);
      if (param_1[5] == iVar3) {
        iVar3 = 0;
      }
      uVar6 = uVar6 - 1;
      iVar5 = iVar3;
    } while (uVar6 != 0);
    if ((uint)param_1[3] < (uint)param_1[2]) {
      param_1[3] = param_1[2];
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
