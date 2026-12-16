// 功能：调用 fwrite 向文件流写入数据。
// 名称：FUN_00016f38
// 地址：0x16f38
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00016f38(char *param_1,__gnuc_va_list param_2)

{
  fwrite("\nlibitm: ",1,9,stderr);
  vfprintf(stderr,param_1,param_2);
  fputc(10,stderr);
  return;
}
