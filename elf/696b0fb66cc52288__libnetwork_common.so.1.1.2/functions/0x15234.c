// 功能：实现 serialization：处理相关业务逻辑；调用 network::NMSNotifyManagerCommon::serialization，读写参数对象字段，返回处理结果。
// 名称：serialization
// 地址：0x15234
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NMSNotifyManagerCommon::serialization(android::sp<accessory::SerializationContent>&) */

void __thiscall
network::NMSNotifyManagerCommon::serialization(NMSNotifyManagerCommon *this,sp *param_1)

{
  (**(code **)(**(int **)param_1 + 0xc))(*(int **)param_1,*(undefined4 *)(this + 4));
  (**(code **)(**(int **)param_1 + 0x1c))(*(int **)param_1,*(undefined4 *)(this + 8));
  (**(code **)(**(int **)param_1 + 0x1c))(*(int **)param_1,*(undefined4 *)(this + 0x20));
                    /* WARNING: Could not recover jumptable at 0x00015264. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)param_1 + 0xc))(*(int **)param_1,*(undefined4 *)(this + 0x38));
  return;
}
