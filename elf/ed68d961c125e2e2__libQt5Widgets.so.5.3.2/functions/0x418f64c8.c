// 功能：实现 currentMessage：输出日志或调试信息；调用 QStatusBar::currentMessage、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：currentMessage
// 地址：0x418f64c8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStatusBar::currentMessage() const */

void QStatusBar::currentMessage(void)

{
  bool bVar1;
  undefined4 *in_r0;
  int in_r1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)(*(int *)(in_r1 + 4) + 0x104);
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
