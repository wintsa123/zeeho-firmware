// 功能：实现 size：检查条件或比较数据并返回判断结果；调用 device::DeviceManagerNotifierProxy::size、__android_log_print，使用字符串 "notifier size[%zd]"，并访问全局量 DAT_00021212，返回处理结果。
// 名称：size
// 地址：0x1fc78
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::DeviceManagerNotifierProxy::size() */

undefined4 __thiscall device::DeviceManagerNotifierProxy::size(DeviceManagerNotifierProxy *this)

{
  __android_log_print(4,&DAT_00021212,"notifier size[%zd]",*(undefined4 *)(this + 0x24));
  return *(undefined4 *)(this + 0x24);
}
