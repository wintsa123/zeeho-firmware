// 功能：AudioCreator：创建 AudioSink。
// 名称：createAudioSink
// 地址：0x20320
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioCreator::createAudioSink(char const*, int, int, int, int, int) */

ClientSink *
AudioCreator::createAudioSink
          (char *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  ClientSink *this;

  audioPrint("<1>[%s %s %s %d] INF: ","","src/ClientAudioCreator.cpp","createAudioSink",0x5f,".\n");
  this = operator_new(0x7c);
  ClientSink::ClientSink(this,param_1,param_2,param_3,param_4,param_5,param_6);
  return this;
}
