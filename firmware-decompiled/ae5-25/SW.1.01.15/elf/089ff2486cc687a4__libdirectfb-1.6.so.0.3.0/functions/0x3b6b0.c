// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003b650、FUN_0003b470，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003b6b0
// 地址：0x3b6b0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0003b6b0(int param_1)

{
  if (*(char *)(param_1 + 0x404) != '\0') {
    FUN_0003b650();
  }
  *(undefined4 *)(param_1 + 0x408) = 0;
  if ((*(uint *)(param_1 + 0xf0) & 0x1230) == 0) {
    return 0;
  }
  FUN_0003b470(param_1);
  return 0;
}
