// 功能：实现 deserialization：处理相关业务逻辑；调用 network::WMSNotifyCommon::deserialization、std::__cxx11::string::assign，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：deserialization
// 地址：0x16cfa
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* network::WMSNotifyCommon::deserialization(android::sp<accessory::DeserializationContent>&) */

void __thiscall network::WMSNotifyCommon::deserialization(WMSNotifyCommon *this,sp *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;

  uVar1 = (**(code **)(**(int **)param_1 + 0xc))();
  *(undefined4 *)(this + 4) = uVar1;
  iVar2 = (**(code **)(**(int **)param_1 + 0x1c))();
  uVar1 = 0;
  if (iVar2 != 0) {
    std::__cxx11::string::assign((char *)(this + 8));
    uVar1 = extraout_r1;
  }
  iVar2 = (**(code **)(**(int **)param_1 + 0x1c))(*(int **)param_1,uVar1);
  uVar1 = 0;
  if (iVar2 != 0) {
    std::__cxx11::string::assign((char *)(this + 0x20));
    uVar1 = extraout_r1_00;
  }
  uVar1 = (**(code **)(**(int **)param_1 + 0xc))(*(int **)param_1,uVar1);
  *(undefined4 *)(this + 0x38) = uVar1;
  iVar2 = (**(code **)(**(int **)param_1 + 0xc))();
  this[0x3c] = (WMSNotifyCommon)(iVar2 != 0);
  uVar1 = (**(code **)(**(int **)param_1 + 0xc))();
  *(undefined4 *)(this + 0x40) = uVar1;
  iVar2 = (**(code **)(**(int **)param_1 + 0x1c))();
  if (iVar2 == 0) {
    return;
  }
  std::__cxx11::string::assign((char *)(this + 0x44));
  return;
}
