// 功能：构造 QIconLoader 对象。
// 名称：QIconLoader
// 地址：0x41b02910
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIconLoader::QIconLoader() */

QIconLoader * __thiscall QIconLoader::QIconLoader(QIconLoader *this)

{
  QObject::QObject((QObject *)this,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_41bf1acc;
  *(undefined4 *)(this + 8) = 1;
  *(undefined2 *)(this + 0xc) = 0;
  *(undefined4 **)(this + 0x10) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x14) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x18) = &QListData::shared_null;
  *(undefined4 **)(this + 0x1c) = &QHashData::shared_null;
  return this;
}
