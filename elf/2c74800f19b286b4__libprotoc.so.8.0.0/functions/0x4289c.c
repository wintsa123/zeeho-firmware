// 功能：构造 ExtensionGenerator 对象。
// 名称：ExtensionGenerator
// 地址：0x4289c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::ExtensionGenerator::ExtensionGenerator(google::protobuf::FieldDescriptor
   const*, google::protobuf::compiler::cpp::Options const&) */

ExtensionGenerator * __thiscall
google::protobuf::compiler::cpp::ExtensionGenerator::ExtensionGenerator
          (ExtensionGenerator *this,FieldDescriptor *param_1,Options *param_2)

{
  char *__s;
  size_t sVar1;
  int iVar2;
  int iVar3;
  ExtensionGenerator *pEVar4;
  undefined1 *local_38 [2];
  undefined1 auStack_30 [20];

  pEVar4 = this + 4;
  *(FieldDescriptor **)this = param_1;
  *(ExtensionGenerator **)(this + 4) = this + 0xc;
  *(ExtensionGenerator **)(this + 0x1c) = this + 0x24;
  this[0xc] = (ExtensionGenerator)0x0;
  iVar2 = *(int *)param_2;
  *(undefined4 *)(this + 8) = 0;
  std::__cxx11::string::_M_construct<char*>(this + 0x1c,iVar2,*(int *)(param_2 + 4) + iVar2,0);
  iVar2 = *(int *)this;
  iVar3 = *(int *)(iVar2 + 0x1c);
  this[0x34] = *(ExtensionGenerator *)(param_2 + 0x18);
  if (iVar3 == 3) {
    std::__cxx11::string::_M_replace((uint)pEVar4,0,*(char **)(this + 8),0x73798);
    iVar2 = *(int *)this;
  }
  iVar3 = (&FieldDescriptor::kTypeToCppTypeMap)[*(int *)(iVar2 + 0x18)];
  iVar2 = *(int *)(this + 8);
  if (iVar3 == 9) {
    if (0xf < 0x3fffffffU - iVar2) {
      std::__cxx11::string::_M_append((char *)pEVar4,0x737c4);
      return this;
    }
LAB_00042a9a:
    std::__throw_length_error("basic_string::append");
LAB_00042aa2:
    std::__throw_length_error("basic_string::append");
LAB_00042aaa:
    std::__throw_length_error("basic_string::append");
LAB_00042ab2:
    std::__throw_length_error("basic_string::append");
LAB_00042aba:
    std::__throw_length_error("basic_string::append");
  }
  else {
    if (iVar3 == 10) {
      if (0x12 < 0x3fffffffU - iVar2) {
        std::__cxx11::string::_M_append((char *)pEVar4,0x737d8);
        ClassName_abi_cxx11_((cpp *)local_38,*(Descriptor **)(*(int *)this + 0x2c),true);
        std::__cxx11::string::_M_append((char *)pEVar4,(uint)local_38[0]);
        if (local_38[0] != auStack_30) {
          operator_delete(local_38[0]);
        }
        if (1 < 0x3fffffffU - *(int *)(this + 8)) {
          std::__cxx11::string::_M_append((char *)pEVar4,0x737ec);
          return this;
        }
LAB_00042a92:
        std::__throw_length_error("basic_string::append");
        goto LAB_00042a9a;
      }
      goto LAB_00042ab2;
    }
    if (iVar3 != 8) {
      if (0x3fffffffU - iVar2 < 0x15) {
        std::__throw_length_error("basic_string::append");
        goto LAB_00042a92;
      }
      std::__cxx11::string::_M_append((char *)pEVar4,0x737f0);
      __s = (char *)PrimitiveTypeName((&FieldDescriptor::kTypeToCppTypeMap)
                                      [*(int *)(*(int *)this + 0x18)]);
      sVar1 = strlen(__s);
      if (0x3fffffffU - *(int *)(this + 8) < sVar1) goto LAB_00042aa2;
      std::__cxx11::string::_M_append((char *)pEVar4,(uint)__s);
      if (1 < 0x3fffffffU - *(int *)(this + 8)) {
        std::__cxx11::string::_M_append((char *)pEVar4,0x737ec);
        return this;
      }
      goto LAB_00042aaa;
    }
    if (0x3fffffffU - iVar2 < 0x10) goto LAB_00042aca;
    std::__cxx11::string::_M_append((char *)pEVar4,0x737a4);
    ClassName_abi_cxx11_((cpp *)local_38,*(EnumDescriptor **)(*(int *)this + 0x30),true);
    std::__cxx11::string::_M_append((char *)pEVar4,(uint)local_38[0]);
    if (local_38[0] != auStack_30) {
      operator_delete(local_38[0]);
    }
    if (0x3fffffffU - *(int *)(this + 8) < 2) goto LAB_00042aba;
    std::__cxx11::string::_M_append((char *)pEVar4,0x8a390);
    ClassName_abi_cxx11_((cpp *)local_38,*(EnumDescriptor **)(*(int *)this + 0x30),true);
    std::__cxx11::string::_M_append((char *)pEVar4,(uint)local_38[0]);
    if (local_38[0] != auStack_30) {
      operator_delete(local_38[0]);
    }
    if (8 < 0x3fffffffU - *(int *)(this + 8)) {
      std::__cxx11::string::_M_append((char *)pEVar4,0x737b8);
      return this;
    }
  }
  std::__throw_length_error("basic_string::append");
LAB_00042aca:
  std::__throw_length_error("basic_string::append");
  if (this + 0xc != *(ExtensionGenerator **)(this + 4)) {
    operator_delete(*(ExtensionGenerator **)(this + 4));
  }
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}
