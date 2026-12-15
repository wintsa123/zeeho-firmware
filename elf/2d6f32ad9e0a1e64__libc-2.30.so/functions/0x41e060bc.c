// 功能：实现 setlogmask：处理相关业务逻辑；操作全局量 DAT_41e61780，根据条件分支处理，返回处理结果。
// 名称：setlogmask
// 地址：0x41e060bc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int setlogmask(int __mask)

{
  int iVar1;

  iVar1 = DAT_41e61780;
  if (__mask != 0) {
    DAT_41e61780 = __mask;
  }
  return iVar1;
}
