// 功能：判断等待到的子进程是否以非零退出码结束。
// 名称：ExitedUnsuccessfully
// 地址：0xa07cc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ExitedUnsuccessfully(int) */

byte testing::internal::ExitedUnsuccessfully(int param_1)

{
  byte bVar1;
  ExitedWithCode aEStack_c [4];

  ExitedWithCode::ExitedWithCode(aEStack_c,0);
  bVar1 = ExitedWithCode::operator()(aEStack_c,param_1);
  return bVar1 ^ 1;
}
