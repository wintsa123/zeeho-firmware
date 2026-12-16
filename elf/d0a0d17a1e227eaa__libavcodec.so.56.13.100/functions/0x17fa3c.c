// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017f6cc，读写参数对象字段。
// 名称：FUN_0017fa3c
// 地址：0x17fa3c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0017fa3c(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  iVar1 = param_3 + param_4 * 8;
  FUN_0017f6cc();
  FUN_0017f6cc(param_1 + 0x10,param_2 + 0x20,param_3 + 0x10,param_4);
  FUN_0017f6cc(param_1 + 0x100,param_2,iVar1,param_4);
  FUN_0017f6cc(param_1 + 0x110,param_2 + 0x20,iVar1 + 0x10,param_4);
  return;
}
