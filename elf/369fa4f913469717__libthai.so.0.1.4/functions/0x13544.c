// 功能：实现 th_wcisthai：处理相关业务逻辑；调用 th_uni2tis，根据条件分支处理，返回处理结果。
// 名称：th_wcisthai
// 地址：0x13544
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

uint th_wcisthai(undefined4 param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = th_uni2tis();
  if ((*(ushort *)(_th_ctype_tbl + iVar1 * 2) & 1) == 0) {
    return *(ushort *)(_th_ctype_tbl + iVar1 * 2) & 1;
  }
  uVar2 = th_uni2tis(param_1);
  return (uVar2 & 0xff) >> 7;
}
