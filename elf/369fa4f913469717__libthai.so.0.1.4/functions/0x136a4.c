// 功能：实现 th_wcisundershootcons：处理相关业务逻辑；调用 th_uni2tis，返回处理结果。
// 名称：th_wcisundershootcons
// 地址：0x136a4
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

bool th_wcisundershootcons(void)

{
  int iVar1;

  iVar1 = th_uni2tis();
  return (*(ushort *)(_th_ctype_tbl + iVar1 * 2) & 0xe) == 10;
}
