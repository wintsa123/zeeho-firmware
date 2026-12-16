// 功能：实现 AddString[abi:cxx11]：设置、写入或发送数据；调用 google::protobuf::internal::ExtensionSet::AddString_abi_cxx11_、MaybeNewExtension、operator_new、RepeatedPtrFieldBase::Reserve、StringTypeHandlerBase::New_abi_cxx11_，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：AddString[abi:cxx11]
// 地址：0x1f060
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::AddString[abi:cxx11](int, unsigned char,
   google::protobuf::FieldDescriptor const*) */

undefined4 __thiscall
google::protobuf::internal::ExtensionSet::AddString_abi_cxx11_
          (ExtensionSet *this,int param_1,uchar param_2,FieldDescriptor *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  RepeatedPtrFieldBase *this_00;
  Extension *local_14 [2];

  iVar1 = MaybeNewExtension(this,param_1,param_3,local_14);
  if (iVar1 == 0) {
    this_00 = *(RepeatedPtrFieldBase **)local_14[0];
    iVar3 = *(int *)(this_00 + 4);
    iVar1 = *(int *)(this_00 + 8);
    if (iVar3 < iVar1) {
      *(int *)(this_00 + 4) = iVar3 + 1;
      return *(undefined4 *)(*(int *)this_00 + iVar3 * 4);
    }
  }
  else {
    local_14[0][8] = (Extension)param_2;
    local_14[0][0xb] = (Extension)0x0;
    local_14[0][9] = (Extension)0x1;
    this_00 = operator_new(0x10);
    iVar1 = 0;
    *(undefined4 *)this_00 = 0;
    *(undefined4 *)(this_00 + 4) = 0;
    *(undefined4 *)(this_00 + 8) = 0;
    *(undefined4 *)(this_00 + 0xc) = 0;
    *(RepeatedPtrFieldBase **)local_14[0] = this_00;
  }
  if (iVar1 == *(int *)(this_00 + 0xc)) {
    RepeatedPtrFieldBase::Reserve(this_00,iVar1 + 1);
    iVar1 = *(int *)(this_00 + 8);
  }
  *(int *)(this_00 + 8) = iVar1 + 1;
  uVar2 = StringTypeHandlerBase::New_abi_cxx11_();
  iVar1 = *(int *)(this_00 + 4);
  *(int *)(this_00 + 4) = iVar1 + 1;
  *(undefined4 *)(*(int *)this_00 + iVar1 * 4) = uVar2;
  return uVar2;
}
