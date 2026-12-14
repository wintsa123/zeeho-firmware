// 功能：实现 ParseUserDefinedType：解析输入并执行相应处理流程；调用 google::protobuf::compiler::Parser::ParseUserDefinedType、find、TryConsume、std::__throw_length_error、std::__cxx11::string::_M_append，使用字符串 "basic_string::append"，并访问全局量 DAT_000c1540，根据条件分支处理。
// 名称：ParseUserDefinedType
// 地址：0x9a8f0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::ParseUserDefinedType(std::__cxx11::string*) */

int __thiscall
google::protobuf::compiler::Parser::ParseUserDefinedType(Parser *this,string *param_1)

{
  int iVar1;
  int iVar2;
  uint local_44;
  uint *local_40;
  uint local_3c;
  uint local_38 [5];

  *(undefined4 *)(param_1 + 4) = 0;
  **(undefined1 **)param_1 = 0;
  iVar1 = std::
          _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
          ::find((string *)&DAT_000c1540);
  if (iVar1 == 0) {
    iVar1 = TryConsume((char *)this);
    if (iVar1 != 0) {
      if (*(int *)(param_1 + 4) == 0x3fffffff) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((char *)param_1,0xa533c);
    }
    local_3c = 0;
    local_38[0] = local_38[0] & 0xffffff00;
    local_40 = local_38;
    iVar1 = ConsumeIdentifier(this,(string *)&local_40,"Expected type name.");
    if (iVar1 == 0) {
LAB_0009aa26:
      iVar1 = 0;
    }
    else {
      std::__cxx11::string::_M_append((char *)param_1,(uint)local_40);
      while (iVar2 = TryConsume((char *)this), iVar2 != 0) {
        if (*(int *)(param_1 + 4) == 0x3fffffff) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((char *)param_1,0xa533c);
        iVar2 = ConsumeIdentifier(this,(string *)&local_40,"Expected identifier.");
        if (iVar2 == 0) goto LAB_0009aa26;
        std::__cxx11::string::_M_append((char *)param_1,(uint)local_40);
      }
    }
    if (local_40 != local_38) {
      operator_delete(local_40);
      return iVar1;
    }
  }
  else {
    local_44 = 0x16;
    local_40 = local_38;
    local_40 = (uint *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
    local_38[0] = local_44;
    *local_40 = 0x65707845;
    local_40[1] = 0x64657463;
    local_40[2] = 0x73656d20;
    local_40[4] = 0x70797420;
    local_40[3] = 0x65676173;
    *(undefined2 *)(local_40 + 5) = 0x2e65;
    local_3c = local_44;
    *(char *)((int)local_40 + local_44) = '\0';
    AddError((string *)this);
    if (local_40 != local_38) {
      operator_delete(local_40);
    }
    iVar1 = 1;
    std::__cxx11::string::_M_assign(param_1);
    io::Tokenizer::Next(*(Tokenizer **)this);
  }
  return iVar1;
}
