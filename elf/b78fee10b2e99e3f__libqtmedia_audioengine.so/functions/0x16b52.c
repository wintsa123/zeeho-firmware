// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAudioFormat::isValid、QByteArray::fromRawData、QAudioBuffer::QAudioBuffer、ExclusiveAccess、hasExclusiveAccess，使用字符串 "QAudioBuffer"，并访问全局量 LAB_00016b9a，根据条件分支处理。
// 名称：FUN_00016b52
// 地址：0x16b52
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void FUN_00016b52(undefined4 param_1,int param_2,undefined4 param_3,QAudioFormat *param_4)

{
  bool bVar1;
  int iVar2;
  QAudioBuffer aQStack_74 [4];
  QAudioBuffer *local_70;
  char *local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  QArrayData *local_20;
  undefined4 uStack_1c;

  iVar2 = QAudioFormat::isValid();
  if (iVar2 == 0) {
    return;
  }
  QByteArray::fromRawData((char *)&local_20,param_2);
  QAudioBuffer::QAudioBuffer(aQStack_74,(QByteArray *)&local_20,param_4,0xff);
  if (*(int *)local_20 != 0) {
    if (*(int *)local_20 == -1) goto LAB_00016b9a;
    do {
      ExclusiveAccess(local_20);
      iVar2 = *(int *)local_20;
      bVar1 = (bool)hasExclusiveAccess(local_20);
    } while (!bVar1);
    *(int *)local_20 = iVar2 + -1;
    if (iVar2 + -1 != 0) goto LAB_00016b9a;
  }
  QArrayData::deallocate(local_20,1,4);
LAB_00016b9a:
  local_6c = "QAudioBuffer";
  local_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  local_68 = 0;
  uStack_64 = 0;
  local_60 = 0;
  uStack_5c = 0;
  local_58 = 0;
  uStack_54 = 0;
  local_50 = 0;
  uStack_4c = 0;
  local_48 = 0;
  uStack_44 = 0;
  local_40 = 0;
  uStack_3c = 0;
  local_28 = 0;
  uStack_24 = 0;
  local_20 = (QArrayData *)0x0;
  uStack_1c = 0;
  local_70 = aQStack_74;
  QMetaObject::invokeMethod
            (param_1,"audioBufferProbed",2,0,0,aQStack_74,"QAudioBuffer",0,0,0,0,0,0,0,0,0,0,0,0,0,0
             ,0,0,0,0);
  QAudioBuffer::~QAudioBuffer(aQStack_74);
  return;
}
