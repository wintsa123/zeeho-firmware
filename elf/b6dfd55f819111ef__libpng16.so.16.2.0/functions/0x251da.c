// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000251da
// 地址：0x251da
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_000251da(int *param_1,ushort *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  uVar2 = (uint)*(byte *)(param_1 + 2);
  if ((int)(uVar2 << 0x1e) < 0) {
    iVar6 = *param_1;
    if (*(char *)((int)param_1 + 9) == '\b') {
      if (uVar2 == 2) {
        iVar5 = 3;
      }
      else {
        if (uVar2 != 6) {
          return;
        }
        iVar5 = 4;
      }
      for (iVar3 = 0; iVar3 != iVar6; iVar3 = iVar3 + 1) {
        *(char *)param_2 = (char)*param_2 - *(char *)((int)param_2 + 1);
        *(char *)(param_2 + 1) = (char)param_2[1] - *(char *)((int)param_2 + 1);
        param_2 = (ushort *)((int)param_2 + iVar5);
      }
    }
    else if (*(char *)((int)param_1 + 9) == '\x10') {
      if (uVar2 == 2) {
        iVar5 = 6;
      }
      else {
        if (uVar2 != 6) {
          return;
        }
        iVar5 = 8;
      }
      for (iVar3 = 0; iVar3 != iVar6; iVar3 = iVar3 + 1) {
        uVar2 = (param_2[1] & 0xff) << 8 | (uint)(param_2[1] >> 8);
        iVar1 = ((*param_2 & 0xff) << 8 | (uint)(*param_2 >> 8)) - uVar2;
        *(char *)((int)param_2 + 1) = (char)iVar1;
        iVar4 = ((param_2[2] & 0xff) << 8 | (uint)(param_2[2] >> 8)) - uVar2;
        *(char *)((int)param_2 + 5) = (char)iVar4;
        *(char *)param_2 = (char)((uint)iVar1 >> 8);
        *(char *)(param_2 + 2) = (char)((uint)iVar4 >> 8);
        param_2 = (ushort *)((int)param_2 + iVar5);
      }
    }
  }
  return;
}
