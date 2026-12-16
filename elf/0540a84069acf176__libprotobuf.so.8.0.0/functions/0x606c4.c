// 功能：实现 CopyTo：复制、移动或整理数据；调用 google::protobuf::EnumValueDescriptor::CopyTo、operator_new、std::__cxx11::string::_M_assign、EnumValueOptions::default_instance、EnumValueOptions::EnumValueOptions，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：CopyTo
// 地址：0x606c4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumValueDescriptor::CopyTo(google::protobuf::EnumValueDescriptorProto*) const
    */

void __thiscall
google::protobuf::EnumValueDescriptor::CopyTo
          (EnumValueDescriptor *this,EnumValueDescriptorProto *param_1)

{
  string *psVar1;
  int iVar2;
  EnumValueOptions *pEVar3;
  int iVar4;
  EnumValueOptions *this_00;

  psVar1 = *(string **)(param_1 + 8);
  *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 1;
  if (psVar1 == (string *)internal::kEmptyString_abi_cxx11_) {
    psVar1 = operator_new(0x18);
    *(string **)(param_1 + 8) = psVar1;
    *(string **)psVar1 = psVar1 + 8;
    *(undefined4 *)(psVar1 + 4) = 0;
    psVar1[8] = (string)0x0;
  }
  std::__cxx11::string::_M_assign(psVar1);
  iVar4 = *(int *)(this + 0x10);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(this + 8);
  *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 2;
  iVar2 = EnumValueOptions::default_instance();
  if (iVar4 == iVar2) {
    return;
  }
  this_00 = *(EnumValueOptions **)(param_1 + 0xc);
  *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 4;
  if (this_00 == (EnumValueOptions *)0x0) {
    this_00 = operator_new(0x38);
    EnumValueOptions::EnumValueOptions(this_00);
    *(EnumValueOptions **)(param_1 + 0xc) = this_00;
  }
  pEVar3 = *(EnumValueOptions **)(this + 0x10);
  if (pEVar3 == this_00) {
    return;
  }
  (**(code **)(*(int *)this_00 + 0x10))();
  EnumValueOptions::MergeFrom(this_00,pEVar3);
  return;
}
