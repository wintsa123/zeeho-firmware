// 功能：实现 serialization：处理相关业务逻辑；调用 network::WMSNotifyP2pDevice::serialization，读写参数对象字段，返回处理结果。
// 名称：serialization
// 地址：0x16e32
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::WMSNotifyP2pDevice::serialization(android::sp<accessory::SerializationContent>&) */

void __thiscall network::WMSNotifyP2pDevice::serialization(WMSNotifyP2pDevice *this,sp *param_1)

{
  (**(code **)(**(int **)param_1 + 0xc))(*(int **)param_1,*(undefined4 *)(this + 4));
  (**(code **)(**(int **)param_1 + 0xc))(*(int **)param_1,*(undefined4 *)(this + 8));
  (**(code **)(**(int **)param_1 + 0x1c))(*(int **)param_1,*(undefined4 *)(this + 0xc));
  (**(code **)(**(int **)param_1 + 0x1c))(*(int **)param_1,*(undefined4 *)(this + 0x24));
  (**(code **)(**(int **)param_1 + 0x1c))(*(int **)param_1,*(undefined4 *)(this + 0x3c));
  (**(code **)(**(int **)param_1 + 0x1c))(*(int **)param_1,*(undefined4 *)(this + 0x54));
  (**(code **)(**(int **)param_1 + 0x1c))(*(int **)param_1,*(undefined4 *)(this + 0x6c));
  (**(code **)(**(int **)param_1 + 0x1c))(*(int **)param_1,*(undefined4 *)(this + 0x84));
  (**(code **)(**(int **)param_1 + 0xc))(*(int **)param_1,*(undefined4 *)(this + 0x9c));
  (**(code **)(**(int **)param_1 + 0xc))(*(int **)param_1,this[0xa0]);
  (**(code **)(**(int **)param_1 + 0xc))(*(int **)param_1,*(undefined4 *)(this + 0xa4));
                    /* WARNING: Could not recover jumptable at 0x00016ebc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)param_1 + 0xc))(*(int **)param_1,*(undefined4 *)(this + 0xa8));
  return;
}
