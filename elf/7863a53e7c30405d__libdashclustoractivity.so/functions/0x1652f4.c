// 功能：将调用转交给 QObject::deleteLater，不传入参数。
// 名称：slot_CloseCommonMessageBox
// 地址：0x1652f4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CommonMessageBox::slot_CloseCommonMessageBox() */

void CommonMessageBox::slot_CloseCommonMessageBox(void)

{
  QObject::deleteLater();
  return;
}
