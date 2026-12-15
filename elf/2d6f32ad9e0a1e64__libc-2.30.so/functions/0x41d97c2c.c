// 功能：实现 __libc_allocate_rtsig：初始化、分配或创建对象并建立所需关联；操作全局量 DAT_41e61690、DAT_41e6168c，根据条件分支处理，返回处理结果。
// 名称：__libc_allocate_rtsig
// 地址：0x41d97c2c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int __libc_allocate_rtsig(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_41e61690;
  iVar2 = DAT_41e6168c;
  if (DAT_41e6168c != -1) {
    if (DAT_41e6168c <= DAT_41e61690) {
      if (param_1 == 0) {
        DAT_41e61690 = DAT_41e61690 + -1;
        return iVar1;
      }
      DAT_41e6168c = DAT_41e6168c + 1;
      return iVar2;
    }
    iVar2 = -1;
  }
  return iVar2;
}
