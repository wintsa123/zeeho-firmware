// 功能：实现 CopyTo：复制、移动或整理数据；调用 google::protobuf::ServiceDescriptor::CopyTo、operator_new、std::__cxx11::string::_M_assign、internal::RepeatedPtrFieldBase::Reserve、MethodDescriptorProto::MethodDescriptorProto，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CopyTo
// 地址：0x609d0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::ServiceDescriptor::CopyTo(google::protobuf::ServiceDescriptorProto*) const */

void __thiscall
google::protobuf::ServiceDescriptor::CopyTo(ServiceDescriptor *this,ServiceDescriptorProto *param_1)

{
  string *psVar1;
  MethodDescriptorProto *this_00;
  ServiceOptions *pSVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ServiceOptions *this_01;
  int iVar6;

  psVar1 = *(string **)(param_1 + 8);
  *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | 1;
  if (psVar1 == (string *)internal::kEmptyString_abi_cxx11_) {
    psVar1 = operator_new(0x18);
    *(string **)(param_1 + 8) = psVar1;
    *(string **)psVar1 = psVar1 + 8;
    *(undefined4 *)(psVar1 + 4) = 0;
    psVar1[8] = (string)0x0;
  }
  std::__cxx11::string::_M_assign(psVar1);
  if (0 < *(int *)(this + 0x10)) {
    iVar4 = 0;
    do {
      iVar3 = *(int *)(param_1 + 0x10);
      iVar5 = *(int *)(param_1 + 0x14);
      iVar6 = *(int *)(this + 0x14);
      if (iVar3 < iVar5) {
        *(int *)(param_1 + 0x10) = iVar3 + 1;
        this_00 = *(MethodDescriptorProto **)(*(int *)(param_1 + 0xc) + iVar3 * 4);
      }
      else {
        if (iVar5 == *(int *)(param_1 + 0x18)) {
          internal::RepeatedPtrFieldBase::Reserve((RepeatedPtrFieldBase *)(param_1 + 0xc),iVar5 + 1)
          ;
          iVar5 = *(int *)(param_1 + 0x14);
        }
        *(int *)(param_1 + 0x14) = iVar5 + 1;
        this_00 = operator_new(0x20);
        MethodDescriptorProto::MethodDescriptorProto(this_00);
        iVar5 = *(int *)(param_1 + 0x10);
        *(int *)(param_1 + 0x10) = iVar5 + 1;
        *(MethodDescriptorProto **)(*(int *)(param_1 + 0xc) + iVar5 * 4) = this_00;
      }
      MethodDescriptor::CopyTo((MethodDescriptor *)(iVar4 * 0x18 + iVar6),this_00);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(this + 0x10));
  }
  iVar5 = *(int *)(this + 0xc);
  iVar4 = ServiceOptions::default_instance();
  if (iVar5 == iVar4) {
    return;
  }
  this_01 = *(ServiceOptions **)(param_1 + 0x1c);
  *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | 4;
  if (this_01 == (ServiceOptions *)0x0) {
    this_01 = operator_new(0x38);
    ServiceOptions::ServiceOptions(this_01);
    *(ServiceOptions **)(param_1 + 0x1c) = this_01;
  }
  pSVar2 = *(ServiceOptions **)(this + 0xc);
  if (pSVar2 == this_01) {
    return;
  }
  (**(code **)(*(int *)this_01 + 0x10))();
  ServiceOptions::MergeFrom(this_01,pSVar2);
  return;
}
