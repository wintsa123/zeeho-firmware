// 功能：构造 QPlatformBackingStore 对象。
// 名称：QPlatformBackingStore
// 地址：0x41ba6668
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformBackingStore::QPlatformBackingStore(QWindow*) */

QPlatformBackingStore * __thiscall
QPlatformBackingStore::QPlatformBackingStore(QPlatformBackingStore *this,QWindow *param_1)

{
  undefined4 *puVar1;

  *(undefined **)this = &DAT_41bf2c90;
  puVar1 = operator_new(0xc);
  *puVar1 = param_1;
  puVar1[1] = 0xffffffff;
  puVar1[2] = 0xffffffff;
  *(undefined4 **)(this + 4) = puVar1;
  this[8] = (QPlatformBackingStore)0x0;
  return this;
}
