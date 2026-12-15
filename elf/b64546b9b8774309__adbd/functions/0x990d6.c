// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000988ae，读写参数对象字段，返回处理结果。
// 名称：FUN_000990d6
// 地址：0x990d6
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000990d6(undefined4 param_1,int *param_2)

{
  int iVar1;

  iVar1 = FUN_000988ae(0,0xffffffff,param_1);
  *param_2 = iVar1 + *param_2;
  return 1;
}
