// 功能：通过底层蓝牙管理对象查询 AVRCP 版本，返回非零表示调用成功。
// 名称：BTAudioIMPL_getAvrcpVersion
// 地址：0x36bb4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::BTAudioIMPL_getAvrcpVersion(void*, unsigned short*) */

bool BlueToothModuleImpl::BTAudioIMPL_getAvrcpVersion(void *param_1,ushort *param_2)

{
  int iVar1;

  iVar1 = (**(code **)(*spbluetooth + 0x1e0))();
  return iVar1 != 0;
}
