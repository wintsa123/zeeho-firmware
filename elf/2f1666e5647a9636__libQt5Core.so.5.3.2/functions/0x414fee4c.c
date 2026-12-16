// 功能：实现 bcp47Name：处理相关业务逻辑；调用 QLocale::bcp47Name、QLocalePrivate::bcp47Name、FUN_41501c00、FUN_414d7bbc，返回处理结果。
// 名称：bcp47Name
// 地址：0x414fee4c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::bcp47Name() const */

void QLocale::bcp47Name(void)

{
  undefined1 auStack_14 [8];

  QLocalePrivate::bcp47Name((char)auStack_14);
  FUN_41501c00();
  FUN_414d7bbc(auStack_14);
  return;
}
