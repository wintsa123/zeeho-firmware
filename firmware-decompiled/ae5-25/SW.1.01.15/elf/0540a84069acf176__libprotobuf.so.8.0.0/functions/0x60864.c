// 功能：实现 CopyTo：复制、移动或整理数据；调用 google::protobuf::MethodDescriptor::CopyTo、operator_new、std::__cxx11::string::_M_assign、std::__cxx11::string::_M_replace、std::__cxx11::string::_M_append，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：CopyTo
// 地址：0x60864
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MethodDescriptor::CopyTo(google::protobuf::MethodDescriptorProto*) const */

void __thiscall
google::protobuf::MethodDescriptor::CopyTo(MethodDescriptor *this,MethodDescriptorProto *param_1)

{
  string *psVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  MethodOptions *pMVar5;
  int iVar6;
  MethodOptions *this_00;

  psVar1 = *(string **)(param_1 + 8);
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 1;
  if (psVar1 == (string *)internal::kEmptyString_abi_cxx11_) {
    psVar1 = operator_new(0x18);
    *(string **)(param_1 + 8) = psVar1;
    *(string **)psVar1 = psVar1 + 8;
    *(undefined4 *)(psVar1 + 4) = 0;
    psVar1[8] = (string)0x0;
  }
  std::__cxx11::string::_M_assign(psVar1);
  if (*(char *)(*(int *)(this + 0xc) + 0x15) == '\0') {
    puVar4 = *(undefined4 **)(param_1 + 0xc);
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 2;
    if (puVar4 == (undefined4 *)internal::kEmptyString_abi_cxx11_) {
      puVar4 = operator_new(0x18);
      puVar4[1] = 0;
      *(undefined1 *)(puVar4 + 2) = 0;
      *(undefined4 **)(param_1 + 0xc) = puVar4;
      *puVar4 = puVar4 + 2;
      pcVar2 = (char *)0x0;
    }
    else {
      pcVar2 = (char *)puVar4[1];
    }
    std::__cxx11::string::_M_replace((uint)puVar4,0,pcVar2,0xa533c);
  }
  pcVar2 = *(char **)(param_1 + 0xc);
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 2;
  if (pcVar2 == internal::kEmptyString_abi_cxx11_) {
    pcVar2 = operator_new(0x18);
    *(char **)(param_1 + 0xc) = pcVar2;
    *(char **)pcVar2 = pcVar2 + 8;
    pcVar2[4] = '\0';
    pcVar2[5] = '\0';
    pcVar2[6] = '\0';
    pcVar2[7] = '\0';
    pcVar2[8] = '\0';
  }
  std::__cxx11::string::_M_append(pcVar2,**(uint **)(*(int *)(this + 0xc) + 4));
  if (*(char *)(*(int *)(this + 0x10) + 0x15) == '\0') {
    puVar4 = *(undefined4 **)(param_1 + 0x10);
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 4;
    if (puVar4 == (undefined4 *)internal::kEmptyString_abi_cxx11_) {
      puVar4 = operator_new(0x18);
      puVar4[1] = 0;
      *(undefined1 *)(puVar4 + 2) = 0;
      *(undefined4 **)(param_1 + 0x10) = puVar4;
      *puVar4 = puVar4 + 2;
      pcVar2 = (char *)0x0;
    }
    else {
      pcVar2 = (char *)puVar4[1];
    }
    std::__cxx11::string::_M_replace((uint)puVar4,0,pcVar2,0xa533c);
  }
  pcVar2 = *(char **)(param_1 + 0x10);
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 4;
  if (pcVar2 == internal::kEmptyString_abi_cxx11_) {
    pcVar2 = operator_new(0x18);
    *(char **)(param_1 + 0x10) = pcVar2;
    *(char **)pcVar2 = pcVar2 + 8;
    pcVar2[4] = '\0';
    pcVar2[5] = '\0';
    pcVar2[6] = '\0';
    pcVar2[7] = '\0';
    pcVar2[8] = '\0';
  }
  std::__cxx11::string::_M_append(pcVar2,**(uint **)(*(int *)(this + 0x10) + 4));
  iVar6 = *(int *)(this + 0x14);
  iVar3 = MethodOptions::default_instance();
  if (iVar6 == iVar3) {
    return;
  }
  this_00 = *(MethodOptions **)(param_1 + 0x14);
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 8;
  if (this_00 == (MethodOptions *)0x0) {
    this_00 = operator_new(0x38);
    MethodOptions::MethodOptions(this_00);
    *(MethodOptions **)(param_1 + 0x14) = this_00;
  }
  pMVar5 = *(MethodOptions **)(this + 0x14);
  if (pMVar5 == this_00) {
    return;
  }
  (**(code **)(*(int *)this_00 + 0x10))();
  MethodOptions::MergeFrom(this_00,pMVar5);
  return;
}
