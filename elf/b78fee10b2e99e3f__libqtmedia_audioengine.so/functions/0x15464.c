// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::compare、RAW、QMetaObject::tr，使用字符串 "audio/x-raw"，并访问全局量 PTR_staticMetaObject_00028bd4，根据条件分支处理。
// 名称：FUN_00015464
// 地址：0x15464
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

char * FUN_00015464(char *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;

  iVar1 = QString::compare(param_3,0xb,"audio/x-raw",1);
  if (iVar1 == 0) {
    pcVar2 = "RAW (headerless) file format";
  }
  else {
    iVar1 = QString::compare(param_3,0xb,"audio/x-wav",1);
    if (iVar1 != 0) {
      *(undefined4 **)param_1 = &QArrayData::shared_null;
      return param_1;
    }
    pcVar2 = "WAV file format";
  }
  QMetaObject::tr(param_1,(char *)&PTR_staticMetaObject_00028bd4,(int)pcVar2);
  return param_1;
}
