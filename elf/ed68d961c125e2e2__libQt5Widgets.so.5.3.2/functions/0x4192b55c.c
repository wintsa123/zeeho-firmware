// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4192f714，包含循环遍历，读写参数对象字段。
// 名称：FUN_4192b55c
// 地址：0x4192b55c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192b55c(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;

  *(uint *)(param_1 + 0x328) = param_2;
  for (iVar2 = 0; iVar2 < *(int *)(*(int *)(param_1 + 0x338) + 4); iVar2 = iVar2 + 1) {
    iVar1 = FUN_4192f714(param_1 + 0x338);
    iVar1 = iVar1 + iVar2 * 8;
    *(ushort *)(iVar1 + 2) = *(ushort *)(iVar1 + 2) & 0xfc1f | (ushort)((param_2 & 0x1f) << 5);
  }
  return;
}
