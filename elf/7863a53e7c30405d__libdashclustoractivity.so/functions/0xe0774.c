// 功能：KeyDelegate::slot_timeout_keyReLong10s：返回键（Re）长按 10 秒超时槽；打印 keylong10s 日志，置 this[0xbc]=1，停止计时器并发出 signal_10sClick(this,2)。
// 名称：slot_timeout_keyReLong10s
// 地址：0xe0774
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* KeyDelegate::slot_timeout_keyReLong10s() */

void __thiscall KeyDelegate::slot_timeout_keyReLong10s(KeyDelegate *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0xa1;
  local_1c = "dashclustorview/app_ipc/src/password_vertify/keydelegate.cpp";
  local_18 = "void KeyDelegate::slot_timeout_keyReLong10s()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"slot_timeout_keyReLong10s");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xa1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"KeyDelegate");
  QDebug::operator<<(pQVar1,"keylong10s:");
  QDebug::~QDebug(aQStack_28);
  this[0xbc] = (KeyDelegate)0x1;
  QTimer::stop();
  signal_10sClick(this,2);
  return;
}
