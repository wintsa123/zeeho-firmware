// 功能：实现 locale：处理相关业务逻辑；调用 QInputMethod::locale、FUN_41aea964、QLocale::QLocale，根据条件分支处理，返回处理结果。
// 名称：locale
// 地址：0x41aeab06
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInputMethod::locale() const */

void QInputMethod::locale(void)

{
  int *piVar1;
  int in_r1;

  piVar1 = (int *)FUN_41aea964(*(undefined4 *)(*(int *)(in_r1 + 4) + 0x7c));
  if (piVar1 == (int *)0x0) {
    QLocale::QLocale();
  }
  else {
    (**(code **)(*piVar1 + 0x5c))();
  }
  return;
}
