// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAudioEncoderSettings::codec、FUN_000150d4、FUN_00015144，使用字符串 "audio/pcm"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00014dfe
// 地址：0x14dfe
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00014dfe(undefined4 *param_1,int param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  int local_30;
  QString aQStack_2c [4];
  undefined4 local_28;
  char *local_24;

  if (param_4 != (undefined1 *)0x0) {
    *param_4 = 0;
  }
  QAudioEncoderSettings::codec();
  if (*(int *)(local_30 + 4) == 0) {
    iVar1 = 1;
  }
  else {
    QAudioEncoderSettings::codec();
    local_28 = 9;
    local_24 = "audio/pcm";
    iVar1 = QString::operator==(aQStack_2c,9,"audio/pcm");
    FUN_000150d4(aQStack_2c);
  }
  FUN_000150d4(&local_30);
  if (iVar1 == 0) {
    *param_1 = &QListData::shared_null;
  }
  else {
    FUN_00015144(param_1,param_2 + 0x10);
  }
  return param_1;
}
