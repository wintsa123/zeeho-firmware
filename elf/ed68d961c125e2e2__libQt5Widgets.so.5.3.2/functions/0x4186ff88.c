// 功能：实现 allWidgets：处理相关业务逻辑；调用 QApplication::allWidgets、QListData::realloc、FUN_418744a0、FUN_41873a18、FUN_41874142，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：allWidgets
// 地址：0x4186ff88
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QApplication::allWidgets() */

void QApplication::allWidgets(void)

{
  int *piVar1;
  undefined4 *in_r0;
  Node *in_r1;
  Node *local_14 [2];

  piVar1 = QWidgetPrivate::allWidgets;
  *in_r0 = &QListData::shared_null;
  if (piVar1 != (int *)0x0) {
    local_14[0] = in_r1;
    if (__QTextEngine < *(int *)(*piVar1 + 0xc)) {
      if (QListData::shared_null < 2) {
        QListData::realloc((int)in_r0);
      }
      else {
        FUN_418744a0();
      }
    }
    FUN_41873a18(local_14,piVar1);
    while( true ) {
      if ((Node *)*piVar1 == local_14[0]) break;
      FUN_41874142();
      local_14[0] = (Node *)QHashData::nextNode(local_14[0]);
    }
  }
  return;
}
