// 功能：实现 aboutToFinish：处理相关业务逻辑；调用 MSPCBK_NavQueue::aboutToFinish、QMessageLogger::debug、QDebug::~QDebug，使用字符串 "qfunnyplayersession.cpp"，返回处理结果。
// 名称：aboutToFinish
// 地址：0x1cc50
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* MSPCBK_NavQueue::aboutToFinish() */

void MSPCBK_NavQueue::aboutToFinish(void)

{
  QDebug *this;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  local_1c = 1;
  uStack_18 = 0x71;
  local_14 = "qfunnyplayersession.cpp";
  local_10 = "virtual void MSPCBK_NavQueue::aboutToFinish()";
  local_c = "default";
  QMessageLogger::debug();
  this = (QDebug *)QDebug::operator<<(aQStack_20,"/FPSession ");
  QDebug::operator<<(this,"aboutToFinish");
  QDebug::~QDebug(aQStack_20);
  return;
}
