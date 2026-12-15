// 功能：通过过程链接表转发对 btServicePhoneCbk::sendBtAudiostatesChange 的调用。
// 名称：sendBtAudiostatesChange
// 地址：0x29dac
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void __thiscall
btServicePhoneCbk::sendBtAudiostatesChange(btServicePhoneCbk *this,_BTAddr *param_1,int param_2)

{
  sendBtAudiostatesChange(this,param_1,param_2);
  return;
}
