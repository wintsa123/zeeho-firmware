// 功能：构造 QFileIconProvider 对象。
// 名称：QFileIconProvider
// 地址：0x41951900
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileIconProvider::QFileIconProvider() */

QFileIconProvider * __thiscall QFileIconProvider::QFileIconProvider(QFileIconProvider *this)

{
  void *pvVar1;

  *(undefined ***)this = &PTR__QFileIconProvider_41a2e2fc;
  pvVar1 = operator_new(0x44);
  FUN_41951574();
  *(void **)(this + 4) = pvVar1;
  return this;
}
