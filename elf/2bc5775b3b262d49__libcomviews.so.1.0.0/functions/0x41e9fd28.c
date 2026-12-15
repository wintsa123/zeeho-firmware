// 功能：析构 ComDeviceSelect 对象。
// 名称：~ComDeviceSelect
// 地址：0x41e9fd28
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComDeviceSelect::~ComDeviceSelect() */

ComDeviceSelect * __thiscall ComDeviceSelect::~ComDeviceSelect(ComDeviceSelect *this)

{
  *(undefined ***)this = &PTR_metaObject_41f04ff0;
  *(undefined ***)(this + 8) = &PTR__ComDeviceSelect_41f050c0;
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x18),0x34);
    *(undefined4 *)(this + 0x18) = 0;
  }
  QList<QSharedPointer<SetupDeviceInfo>>::~QList
            ((QList<QSharedPointer<SetupDeviceInfo>> *)(this + 0x28));
  QWidget::~QWidget((QWidget *)this);
  return this;
}
