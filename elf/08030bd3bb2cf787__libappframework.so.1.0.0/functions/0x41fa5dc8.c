// 功能：构造 QSharedPointer 对象。
// 名称：QSharedPointer
// 地址：0x41fa5dc8
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QSharedPointer<QPoint>::QSharedPointer(QPoint*) */

QSharedPointer<QPoint> * __thiscall
QSharedPointer<QPoint>::QSharedPointer(QSharedPointer<QPoint> *this,QPoint *param_1)

{
  undefined4 *puVar1;

  *(QPoint **)this = param_1;
  if (param_1 == (QPoint *)0x0) {
    *(undefined4 *)(this + 4) = 0;
  }
  else {
    puVar1 = operator_new(0x10);
    puVar1[3] = param_1;
    *(undefined4 **)(this + 4) = puVar1;
    puVar1[2] = QtSharedPointer::
                ExternalRefCountWithCustomDeleter<QPoint,QtSharedPointer::NormalDeleter>::deleter;
    *puVar1 = 1;
    puVar1[1] = 1;
  }
  return this;
}
