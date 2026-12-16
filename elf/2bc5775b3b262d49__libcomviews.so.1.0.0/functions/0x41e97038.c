// 功能：构造 QSharedPointer 对象。
// 名称：QSharedPointer
// 地址：0x41e97038
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QSharedPointer<EventPrivateData>::QSharedPointer(EventPrivateData*) */

QSharedPointer<EventPrivateData> * __thiscall
QSharedPointer<EventPrivateData>::QSharedPointer
          (QSharedPointer<EventPrivateData> *this,EventPrivateData *param_1)

{
  undefined4 *puVar1;

  *(EventPrivateData **)this = param_1;
  if (param_1 == (EventPrivateData *)0x0) {
    *(undefined4 *)(this + 4) = 0;
  }
  else {
    puVar1 = operator_new(0x10);
    puVar1[3] = param_1;
    *(undefined4 **)(this + 4) = puVar1;
    puVar1[2] = QtSharedPointer::
                ExternalRefCountWithCustomDeleter<EventPrivateData,QtSharedPointer::NormalDeleter>::
                deleter;
    *puVar1 = 1;
    puVar1[1] = 1;
  }
  return this;
}
