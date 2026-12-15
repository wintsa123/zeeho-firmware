// 功能：实现 BuildService：处理相关业务逻辑；调用 google::protobuf::DescriptorBuilder::BuildService、DescriptorPool::Tables::AllocateString、std::__cxx11::string::_M_replace_aux、std::__cxx11::string::_M_append、ValidateSymbolName，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：BuildService
// 地址：0x6712c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::BuildService(google::protobuf::ServiceDescriptorProto
   const&, void const*, google::protobuf::ServiceDescriptor*) */

void __thiscall
google::protobuf::DescriptorBuilder::BuildService
          (DescriptorBuilder *this,ServiceDescriptorProto *param_1,void *param_2,
          ServiceDescriptor *param_3)

{
  int iVar1;
  int iVar2;
  string *psVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  OptionsType *pOVar8;

  psVar3 = (string *)
           DescriptorPool::Tables::AllocateString
                     (*(Tables **)(this + 4),*(string **)(*(int *)(this + 0x34) + 4));
  if (*(uint *)(psVar3 + 4) != 0) {
    std::__cxx11::string::_M_replace_aux((uint)psVar3,*(uint *)(psVar3 + 4),0,'\x01');
  }
  std::__cxx11::string::_M_append((char *)psVar3,**(uint **)(param_1 + 8));
  ValidateSymbolName(this,*(string **)(param_1 + 8),psVar3,(Message *)param_1);
  uVar4 = DescriptorPool::Tables::AllocateString(*(Tables **)(this + 4),*(string **)(param_1 + 8));
  uVar7 = *(undefined4 *)(this + 0x34);
  *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  iVar5 = *(int *)(param_1 + 0x10);
  *(string **)(param_3 + 4) = psVar3;
  *(undefined4 *)(param_3 + 8) = uVar7;
  *(undefined4 *)param_3 = uVar4;
  iVar5 = DescriptorPool::Tables::AllocateBytes(*(Tables **)(this + 4),iVar5 * 0x18);
  iVar6 = *(int *)(param_1 + 0x10);
  *(int *)(param_3 + 0x14) = iVar5;
  if (0 < iVar6) {
    iVar6 = 0;
    while( true ) {
      iVar2 = iVar6 * 0x18;
      iVar1 = iVar6 * 4;
      iVar6 = iVar6 + 1;
      BuildMethod(this,*(MethodDescriptorProto **)(*(int *)(param_1 + 0xc) + iVar1),param_3,
                  (MethodDescriptor *)(iVar2 + iVar5));
      if (*(int *)(param_1 + 0x10) <= iVar6) break;
      iVar5 = *(int *)(param_3 + 0x14);
    }
  }
  if ((*(uint *)(param_1 + 0x24) & 4) == 0) {
    *(undefined4 *)(param_3 + 0xc) = 0;
  }
  else {
    pOVar8 = *(OptionsType **)(param_1 + 0x1c);
    if (pOVar8 == (OptionsType *)0x0) {
      pOVar8 = *(OptionsType **)(ServiceDescriptorProto::default_instance_ + 0x1c);
    }
    AllocateOptionsImpl<google::protobuf::ServiceDescriptor>
              (this,*(string **)(param_3 + 4),*(string **)(param_3 + 4),pOVar8,param_3);
  }
  FUN_00062058(this,*(undefined4 *)(param_3 + 4),0,*(undefined4 *)param_3,param_1,5,param_3);
  return;
}
