// 功能：实现 stop：清理、释放相关资源或注销对象；调用 QFunnyPlayerControl::stop、QMessageLogger::debug、s、QFunnyPlayerSession::stop、setState，使用字符串 "qfunnyplayercontrol.cpp"，返回处理结果。
// 名称：stop
// 地址：0x174a0
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerControl::stop() */

void __thiscall QFunnyPlayerControl::stop(QFunnyPlayerControl *this)

{
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  local_1c[0] = '\x01';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  local_1c[4] = -0x6f;
  local_1c[5] = '\0';
  local_1c[6] = '\0';
  local_1c[7] = '\0';
  local_14 = "qfunnyplayercontrol.cpp";
  local_10 = "virtual void QFunnyPlayerControl::stop()";
  local_c = "default";
  QMessageLogger::debug(local_1c,"D/FPControl %s(%d):stop","stop");
  QFunnyPlayerSession::stop();
  setState(this,0);
  return;
}
