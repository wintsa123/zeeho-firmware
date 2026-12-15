// 功能：析构 ExternalRefCountData 对象。
// 名称：~ExternalRefCountData
// 地址：0x14fd8
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QtSharedPointer::ExternalRefCountData::~ExternalRefCountData() */

ExternalRefCountData * __thiscall
QtSharedPointer::ExternalRefCountData::~ExternalRefCountData(ExternalRefCountData *this)

{
  int iVar1;

  iVar1 = QBasicAtomicInteger<int>::load((QBasicAtomicInteger<int> *)this);
  if (iVar1 != 0) {
    qt_assert("!weakref.load()","../../../sdk/qt/include/QtCore/qsharedpointer_impl.h",0x9c);
  }
  qt_noop();
  iVar1 = QBasicAtomicInteger<int>::load((QBasicAtomicInteger<int> *)(this + 4));
  if (0 < iVar1) {
    qt_assert("strongref.load() <= 0","../../../sdk/qt/include/QtCore/qsharedpointer_impl.h",0x9c);
  }
  qt_noop();
  return this;
}
