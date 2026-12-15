// 功能：蓝牙音频接口 btAudioGetPlayerInfo 转发：向底层实现传入 (impl, param_1, 1, this+0x94) 获取播放器信息。
// 名称：btAudioGetPlayerInfo
// 地址：0x2b91e
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btAudioGetPlayerInfo(_BTAddr*) */

void __thiscall BlueToothModule::btAudioGetPlayerInfo(BlueToothModule *this,_BTAddr *param_1)

{
  (*(code *)&LAB_00029528)(*(undefined4 *)(this + 0x5c),param_1,1,*(undefined4 *)(this + 0x94));
  return;
}
