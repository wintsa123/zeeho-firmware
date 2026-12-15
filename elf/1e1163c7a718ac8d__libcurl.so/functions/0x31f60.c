// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023ba0，读写参数对象字段。
// 名称：FUN_00031f60
// 地址：0x31f60
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00031f60(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  *(undefined1 *)(iVar1 + 0x1c) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  FUN_00023ba0(iVar1 + 0x234,0x1000);
  return;
}
