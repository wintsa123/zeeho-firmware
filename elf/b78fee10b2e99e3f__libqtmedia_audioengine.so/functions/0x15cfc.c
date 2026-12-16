// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::QObject、QFile::QFile、QAudioFormat::QAudioFormat、QMutex::QMutex、QUrl::QUrl，操作全局量 PTR_LAB_0001703c_1_00028e44、PTR_metaObject_00028ad8，读写参数对象字段，返回处理结果。
// 名称：FUN_00015cfc
// 地址：0x15cfc
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

QObject * FUN_00015cfc(QObject *param_1,QObject *param_2,undefined4 param_3)

{
  QObject *pQStack_1c;
  undefined4 uStack_18;

  pQStack_1c = param_2;
  uStack_18 = param_3;
  QObject::QObject(param_1,param_2);
  *(undefined ***)param_1 = &PTR_LAB_0001703c_1_00028e44;
  QFile::QFile((QFile *)(param_1 + 8));
  *(undefined ***)(param_1 + 8) = &PTR_metaObject_00028ad8;
  QAudioFormat::QAudioFormat((QAudioFormat *)(param_1 + 0x10));
  *(undefined4 **)(param_1 + 0x14) = &QListData::shared_null;
  QMutex::QMutex((QMutex *)(param_1 + 0x18),0);
  *(undefined4 **)(param_1 + 0x1c) = &QArrayData::shared_null;
  QUrl::QUrl((QUrl *)(param_1 + 0x20));
  QUrl::QUrl((QUrl *)(param_1 + 0x24));
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 1;
  *(undefined4 *)(param_1 + 0x30) = 0;
  QAudioDeviceInfo::defaultInputDevice();
  QAudioFormat::QAudioFormat((QAudioFormat *)(param_1 + 0x38));
  param_1[0x3c] = (QObject)0x1;
  QAudioDeviceInfo::preferredFormat();
  QAudioFormat::operator=((QAudioFormat *)(param_1 + 0x38),(QAudioFormat *)&pQStack_1c);
  QAudioFormat::~QAudioFormat((QAudioFormat *)&pQStack_1c);
  return param_1;
}
