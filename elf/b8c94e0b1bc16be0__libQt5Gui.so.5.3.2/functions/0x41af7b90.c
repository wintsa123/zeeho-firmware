// 功能：实现 format：转换、编码或序列化数据；调用 QImageIOHandler::format、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：format
// 地址：0x41af7b90
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageIOHandler::format() const */

void QImageIOHandler::format(void)

{
  bool bVar1;
  undefined4 *in_r0;
  int in_r1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)(*(int *)(in_r1 + 4) + 8);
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
