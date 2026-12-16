// 功能：实现 th_wcisthcons：处理相关业务逻辑；调用 th_uni2tis，返回处理结果。
// 名称：th_wcisthcons
// 地址：0x1358c
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

ushort th_wcisthcons(void)

{
  int iVar1;

  iVar1 = th_uni2tis();
  return *(ushort *)(_th_ctype_tbl + iVar1 * 2) & 2;
}
