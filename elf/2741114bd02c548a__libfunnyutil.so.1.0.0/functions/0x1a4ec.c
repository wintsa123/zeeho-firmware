// 功能：实现 listUnlock：执行同步、等待或加解锁操作；调用 QFunnyPlayerSessionPrivate::listUnlock、QMessageLogger::debug、s、QMutex::unlock，使用字符串 "qfunnyplayersession.cpp"，返回处理结果。
// 名称：listUnlock
// 地址：0x1a4ec
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSessionPrivate::listUnlock(int) */

void __thiscall QFunnyPlayerSessionPrivate::listUnlock(QFunnyPlayerSessionPrivate *this,int param_1)

{
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  local_1c[0] = '\x01';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  local_1c[4] = -0x10;
  local_1c[5] = '\x02';
  local_1c[6] = '\0';
  local_1c[7] = '\0';
  local_14 = "qfunnyplayersession.cpp";
  local_10 = "void QFunnyPlayerSessionPrivate::listUnlock(int)";
  local_c = "default";
  QMessageLogger::debug(local_1c,"D/FPSession %s(%d):list unlock!(%d)","listUnlock",0x2f0,param_1);
  QMutex::unlock();
  return;
}
