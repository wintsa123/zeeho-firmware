// 功能：实现 FieldName[abi:cxx11]：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::FieldName_abi_cxx11_、std::__cxx11::string::_M_construct<char*>、count、std::__cxx11::string::_M_append、std::__throw_length_error，使用字符串 "basic_string::append"，并访问全局量 DAT_000a1b3c，根据条件分支处理。
// 名称：FieldName[abi:cxx11]
// 地址：0x48818
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::FieldName[abi:cxx11](google::protobuf::FieldDescriptor const*)
    */

cpp * __thiscall
google::protobuf::compiler::cpp::FieldName_abi_cxx11_(cpp *this,FieldDescriptor *param_1)

{
  int iVar1;
  int *piVar2;
  byte *pbVar3;
  int iVar4;

  piVar2 = *(int **)param_1;
  *(cpp **)this = this + 8;
  iVar1 = *piVar2;
  std::__cxx11::string::_M_construct<char*>(this,iVar1,piVar2[1] + iVar1,0);
  iVar1 = *(int *)this;
  iVar4 = *(int *)(this + 4);
  if (iVar1 != iVar4 + iVar1) {
    pbVar3 = (byte *)(iVar1 + -1);
    do {
      pbVar3 = pbVar3 + 1;
      if (*pbVar3 - 0x41 < 0x1a) {
        *pbVar3 = *pbVar3 + 0x20;
      }
    } while (pbVar3 != (byte *)(iVar4 + iVar1 + -1));
  }
  iVar1 = std::
          _Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
          ::count((string *)&DAT_000a1b3c);
  if (iVar1 == 0) {
    return this;
  }
  if (*(int *)(this + 4) != 0x3fffffff) {
    std::__cxx11::string::_M_append((char *)this,0x75050);
    return this;
  }
  std::__throw_length_error("basic_string::append");
  if (this + 8 != *(cpp **)this) {
    operator_delete(*(cpp **)this);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}
