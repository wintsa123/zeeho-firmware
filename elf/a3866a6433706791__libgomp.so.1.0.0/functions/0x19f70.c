// 功能：调用 fwrite 向文件流写入数据。
// 名称：FUN_00019f70
// 地址：0x19f70
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00019f70(char *param_1,__gnuc_va_list param_2)

{
  fwrite("\nlibgomp: ",1,10,stderr);
  vfprintf(stderr,param_1,param_2);
  fputc(10,stderr);
  return;
}
