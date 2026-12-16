// 功能：QWeakPointer<QObject> 从裸 QObject* 赋值：获取外部引用计数控制块后调用 internalSet 更新并释放临时对象。
// 名称：assign<QObject>
// 地址：0x41e9778a
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QWeakPointer<QObject>& QWeakPointer<QObject>::assign<QObject>(QObject*) */

QWeakPointer * QWeakPointer<QObject>::assign<QObject>(QObject *param_1)

{
  QObject *in_r1;
  QObject *local_18 [3];

  local_18[0] = (QObject *)0x0;
  if (in_r1 != (QObject *)0x0) {
    local_18[0] = param_1;
    local_18[0] = (QObject *)QtSharedPointer::ExternalRefCountData::getAndRef(in_r1);
  }
  internalSet((QWeakPointer<QObject> *)param_1,(ExternalRefCountData *)local_18[0],in_r1);
  ~QWeakPointer((QWeakPointer<QObject> *)local_18);
  return (QWeakPointer *)param_1;
}
