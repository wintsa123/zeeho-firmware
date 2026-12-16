// 功能：QFunnyPlayerSessionPrivate：设置 音量。
// 名称：setVolume
// 地址：0x19f38
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSessionPrivate::setVolume(int) */

void __thiscall QFunnyPlayerSessionPrivate::setVolume(QFunnyPlayerSessionPrivate *this,int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  QFunnyPlayerSession *this_00;
  char local_3c [8];
  char *local_34;
  char *local_30;
  char *local_2c;

  local_34 = "qfunnyplayersession.cpp";
  local_3c[0] = '\x01';
  local_3c[1] = '\0';
  local_3c[2] = '\0';
  local_3c[3] = '\0';
  local_3c[4] = -0x22;
  local_3c[5] = '\x01';
  local_3c[6] = '\0';
  local_3c[7] = '\0';
  local_30 = "void QFunnyPlayerSessionPrivate::setVolume(int)";
  local_2c = "default";
  QMessageLogger::debug(local_3c,"V/FPSession %s(%d) called","setVolume");
  if (*(int *)(this + 0x1c) == 0) {
    local_3c[0] = '\x01';
    local_3c[1] = '\0';
    local_3c[2] = '\0';
    local_3c[3] = '\0';
    local_3c[4] = -0x1e;
    local_3c[5] = '\x01';
    local_3c[6] = '\0';
    local_3c[7] = '\0';
    local_34 = "qfunnyplayersession.cpp";
    local_30 = "void QFunnyPlayerSessionPrivate::setVolume(int)";
    local_2c = "default";
    QMessageLogger::debug(local_3c,"D/FPSession %s(%d):mFilePlayer is null","setVolume");
  }
  else {
    uVar2 = (uint)(byte)this[0x6c];
    this_00 = *(QFunnyPlayerSession **)this;
    local_3c[0] = '\x01';
    local_3c[1] = '\0';
    local_3c[2] = '\0';
    local_3c[3] = '\0';
    uVar3 = *(undefined4 *)(this + 0x70);
    local_30 = "void QFunnyPlayerSessionPrivate::setVolume(int)";
    local_2c = "default";
    local_3c[4] = -0x1b;
    local_3c[5] = '\x01';
    local_3c[6] = '\0';
    local_3c[7] = '\0';
    local_34 = "qfunnyplayersession.cpp";
    QMessageLogger::debug
              (local_3c,"D/FPSession %s(%d):set vol %d org vol %d ismute %d","setVolume",0x1e5,
               param_1,uVar3,uVar2);
    if ((*(int *)(this + 0x70) != param_1) && ((uint)param_1 < 0x65)) {
      *(int *)(this + 0x70) = param_1;
      if (this[0x6c] == (QFunnyPlayerSessionPrivate)0x0) {
        uVar1 = (**(code **)(**(int **)(this + 0x1c) + 0x44))(*(int **)(this + 0x1c),param_1);
        local_3c[0] = '\x01';
        local_3c[1] = '\0';
        local_3c[2] = '\0';
        local_3c[3] = '\0';
        local_3c[4] = -0x10;
        local_3c[5] = '\x01';
        local_3c[6] = '\0';
        local_3c[7] = '\0';
        local_34 = "qfunnyplayersession.cpp";
        local_30 = "void QFunnyPlayerSessionPrivate::setVolume(int)";
        local_2c = "default";
        QMessageLogger::debug
                  (local_3c,"D/FPSession %s(%d):setStreamVolume %d","setVolume",0x1f0,uVar1,uVar3,
                   uVar2);
      }
      QFunnyPlayerSession::volumeChanged(this_00,param_1);
    }
  }
  return;
}
