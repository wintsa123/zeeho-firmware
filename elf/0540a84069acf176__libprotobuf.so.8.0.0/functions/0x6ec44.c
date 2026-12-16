// 功能：实现 AllocateOptionsImpl<google::protobuf::EnumValueDescriptor>：初始化、分配或创建对象并建立所需关联；调用 google::protobuf::DescriptorBuilder::AllocateOptionsImpl<google::protobuf::EnumValueDescriptor>、operator_new、EnumValueOptions::EnumValueOptions、emplace_back<google::protobuf…
// 名称：AllocateOptionsImpl<google::protobuf::EnumValueDescriptor>
// 地址：0x6ec44
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* void
   google::protobuf::DescriptorBuilder::AllocateOptionsImpl<google::protobuf::EnumValueDescriptor>(std::__cxx11::string
   const&, std::__cxx11::string const&, google::protobuf::EnumValueDescriptor::OptionsType const&,
   google::protobuf::EnumValueDescriptor*) */

void __thiscall
google::protobuf::DescriptorBuilder::AllocateOptionsImpl<google::protobuf::EnumValueDescriptor>
          (DescriptorBuilder *this,string *param_1,string *param_2,OptionsType *param_3,
          EnumValueDescriptor *param_4)

{
  EnumValueOptions *this_00;
  int iVar1;
  EnumValueOptions *local_60 [2];
  EnumValueOptions aEStack_58 [16];
  undefined1 *local_48 [2];
  undefined1 auStack_40 [16];
  OptionsType *local_30;
  EnumValueOptions *pEStack_2c;

  iVar1 = *(int *)(this + 4);
  this_00 = operator_new(0x38);
  EnumValueOptions::EnumValueOptions(this_00);
  local_60[0] = this_00;
  std::vector<google::protobuf::Message*,std::allocator<google::protobuf::Message*>>::
  emplace_back<google::protobuf::Message*>
            ((vector<google::protobuf::Message*,std::allocator<google::protobuf::Message*>> *)
             (iVar1 + 0x50),(Message **)local_60);
  MessageLite::SerializeAsString_abi_cxx11_();
  MessageLite::ParseFromString((MessageLite *)this_00,(string *)local_60);
  if (local_60[0] != aEStack_58) {
    operator_delete(local_60[0]);
  }
  iVar1 = *(int *)(this_00 + 0x24);
  *(EnumValueOptions **)(param_4 + 0x10) = this_00;
  if (0 < iVar1) {
    local_60[0] = aEStack_58;
    std::__cxx11::string::_M_construct<char*>
              (local_60,*(int *)param_1,*(int *)(param_1 + 4) + *(int *)param_1,0);
    local_48[0] = auStack_40;
    std::__cxx11::string::_M_construct<char*>
              (local_48,*(int *)param_2,*(int *)(param_2 + 4) + *(int *)param_2,0);
    local_30 = param_3;
    pEStack_2c = this_00;
    FUN_0005f4ac(this + 0xc,local_60);
    if (local_48[0] != auStack_40) {
      operator_delete(local_48[0]);
    }
    if (local_60[0] != aEStack_58) {
      operator_delete(local_60[0]);
      return;
    }
  }
  return;
}
