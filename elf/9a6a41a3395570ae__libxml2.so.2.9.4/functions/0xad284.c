// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_000ad284
// 地址：0xad284
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_000ad284(char *param_1)

{
  char cVar1;

  cVar1 = *param_1;
  while( true ) {
    if (cVar1 == '\0') {
      return 1;
    }
    if ((0x17 < (byte)(cVar1 - 9)) || (-1 < (int)((0x800013U >> (uint)(byte)(cVar1 - 9)) << 0x1f)))
    break;
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  return 0;
}
