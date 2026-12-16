// 功能：btServicePhoneCbk：发送 BtAudiostatesChange。
// 名称：sendBtAudiostatesChange
// 地址：0x36d4a
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* btServicePhoneCbk::sendBtAudiostatesChange(spbt::_BTAddr*, int) */

void __thiscall
btServicePhoneCbk::sendBtAudiostatesChange(btServicePhoneCbk *this,_BTAddr *param_1,int param_2)

{
  BlueToothModule *this_00;
  undefined4 uVar1;
  undefined4 uVar2;
  btServicePhoneCbk *local_20;
  _BTAddr *local_1c;
  int iStack_18;

  local_20 = this;
  local_1c = param_1;
  iStack_18 = param_2;
  if (param_2 == 0x8001) {
    this_00 = *(BlueToothModule **)(this + 0x18);
    uVar1 = 0x501;
    *(undefined4 *)(this_00 + 0xb8) = 0x501;
    BlueToothModule::scoOnCheckCPCallState(this_00);
    BlueToothModule::getPhoneSource(*(BlueToothModule **)(this + 0x18));
  }
  else if (param_2 == 0x8002) {
    uVar1 = 0x502;
    *(undefined4 *)(*(int *)(this + 0x18) + 0xb8) = 0x502;
  }
  else {
    uVar1 = 0x500;
  }
  QByteArray::QByteArray((QByteArray *)&local_20,(char *)param_1,6);
  uVar2 = *(undefined4 *)(this + 0x18);
  local_1c = (_BTAddr *)local_20;
  QtPrivate::RefCount::ref((RefCount *)local_20);
  BlueToothModule::btPhoneAudioStatesChange(uVar2,(QByteArray *)&local_1c,uVar1);
  QByteArray::~QByteArray((QByteArray *)&local_1c);
  QByteArray::~QByteArray((QByteArray *)&local_20);
  return;
}
