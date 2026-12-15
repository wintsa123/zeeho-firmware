// 功能：实现 informativeText：处理相关业务逻辑；调用 QMessageBox::informativeText、QLabel::text，根据条件分支处理，返回处理结果。
// 名称：informativeText
// 地址：0x41918e3c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::informativeText() const */

void QMessageBox::informativeText(void)

{
  undefined4 *in_r0;
  int in_r1;

  if (*(int *)(*(int *)(in_r1 + 4) + 0x188) == 0) {
    *in_r0 = &QArrayData::shared_null;
  }
  else {
    QLabel::text();
  }
  return;
}
