// 功能：实现 getSubtitleAttribute：查询、读取或获取所需数据；调用 QFunnyPlayerSessionPrivate::getSubtitleAttribute、QMessageLogger::debug、s，使用字符串 "void QFunnyPlayerSessionPrivate::getSubtitleA…"，根据条件分支处理，返回处理结果。
// 名称：getSubtitleAttribute
// 地址：0x1b110
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSessionPrivate::getSubtitleAttribute(int, playback::SPMetaData::SubtitleAttribute&)
    */

void __thiscall
QFunnyPlayerSessionPrivate::getSubtitleAttribute
          (QFunnyPlayerSessionPrivate *this,int param_1,SubtitleAttribute *param_2)

{
  int iVar1;
  char local_3c [8];
  char *local_34;
  char *local_30;
  char *local_2c;

  local_30 =
  "void QFunnyPlayerSessionPrivate::getSubtitleAttribute(int, playback::SPMetaData::SubtitleAttribute&)"
  ;
  local_34 = "qfunnyplayersession.cpp";
  local_3c[0] = '\x01';
  local_3c[1] = '\0';
  local_3c[2] = '\0';
  local_3c[3] = '\0';
  local_3c[4] = -0x16;
  local_3c[5] = '\x03';
  local_3c[6] = '\0';
  local_3c[7] = '\0';
  local_2c = "default";
  QMessageLogger::debug(local_3c,"V/FPSession %s(%d) called","getSubtitleAttribute");
  iVar1 = (**(code **)(**(int **)(this + 0x28) + 0x2c))(*(int **)(this + 0x28),0,param_1,param_2);
  if (iVar1 != 0) {
    local_3c[0] = '\x01';
    local_3c[1] = '\0';
    local_3c[2] = '\0';
    local_3c[3] = '\0';
    local_30 =
    "void QFunnyPlayerSessionPrivate::getSubtitleAttribute(int, playback::SPMetaData::SubtitleAttribute&)"
    ;
    local_2c = "default";
    local_3c[4] = -0x10;
    local_3c[5] = '\x03';
    local_3c[6] = '\0';
    local_3c[7] = '\0';
    local_34 = "qfunnyplayersession.cpp";
    QMessageLogger::debug(local_3c,"E/FPSession %s(%d):error","getSubtitleAttribute");
  }
  return;
}
