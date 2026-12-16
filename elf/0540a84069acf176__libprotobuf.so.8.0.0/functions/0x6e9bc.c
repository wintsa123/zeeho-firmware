// 功能：实现 AllocateOptionsImpl<google::protobuf::Descriptor>：初始化、分配或创建对象并建立所需关联；调用 google::protobuf::DescriptorBuilder::AllocateOptionsImpl<google::protobuf::Descriptor>、operator_new、MessageOptions::MessageOptions、emplace_back<google::protobuf::Message*>、MessageLit…
// 名称：AllocateOptionsImpl<google::protobuf::Descriptor>
// 地址：0x6e9bc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* void
   google::protobuf::DescriptorBuilder::AllocateOptionsImpl<google::protobuf::Descriptor>(std::__cxx11::string
   const&, std::__cxx11::string const&, google::protobuf::Descriptor::OptionsType const&,
   google::protobuf::Descriptor*) */

void __thiscall
google::protobuf::DescriptorBuilder::AllocateOptionsImpl<google::protobuf::Descriptor>
          (DescriptorBuilder *this,string *param_1,string *param_2,OptionsType *param_3,
          Descriptor *param_4)

{
  MessageOptions *this_00;
  int iVar1;
  MessageOptions *local_60 [2];
  MessageOptions aMStack_58 [16];
  undefined1 *local_48 [2];
  undefined1 auStack_40 [16];
  OptionsType *local_30;
  MessageOptions *pMStack_2c;

  iVar1 = *(int *)(this + 4);
  this_00 = operator_new(0x3c);
  MessageOptions::MessageOptions(this_00);
  local_60[0] = this_00;
  std::vector<google::protobuf::Message*,std::allocator<google::protobuf::Message*>>::
  emplace_back<google::protobuf::Message*>
            ((vector<google::protobuf::Message*,std::allocator<google::protobuf::Message*>> *)
             (iVar1 + 0x50),(Message **)local_60);
  MessageLite::SerializeAsString_abi_cxx11_();
  MessageLite::ParseFromString((MessageLite *)this_00,(string *)local_60);
  if (local_60[0] != aMStack_58) {
    operator_delete(local_60[0]);
  }
  iVar1 = *(int *)(this_00 + 0x24);
  *(MessageOptions **)(param_4 + 0x10) = this_00;
  if (0 < iVar1) {
    local_60[0] = aMStack_58;
    std::__cxx11::string::_M_construct<char*>
              (local_60,*(int *)param_1,*(int *)(param_1 + 4) + *(int *)param_1,0);
    local_48[0] = auStack_40;
    std::__cxx11::string::_M_construct<char*>
              (local_48,*(int *)param_2,*(int *)(param_2 + 4) + *(int *)param_2,0);
    local_30 = param_3;
    pMStack_2c = this_00;
    FUN_0005f4ac(this + 0xc,local_60);
    if (local_48[0] != auStack_40) {
      operator_delete(local_48[0]);
    }
    if (local_60[0] != aMStack_58) {
      operator_delete(local_60[0]);
      return;
    }
  }
  return;
}
