// 功能：向文件流写入格式化内容（fprintf）。
// 名称：MPEG2_Error
// 地址：0x146a0
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

void MPEG2_Error(undefined4 param_1,char *param_2)

{
  fprintf(stderr,param_2,"");
  return;
}
