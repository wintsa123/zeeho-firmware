// 功能：析构 BlueToothModulePlugin 对象。
// 名称：~BlueToothModulePlugin
// 地址：0x2c164
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModulePlugin::~BlueToothModulePlugin() */

BlueToothModulePlugin * __thiscall
BlueToothModulePlugin::~BlueToothModulePlugin(BlueToothModulePlugin *this)

{
  *(undefined ***)this = &PTR_metaObject_000689a4;
  if (*(int *)(this + 0x14) != 0) {
    FUN_0002bf72();
  }
  if (*(int *)(this + 0xc) != 0) {
    FUN_0002bf72();
  }
  *(undefined ***)this = &PTR_metaObject_00068694;
  QObject::~QObject((QObject *)this);
  return this;
}
