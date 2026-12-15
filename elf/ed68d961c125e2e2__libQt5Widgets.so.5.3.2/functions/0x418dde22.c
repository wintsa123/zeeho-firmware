// 功能：QGroupBox：判断是否为 Checked。
// 名称：isChecked
// 地址：0x418dde22
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGroupBox::isChecked() const */

undefined1 __thiscall QGroupBox::isChecked(QGroupBox *this)

{
  undefined1 uVar1;

  uVar1 = 0;
  if (*(char *)(*(int *)(this + 4) + 0x109) != '\0') {
    uVar1 = *(undefined1 *)(*(int *)(this + 4) + 0x10a);
  }
  return uVar1;
}
