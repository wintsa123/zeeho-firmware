// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42029b44、FUN_42029b90、FUN_42029b54，读写参数对象字段。
// 名称：FUN_42019070
// 地址：0x42019070
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42019070(int param_1)

{
  FUN_42029b44(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x80) = 0;
  FUN_42029b90(*(undefined4 *)(param_1 + 0xc));
  FUN_42029b54(*(undefined4 *)(param_1 + 8));
  return;
}
