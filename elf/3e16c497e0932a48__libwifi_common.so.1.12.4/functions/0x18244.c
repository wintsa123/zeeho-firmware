// 功能：实现 serialization：处理相关业务逻辑；调用 network::WMSReplyCommon::serialization，读写参数对象字段，返回处理结果。
// 名称：serialization
// 地址：0x18244
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::WMSReplyCommon::serialization(android::sp<accessory::SerializationContent>&) */

void __thiscall network::WMSReplyCommon::serialization(WMSReplyCommon *this,sp *param_1)

{
  code *pcVar1;

  (**(code **)(**(int **)param_1 + 0xc))(*(int **)param_1,*(undefined4 *)(this + 4));
  (**(code **)(**(int **)param_1 + 0xc))(*(int **)param_1,*(undefined4 *)(this + 8));
  pcVar1 = *(code **)(**(int **)param_1 + 0x10);
  (*pcVar1)(*(int **)param_1,pcVar1,*(undefined4 *)(this + 0x10),*(undefined4 *)(this + 0x14));
  (**(code **)(**(int **)param_1 + 0x1c))(*(int **)param_1,*(undefined4 *)(this + 0x18));
                    /* WARNING: Could not recover jumptable at 0x00018280. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)param_1 + 0x1c))(*(int **)param_1,*(undefined4 *)(this + 0x30));
  return;
}
