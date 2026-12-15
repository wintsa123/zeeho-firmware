// 功能：实现 durationChanged：处理相关业务逻辑；调用 MSPCBK_NavQueue::durationChanged、QMessageLogger::debug、QDebug::maybeSpace、QDebug::~QDebug、QVariant::QVariant，使用字符串 "qfunnyplayersession.cpp"，读写参数对象字段，返回处理结果。
// 名称：durationChanged
// 地址：0x1d118
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* MSPCBK_NavQueue::durationChanged(long long) */

void MSPCBK_NavQueue::durationChanged(longlong param_1)

{
  QDebug *pQVar1;
  undefined4 in_r2;
  undefined4 in_r3;
  QFunnyPlayerSessionPrivate *pQVar2;
  QDebug aQStack_3c [4];
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  local_38 = 1;
  uStack_34 = 0x38;
  local_30 = "qfunnyplayersession.cpp";
  local_2c = "virtual void MSPCBK_NavQueue::durationChanged(long long int)";
  local_28 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"/FPSession ");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"durationChanged:");
  QTextStream::operator<<(*(QTextStream **)pQVar1,CONCAT44(in_r3,in_r2));
  QDebug::maybeSpace(pQVar1);
  QDebug::~QDebug(aQStack_3c);
  pQVar2 = *(QFunnyPlayerSessionPrivate **)((int)param_1 + 4);
  QVariant::QVariant((QVariant *)&local_38,CONCAT44(in_r3,in_r2));
  QFunnyPlayerSessionPrivate::navQueueCallBack(pQVar2,3,(QVariant *)&local_38);
  QVariant::~QVariant((QVariant *)&local_38);
  return;
}
