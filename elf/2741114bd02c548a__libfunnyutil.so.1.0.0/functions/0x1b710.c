// 功能：实现 positionChanged：处理相关业务逻辑；调用 MSPCBK_NavQueue::positionChanged、QVariant::QVariant、QFunnyPlayerSessionPrivate::navQueueCallBack、QVariant::~QVariant，读写参数对象字段，返回处理结果。
// 名称：positionChanged
// 地址：0x1b710
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* MSPCBK_NavQueue::positionChanged(long long) */

void MSPCBK_NavQueue::positionChanged(longlong param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;
  QFunnyPlayerSessionPrivate *pQVar1;
  QVariant aQStack_20 [20];

  pQVar1 = *(QFunnyPlayerSessionPrivate **)((int)param_1 + 4);
  QVariant::QVariant(aQStack_20,CONCAT44(in_r3,in_r2));
  QFunnyPlayerSessionPrivate::navQueueCallBack(pQVar1,4,aQStack_20);
  QVariant::~QVariant(aQStack_20);
  return;
}
