// 功能：发出 CommonMessageBox 的 dialogClicked 信号。
// 名称：dialogClicked
// 地址：0x186570
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CommonMessageBox::dialogClicked(bool) */

void CommonMessageBox::dialogClicked(bool param_1)

{
  undefined1 local_11;
  void *local_10;
  undefined1 *local_c;

  local_10 = (void *)0x0;
  local_c = &local_11;
  QMetaObject::activate((QObject *)(uint)param_1,(QMetaObject *)staticMetaObject,1,&local_10);
  return;
}
