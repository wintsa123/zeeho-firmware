// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAudioFormat::QAudioFormat、QAudioFormat::~QAudioFormat，读写参数对象字段。
// 名称：FUN_00015cdc
// 地址：0x15cdc
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void FUN_00015cdc(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_14;
  undefined4 uStack_10;

  uStack_14 = param_2;
  uStack_10 = param_3;
  QAudioFormat::QAudioFormat((QAudioFormat *)&uStack_14);
  QAudioFormat::operator=((QAudioFormat *)(param_1 + 8),(QAudioFormat *)&uStack_14);
  QAudioFormat::~QAudioFormat((QAudioFormat *)&uStack_14);
  return;
}
