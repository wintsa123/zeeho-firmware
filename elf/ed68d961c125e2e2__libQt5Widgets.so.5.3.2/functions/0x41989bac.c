// 功能：QScroller：检查是否具有 Scroller。
// 名称：hasScroller
// 地址：0x41989bac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScroller::hasScroller(QObject*) */

bool QScroller::hasScroller(QObject *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  QObject *local_c [2];

  local_c[0] = param_1;
  puVar1 = (undefined4 *)FUN_41988f54();
  iVar2 = FUN_4198bd44(*puVar1,local_c);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0x10);
  }
  return iVar3 != 0;
}
