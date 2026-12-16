// 功能：实现 path：处理相关业务逻辑；调用 QTemporaryDir::path、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：path
// 地址：0x4155fe26
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTemporaryDir::path() const */

void QTemporaryDir::path(void)

{
  bool bVar1;
  undefined4 *in_r0;
  undefined4 *in_r1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)*in_r1;
  iVar2 = *piVar3;
  *in_r0 = piVar3;
  if (1 < iVar2 + 1U) {
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  return;
}
