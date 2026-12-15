// 功能：QBasicAtomicOps<4>::deref<int>：自旋等待独占访问后把 int 引用计数减 1，返回新计数是否非零。
// 名称：deref<int>
// 地址：0x421e537c
// 组件：libexesvc.so.1.0.0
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
