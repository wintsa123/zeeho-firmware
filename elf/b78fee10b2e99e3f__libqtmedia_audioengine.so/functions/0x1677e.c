// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00016744、QAudioFormat::~QAudioFormat、QAudioDeviceInfo::~QAudioDeviceInfo、QUrl::~QUrl、FUN_000150d4，操作全局量 PTR_LAB_0001703c_1_00028e44，读写参数对象字段，返回处理结果。
// 名称：FUN_0001677e
// 地址：0x1677e
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

QObject * FUN_0001677e(QObject *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined ***)param_1 = &PTR_LAB_0001703c_1_00028e44;
  FUN_00016744(param_1,0,0x2c4,&PTR_LAB_0001703c_1_00028e44,param_4);
  QAudioFormat::~QAudioFormat((QAudioFormat *)(param_1 + 0x38));
  QAudioDeviceInfo::~QAudioDeviceInfo((QAudioDeviceInfo *)(param_1 + 0x34));
  QUrl::~QUrl((QUrl *)(param_1 + 0x24));
  QUrl::~QUrl((QUrl *)(param_1 + 0x20));
  FUN_000150d4(param_1 + 0x1c);
  FUN_0001692c(param_1 + 8);
  QObject::~QObject(param_1);
  return param_1;
}
