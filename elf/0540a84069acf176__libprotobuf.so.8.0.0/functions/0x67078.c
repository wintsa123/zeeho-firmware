// 功能：实现 BuildMethod：处理相关业务逻辑；调用 google::protobuf::DescriptorBuilder::BuildMethod、DescriptorPool::Tables::AllocateString、std::__cxx11::string::_M_replace_aux、std::__cxx11::string::_M_append、ValidateSymbolName，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：BuildMethod
// 地址：0x67078
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::BuildMethod(google::protobuf::MethodDescriptorProto const&,
   google::protobuf::ServiceDescriptor const*, google::protobuf::MethodDescriptor*) */

void __thiscall
google::protobuf::DescriptorBuilder::BuildMethod
          (DescriptorBuilder *this,MethodDescriptorProto *param_1,ServiceDescriptor *param_2,
          MethodDescriptor *param_3)

{
  undefined4 uVar1;
  string *psVar2;
  uint uVar3;
  OptionsType *pOVar4;

  uVar1 = DescriptorPool::Tables::AllocateString(*(Tables **)(this + 4),*(string **)(param_1 + 8));
  *(ServiceDescriptor **)(param_3 + 8) = param_2;
  *(undefined4 *)param_3 = uVar1;
  psVar2 = (string *)
           DescriptorPool::Tables::AllocateString(*(Tables **)(this + 4),*(string **)(param_2 + 4));
  std::__cxx11::string::_M_replace_aux((uint)psVar2,*(uint *)(psVar2 + 4),0,'\x01');
  std::__cxx11::string::_M_append((char *)psVar2,**(uint **)param_3);
  *(string **)(param_3 + 4) = psVar2;
  ValidateSymbolName(this,*(string **)(param_1 + 8),psVar2,(Message *)param_1);
  uVar3 = *(uint *)(param_1 + 0x1c);
  *(undefined4 *)(param_3 + 0xc) = 0;
  *(undefined4 *)(param_3 + 0x10) = 0;
  if ((uVar3 & 8) == 0) {
    *(undefined4 *)(param_3 + 0x14) = 0;
  }
  else {
    pOVar4 = *(OptionsType **)(param_1 + 0x14);
    if (pOVar4 == (OptionsType *)0x0) {
      pOVar4 = *(OptionsType **)(MethodDescriptorProto::default_instance_ + 0x14);
    }
    AllocateOptionsImpl<google::protobuf::MethodDescriptor>
              (this,*(string **)(param_3 + 4),*(string **)(param_3 + 4),pOVar4,param_3);
  }
  FUN_00062058(this,*(undefined4 *)(param_3 + 4),param_2,*(undefined4 *)param_3,param_1,6,param_3);
  return;
}
