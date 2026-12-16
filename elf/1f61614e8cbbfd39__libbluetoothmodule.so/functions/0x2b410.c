// 功能：BlueToothModule：启用 BtHfp。
// 名称：enableBtHfp
// 地址：0x2b410
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::enableBtHfp(bool) */

void __thiscall BlueToothModule::enableBtHfp(BlueToothModule *this,bool param_1)

{
  undefined4 uVar1;
  char *pcVar2;

  uVar1 = AudioControl::getInstance();
  if (param_1) {
    AudioControl::setOutputFrontSource(uVar1,0,"S+BtPhone_APP");
    pcVar2 = "S+btMicroPhone_APP";
  }
  else {
    AudioControl::setOutputFrontSource(uVar1,0,"S+none_APP",param_1);
    pcVar2 = "S+none_APP";
  }
  AudioControl::setInputDestination(uVar1,4,pcVar2);
  return;
}
