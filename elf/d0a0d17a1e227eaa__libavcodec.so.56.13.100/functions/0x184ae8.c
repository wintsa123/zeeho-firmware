// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017b410，读写参数对象字段。
// 名称：FUN_00184ae8
// 地址：0x184ae8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00184ae8(int param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = param_1 + param_3 * 8;
  FUN_0017b410();
  FUN_0017b410(param_1 + 0x10,param_2 + 0x10,param_3,0x20);
  FUN_0017b410(iVar1,param_2 + 0x100,param_3,0x20);
  FUN_0017b410(iVar1 + 0x10,param_2 + 0x110,param_3,0x20);
  return;
}
