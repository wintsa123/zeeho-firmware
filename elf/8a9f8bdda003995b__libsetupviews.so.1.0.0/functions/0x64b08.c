// 功能：QBasicAtomicOps<4>::deref<int>：对 4 字节原子整数减 1，返回新值是否非零。
// 名称：deref<int>
// 地址：0x64b08
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* bool QBasicAtomicOps<4>::deref<int>(int&) */

bool QBasicAtomicOps<4>::deref<int>(int *param_1)

{
  bool bVar1;
  int iVar2;

  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  return iVar2 + -1 != 0;
}
