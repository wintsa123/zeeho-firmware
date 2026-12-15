// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4159f14c，读写参数对象字段，返回处理结果。
// 名称：FUN_4159f168
// 地址：0x4159f168
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4159f168(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_4159f14c();
  return *(undefined4 *)(*(int *)(*param_1 + 8) + (iVar1 + param_2 + 1) * 4);
}
