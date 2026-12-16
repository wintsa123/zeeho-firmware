// 功能：调用 operator_new 分配对象存储空间。
// 名称：ctreateAudioCtrl
// 地址：0x20000
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioCreator::ctreateAudioCtrl() */

ClientCtrl * AudioCreator::ctreateAudioCtrl(void)

{
  ClientCtrl *this;

  audioPrint("<1>[%s %s %s %d] INF: ","","src/ClientAudioCreator.cpp","ctreateAudioCtrl",0x1a,".\n")
  ;
  this = operator_new(8);
  ClientCtrl::ClientCtrl(this);
  return this;
}
