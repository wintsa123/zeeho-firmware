// 功能：PasswordULFB70::slot_VertifyTimeout：校验超时槽；调用 VertifyFailed 进入失败处理，清等待标志 this[0x224]=0，经 MCUCOMModule::getInstance 播放提示音并停止计时器。
// 名称：slot_VertifyTimeout
// 地址：0xdde32
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordULFB70::slot_VertifyTimeout() */

void __thiscall PasswordULFB70::slot_VertifyTimeout(PasswordULFB70 *this)

{
  int iVar1;

  VertifyFailed(this);
  this[0x224] = (PasswordULFB70)0x0;
  iVar1 = MCUCOMModule::getInstance();
  MCUCOMModule::mcucom_tx_soundeffect_play(iVar1);
  QTimer::stop();
  return;
}
