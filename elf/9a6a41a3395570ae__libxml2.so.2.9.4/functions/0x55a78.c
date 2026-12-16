// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlBufferWriteCHAR、xmlBufferWriteChar，操作全局量 DAT_000c7e8c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00055a78
// 地址：0x55a78
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00055a78(int param_1,int *param_2)

{
  if (param_2 == (int *)0x0 || param_1 == 0) {
    return;
  }
  do {
    xmlBufferWriteCHAR(param_1,param_2[1]);
    if (*param_2 == 0) {
      xmlBufferWriteChar(param_1,")");
      return;
    }
    xmlBufferWriteChar(param_1,&DAT_000c7e8c);
    param_2 = (int *)*param_2;
  } while (param_2 != (int *)0x0);
  return;
}
