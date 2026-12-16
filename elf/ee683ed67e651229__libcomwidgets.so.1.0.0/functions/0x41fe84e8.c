// 功能：SpVerStrButton::displayString() const：返回偏移 0x60 的 QString 文本并内联执行引用计数自旋自增。
// 名称：displayString
// 地址：0x41fe84e8
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpVerStrButton::displayString() const */

void SpVerStrButton::displayString(void)

{
  bool bVar1;
  undefined4 *in_r0;
  int in_r1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)(in_r1 + 0x60);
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
