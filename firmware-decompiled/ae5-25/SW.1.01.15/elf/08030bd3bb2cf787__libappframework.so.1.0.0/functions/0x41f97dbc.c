// 功能：Qt 原子计数加一：在独占访问下读取 int 并加 1，返回新值是否非零。
// 名称：ref<int>
// 地址：0x41f97dbc
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* bool QBasicAtomicOps<4>::ref<int>(int&) */

bool QBasicAtomicOps<4>::ref<int>(int *param_1)

{
  bool bVar1;
  int iVar2;

  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + 1;
  return iVar2 + 1 != 0;
}
