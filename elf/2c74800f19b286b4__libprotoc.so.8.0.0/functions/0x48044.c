// 功能：实现 ClassName[abi:cxx11]：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::ClassName_abi_cxx11_、std::__cxx11::string::_M_construct<char*>、FUN_00047b1c、std::__cxx11::string::_M_replace、operator_delete，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ClassName[abi:cxx11]
// 地址：0x48044
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::ClassName[abi:cxx11](google::protobuf::EnumDescriptor const*,
   bool) */

cpp * __thiscall
google::protobuf::compiler::cpp::ClassName_abi_cxx11_
          (cpp *this,EnumDescriptor *param_1,bool param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint *local_38;
  uint local_34;
  uint local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  if (*(Descriptor **)(param_1 + 0xc) == (Descriptor *)0x0) {
    if (!param_2) {
      piVar1 = *(int **)param_1;
      *(cpp **)this = this + 8;
      iVar2 = *piVar1;
      std::__cxx11::string::_M_construct<char*>(this,iVar2,piVar1[1] + iVar2,0);
      return this;
    }
    FUN_00047b1c(&local_38,*(undefined4 *)(param_1 + 4));
    piVar1 = (int *)std::__cxx11::string::_M_replace((uint)&local_38,0,(char *)0x0,0x7a1c0);
    *(cpp **)this = this + 8;
    piVar4 = piVar1 + 2;
    if ((int *)*piVar1 == piVar4) {
      iVar6 = piVar1[3];
      iVar5 = piVar1[4];
      iVar2 = piVar1[5];
      *(int *)(this + 8) = *piVar4;
      *(int *)(this + 0xc) = iVar6;
      *(int *)(this + 0x10) = iVar5;
      *(int *)(this + 0x14) = iVar2;
    }
    else {
      iVar2 = piVar1[2];
      *(int **)this = (int *)*piVar1;
      *(int *)(this + 8) = iVar2;
    }
    iVar2 = piVar1[1];
    *piVar1 = (int)piVar4;
    piVar1[1] = 0;
    *(int *)(this + 4) = iVar2;
    *(undefined1 *)(piVar1 + 2) = 0;
    if (local_38 != &local_30) {
      operator_delete(local_38);
      return this;
    }
  }
  else {
    ClassName_abi_cxx11_((cpp *)&local_38,*(Descriptor **)(param_1 + 0xc),param_2);
    uVar7 = local_34 + 1;
    if (local_38 == &local_30) {
      uVar3 = 0xf;
    }
    else {
      uVar3 = local_30;
    }
    if (uVar3 < uVar7) {
      std::__cxx11::string::_M_mutate((uint)&local_38,local_34,(char *)0x0,0);
    }
    *(undefined1 *)((int)local_38 + local_34) = 0x5f;
    *(undefined1 *)((int)local_38 + uVar7) = 0;
    local_34 = uVar7;
    std::__cxx11::string::_M_append((char *)&local_38,**(uint **)param_1);
    *(cpp **)this = this + 8;
    if (local_38 == &local_30) {
      *(undefined4 *)(this + 0x14) = uStack_24;
      *(uint *)(this + 8) = local_30;
      *(undefined4 *)(this + 0xc) = uStack_2c;
      *(undefined4 *)(this + 0x10) = uStack_28;
    }
    else {
      *(uint **)this = local_38;
      *(uint *)(this + 8) = local_30;
    }
    *(uint *)(this + 4) = local_34;
  }
  return this;
}
