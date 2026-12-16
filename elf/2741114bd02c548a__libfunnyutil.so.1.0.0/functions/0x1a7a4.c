// 功能：QFunnyPlayerSessionPrivate：设置 状态。
// 名称：setState
// 地址：0x1a7a4
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSessionPrivate::setState(QFunnyPlayerSession::PlayerState) */

void __thiscall
QFunnyPlayerSessionPrivate::setState(QFunnyPlayerSessionPrivate *this,undefined4 param_2)

{
  QFunnyPlayerSession *pQVar1;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24[0] = '\x01';
  local_24[1] = '\0';
  local_24[2] = '\0';
  local_24[3] = '\0';
  local_24[4] = 'D';
  local_24[5] = '\x03';
  local_24[6] = '\0';
  local_24[7] = '\0';
  pQVar1 = *(QFunnyPlayerSession **)this;
  local_1c = "qfunnyplayersession.cpp";
  *(undefined4 *)(this + 0x2c) = param_2;
  local_18 = "void QFunnyPlayerSessionPrivate::setState(QFunnyPlayerSession::PlayerState)";
  local_14 = "default";
  QMessageLogger::debug(local_24,"D/FPSession %s(%d):emit state %d","setState",0x344,param_2);
  QFunnyPlayerSession::stateChanged(pQVar1,*(undefined4 *)(this + 0x2c));
  return;
}
