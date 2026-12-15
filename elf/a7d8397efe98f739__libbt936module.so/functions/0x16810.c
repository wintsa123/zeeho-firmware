// 功能：构造 BT936Module 对象。
// 名称：BT936Module
// 地址：0x16810
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::BT936Module() */

BT936Module * __thiscall BT936Module::BT936Module(BT936Module *this)

{
  QObject::QObject((QObject *)this,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_00031e54;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 **)(this + 0x20) = &QArrayData::shared_null;
  return this;
}
