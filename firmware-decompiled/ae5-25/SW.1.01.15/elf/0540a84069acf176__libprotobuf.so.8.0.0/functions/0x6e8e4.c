// 功能：实现 AllocateOptionsImpl<google::protobuf::FileDescriptor>：初始化、分配或创建对象并建立所需关联；调用 google::protobuf::DescriptorBuilder::AllocateOptionsImpl<google::protobuf::FileDescriptor>、operator_new、FileOptions::FileOptions、emplace_back<google::protobuf::Message*>、MessageL…
// 名称：AllocateOptionsImpl<google::protobuf::FileDescriptor>
// 地址：0x6e8e4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* void
   google::protobuf::DescriptorBuilder::AllocateOptionsImpl<google::protobuf::FileDescriptor>(std::__cxx11::string
   const&, std::__cxx11::string const&, google::protobuf::FileDescriptor::OptionsType const&,
   google::protobuf::FileDescriptor*) */

void __thiscall
google::protobuf::DescriptorBuilder::AllocateOptionsImpl<google::protobuf::FileDescriptor>
          (DescriptorBuilder *this,string *param_1,string *param_2,OptionsType *param_3,
          FileDescriptor *param_4)

{
  FileOptions *this_00;
  int iVar1;
  FileOptions *local_60 [2];
  FileOptions aFStack_58 [16];
  undefined1 *local_48 [2];
  undefined1 auStack_40 [16];
  OptionsType *local_30;
  FileOptions *pFStack_2c;

  iVar1 = *(int *)(this + 4);
  this_00 = operator_new(0x50);
  FileOptions::FileOptions(this_00);
  local_60[0] = this_00;
  std::vector<google::protobuf::Message*,std::allocator<google::protobuf::Message*>>::
  emplace_back<google::protobuf::Message*>
            ((vector<google::protobuf::Message*,std::allocator<google::protobuf::Message*>> *)
             (iVar1 + 0x50),(Message **)local_60);
  MessageLite::SerializeAsString_abi_cxx11_();
  MessageLite::ParseFromString((MessageLite *)this_00,(string *)local_60);
  if (local_60[0] != aFStack_58) {
    operator_delete(local_60[0]);
  }
  iVar1 = *(int *)(this_00 + 0x38);
  *(FileOptions **)(param_4 + 0x44) = this_00;
  if (0 < iVar1) {
    local_60[0] = aFStack_58;
    std::__cxx11::string::_M_construct<char*>
              (local_60,*(int *)param_1,*(int *)(param_1 + 4) + *(int *)param_1,0);
    local_48[0] = auStack_40;
    std::__cxx11::string::_M_construct<char*>
              (local_48,*(int *)param_2,*(int *)(param_2 + 4) + *(int *)param_2,0);
    local_30 = param_3;
    pFStack_2c = this_00;
    FUN_0005f4ac(this + 0xc,local_60);
    if (local_48[0] != auStack_40) {
      operator_delete(local_48[0]);
    }
    if (local_60[0] != aFStack_58) {
      operator_delete(local_60[0]);
      return;
    }
  }
  return;
}
