// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001f29c
// 地址：0x1f29c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_0001f29c(int *param_1,ushort *param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  uVar4 = (uint)*(byte *)(param_1 + 2);
  if ((int)(uVar4 << 0x1e) < 0) {
    iVar7 = *param_1;
    if (*(char *)((int)param_1 + 9) == '\b') {
      if (uVar4 == 2) {
        iVar6 = 3;
      }
      else {
        if (uVar4 != 6) {
          return;
        }
        iVar6 = 4;
      }
      for (iVar2 = 0; iVar2 != iVar7; iVar2 = iVar2 + 1) {
        *(char *)param_2 = (char)*param_2 + *(char *)((int)param_2 + 1);
        *(char *)(param_2 + 1) = *(char *)((int)param_2 + 1) + (char)param_2[1];
        param_2 = (ushort *)((int)param_2 + iVar6);
      }
    }
    else if (*(char *)((int)param_1 + 9) == '\x10') {
      if (uVar4 == 2) {
        iVar6 = 6;
      }
      else {
        if (uVar4 != 6) {
          return;
        }
        iVar6 = 8;
      }
      for (iVar2 = 0; iVar2 != iVar7; iVar2 = iVar2 + 1) {
        uVar1 = param_2[1] << 8 | param_2[1] >> 8;
        iVar3 = ((*param_2 & 0xff) << 8 | (uint)(*param_2 >> 8)) + (uint)uVar1;
        iVar5 = ((param_2[2] & 0xff) << 8 | (uint)(param_2[2] >> 8)) + (uint)uVar1;
        *(char *)((int)param_2 + 1) = (char)iVar3;
        *(char *)((int)param_2 + 5) = (char)iVar5;
        *(char *)param_2 = (char)((uint)iVar3 >> 8);
        *(char *)(param_2 + 2) = (char)((uint)iVar5 >> 8);
        param_2 = (ushort *)((int)param_2 + iVar6);
      }
    }
  }
  return;
}
