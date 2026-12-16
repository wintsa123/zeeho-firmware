// 功能：实现 th_wciseng：处理相关业务逻辑；调用 th_uni2tis，返回处理结果。
// 名称：th_wciseng
// 地址：0x13578
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

bool th_wciseng(void)

{
  uint uVar1;

  uVar1 = th_uni2tis();
  return (uVar1 & 0xffffff80) == 0;
}
