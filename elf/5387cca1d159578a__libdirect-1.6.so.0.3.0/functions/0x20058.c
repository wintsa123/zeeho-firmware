// 功能：实现 direct_page_align：处理相关业务逻辑；调用 sysconf，返回处理结果。
// 名称：direct_page_align
// 地址：0x20058
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

uint direct_page_align(int param_1)

{
  long lVar1;

  lVar1 = sysconf(0x1e);
  return -lVar1 & lVar1 + -1 + param_1;
}
