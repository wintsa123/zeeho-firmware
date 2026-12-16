// 功能：实现 AllocateOptions：初始化、分配或创建对象并建立所需关联；调用 google::protobuf::DescriptorBuilder::AllocateOptions、std::__cxx11::string::_M_construct<char*>、std::__throw_length_error、std::__cxx11::string::_M_append、AllocateOptionsImpl<google::protobuf::FileDescriptor>，使用字符串 "ba…
// 名称：AllocateOptions
// 地址：0x65bd0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::AllocateOptions(google::protobuf::FileOptions const&,
   google::protobuf::FileDescriptor*) */

void __thiscall
google::protobuf::DescriptorBuilder::AllocateOptions
          (DescriptorBuilder *this,FileOptions *param_1,FileDescriptor *param_2)

{
  int iVar1;
  undefined1 *local_30;
  int local_2c;
  undefined1 auStack_28 [16];

  iVar1 = **(int **)(param_2 + 4);
  local_30 = auStack_28;
  std::__cxx11::string::_M_construct<char*>
            ((string *)&local_30,iVar1,(*(int **)(param_2 + 4))[1] + iVar1,0);
  if (0x3fffffffU - local_2c < 6) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((char *)&local_30,0xa05f0);
  AllocateOptionsImpl<google::protobuf::FileDescriptor>
            (this,(string *)&local_30,*(string **)param_2,(OptionsType *)param_1,param_2);
  if (local_30 != auStack_28) {
    operator_delete(local_30);
  }
  return;
}
