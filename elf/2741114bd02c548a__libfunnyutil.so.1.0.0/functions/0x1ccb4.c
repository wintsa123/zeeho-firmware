// 功能：实现 playbackFinish：处理相关业务逻辑；调用 MSPCBK_NavQueue::playbackFinish、QMessageLogger::debug、QDebug::~QDebug、QVariant::QVariant、QFunnyPlayerSessionPrivate::navQueueCallBack，使用字符串 "qfunnyplayersession.cpp"，返回处理结果。
// 名称：playbackFinish
// 地址：0x1ccb4
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* MSPCBK_NavQueue::playbackFinish() */

void __thiscall MSPCBK_NavQueue::playbackFinish(MSPCBK_NavQueue *this)

{
  QDebug *this_00;
  QFunnyPlayerSessionPrivate *pQVar1;
  QDebug aQStack_2c [4];
  undefined4 local_28;
  undefined4 uStack_24;
  char *local_20;
  char *local_1c;
  char *local_18;

  local_28 = 1;
  uStack_24 = 0x6c;
  local_20 = "qfunnyplayersession.cpp";
  local_1c = "virtual void MSPCBK_NavQueue::playbackFinish()";
  local_18 = "default";
  QMessageLogger::debug();
  this_00 = (QDebug *)QDebug::operator<<(aQStack_2c,"/FPSession ");
  QDebug::operator<<(this_00,"playbackFinish");
  QDebug::~QDebug(aQStack_2c);
  pQVar1 = *(QFunnyPlayerSessionPrivate **)(this + 4);
  QVariant::QVariant((QVariant *)&local_28,0);
  QFunnyPlayerSessionPrivate::navQueueCallBack(pQVar1,2,(QVariant *)&local_28);
  QVariant::~QVariant((QVariant *)&local_28);
  return;
}
