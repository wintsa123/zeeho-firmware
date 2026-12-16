// 功能：QFunnyPlayerSessionPrivate：设置 ResumeData。
// 名称：setResumeData
// 地址：0x1b0a8
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSessionPrivate::setResumeData(QMediaPlayer::ResumeData*) */

void __thiscall
QFunnyPlayerSessionPrivate::setResumeData(QFunnyPlayerSessionPrivate *this,ResumeData *param_1)

{
  undefined4 uVar1;
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  uVar1 = (**(code **)(**(int **)(this + 0x1c) + 0x50))
                    (*(int **)(this + 0x1c),"mPlayer","set-resumedata",param_1,0x1080);
  local_1c[0] = '\x01';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  local_1c[4] = 'M';
  local_1c[5] = '\x03';
  local_1c[6] = '\0';
  local_1c[7] = '\0';
  local_14 = "qfunnyplayersession.cpp";
  local_10 = "void QFunnyPlayerSessionPrivate::setResumeData(QMediaPlayer::ResumeData*)";
  local_c = "default";
  QMessageLogger::debug
            (local_1c,"D/FPSession %s(%d):setResumeData %d\n","setResumeData",0x34d,uVar1);
  return;
}
