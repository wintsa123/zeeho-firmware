// 功能：通过过程链接表转发对 btServicePhoneCbk::sendBtCallStatesChange 的调用。
// 名称：sendBtCallStatesChange
// 地址：0x29cb8
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void __thiscall
btServicePhoneCbk::sendBtCallStatesChange(btServicePhoneCbk *this,_BTAddr *param_1,int param_2)

{
  sendBtCallStatesChange(this,param_1,param_2);
  return;
}
