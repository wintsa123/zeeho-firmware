// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4159c058，返回处理结果。
// 名称：FUN_4159c088
// 地址：0x4159c088
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4159c088(int *param_1)

{
  int iVar1;

  FUN_4159c058();
  iVar1 = *param_1;
  return iVar1 + *(int *)(iVar1 + 4) * 0xc + *(int *)(iVar1 + 0xc);
}
