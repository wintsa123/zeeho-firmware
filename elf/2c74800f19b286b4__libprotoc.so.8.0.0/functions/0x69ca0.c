// 功能：实现 PrintMessage：输出日志或调试信息；调用 google::protobuf::compiler::python::Generator::PrintMessage、google::protobuf::io::Printer::Print、$name$、google::protobuf::io::Printer::Indent、PrintNestedMessages，使用字符串 "class $name$(_message.Message): "，并访问全局量 LAB_00069ea0，根据条件分…
// 名称：PrintMessage
// 地址：0x69ca0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::python::Generator::PrintMessage(google::protobuf::Descriptor const&)
   const */

void __thiscall
google::protobuf::compiler::python::Generator::PrintMessage(Generator *this,Descriptor *param_1)

{
  Descriptor *__s2;
  int iVar1;
  _Rb_tree_node *p_Var2;
  _Rb_tree_node *p_Var3;
  uint uVar4;
  _Rb_tree_node *p_Var5;
  _Rb_tree_node *p_Var6;
  uint uVar7;
  _Rb_tree_node *p_Var8;
  uint uVar9;
  bool bVar10;
  undefined4 uVar11;
  undefined1 auStack_74 [4];
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_70 [4];
  undefined4 local_6c;
  _Rb_tree_node *local_68;
  _Rb_tree_node *local_64;
  _Rb_tree_node *p_Stack_60;
  undefined4 local_5c;
  Descriptor *local_58;
  uint local_54;
  Descriptor aDStack_50 [16];
  _Rb_tree_node *local_40;
  uint local_3c;
  undefined4 local_38 [5];

  google::protobuf::io::Printer::Print
            (*(char **)(this + 0x24),"class $name$(_message.Message):\n",(string *)0x7ecac);
  google::protobuf::io::Printer::Indent();
  p_Var6 = (_Rb_tree_node *)&local_6c;
  google::protobuf::io::Printer::Print(*(char **)(this + 0x24));
  PrintNestedMessages(this,param_1);
  local_6c = 0;
  local_68 = (_Rb_tree_node *)0x0;
  local_5c = 0;
  local_64 = p_Var6;
  p_Stack_60 = p_Var6;
  local_40 = (_Rb_tree_node *)local_38;
  std::__cxx11::string::_M_construct<char_const*>((Descriptor *)&local_40,"descriptor_key","",0);
  uVar4 = local_3c;
  p_Var2 = local_40;
  p_Var3 = p_Var6;
  if (local_68 == (_Rb_tree_node *)0x0) {
LAB_00069ea0:
    local_58 = (Descriptor *)&local_40;
    p_Var3 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_70,p_Var3,&DAT_0008a728,&local_58,auStack_74);
  }
  else {
    p_Var8 = local_68;
    do {
      uVar7 = *(uint *)(p_Var8 + 0x14);
      uVar9 = uVar7;
      if (uVar4 <= uVar7) {
        uVar9 = uVar4;
      }
      if ((uVar9 == 0) || (iVar1 = memcmp(*(void **)(p_Var8 + 0x10),p_Var2,uVar9), iVar1 == 0)) {
        iVar1 = uVar7 - uVar4;
      }
      if (iVar1 < 0) {
        p_Var5 = *(_Rb_tree_node **)(p_Var8 + 0xc);
      }
      else {
        p_Var5 = *(_Rb_tree_node **)(p_Var8 + 8);
        p_Var3 = p_Var8;
      }
      p_Var8 = p_Var5;
    } while (p_Var5 != (_Rb_tree_node *)0x0);
    if (p_Var3 == p_Var6) goto LAB_00069ea0;
    uVar7 = *(uint *)(p_Var3 + 0x14);
    uVar9 = uVar4;
    if (uVar7 <= uVar4) {
      uVar9 = uVar7;
    }
    if ((uVar9 == 0) || (iVar1 = memcmp(p_Var2,*(void **)(p_Var3 + 0x10),uVar9), iVar1 == 0)) {
      iVar1 = uVar4 - uVar7;
    }
    if (iVar1 < 0) goto LAB_00069ea0;
  }
  uVar11 = 10;
  std::__cxx11::string::_M_replace((uint)(p_Var3 + 0x28),0,*(char **)(p_Var3 + 0x2c),0x8a71c);
  if (local_40 != (_Rb_tree_node *)local_38) {
    operator_delete(local_40);
  }
  local_58 = aDStack_50;
  std::__cxx11::string::_M_construct<char_const*>
            ((_Rb_tree_node *)&local_58,"descriptor_name","",0,uVar11);
  __s2 = local_58;
  if (local_68 == (_Rb_tree_node *)0x0) {
LAB_00069ec2:
    local_40 = (_Rb_tree_node *)&local_58;
    p_Var3 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_70,p_Var6,&DAT_0008a728,(Descriptor *)&local_40,auStack_74);
  }
  else {
    p_Var3 = p_Var6;
    p_Var2 = local_68;
    do {
      uVar9 = *(uint *)(p_Var2 + 0x14);
      uVar4 = uVar9;
      if (local_54 <= uVar9) {
        uVar4 = local_54;
      }
      if ((uVar4 == 0) || (iVar1 = memcmp(*(void **)(p_Var2 + 0x10),__s2,uVar4), iVar1 == 0)) {
        iVar1 = uVar9 - local_54;
      }
      if (iVar1 < 0) {
        p_Var8 = *(_Rb_tree_node **)(p_Var2 + 0xc);
      }
      else {
        p_Var8 = *(_Rb_tree_node **)(p_Var2 + 8);
        p_Var3 = p_Var2;
      }
      p_Var2 = p_Var8;
    } while (p_Var8 != (_Rb_tree_node *)0x0);
    bVar10 = p_Var3 == p_Var6;
    p_Var6 = p_Var3;
    if (bVar10) goto LAB_00069ec2;
    uVar9 = *(uint *)(p_Var3 + 0x14);
    uVar4 = local_54;
    if (uVar9 <= local_54) {
      uVar4 = uVar9;
    }
    if ((uVar4 == 0) || (iVar1 = memcmp(__s2,*(void **)(p_Var3 + 0x10),uVar4), iVar1 == 0)) {
      iVar1 = local_54 - uVar9;
    }
    if (iVar1 < 0) goto LAB_00069ec2;
  }
  ModuleLevelDescriptorName<google::protobuf::Descriptor>((Descriptor *)&local_40);
  p_Var2 = *(_Rb_tree_node **)(p_Var3 + 0x28);
  if (local_40 == (_Rb_tree_node *)local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *p_Var2 = local_38[0]._0_1_;
        p_Var2 = *(_Rb_tree_node **)(p_Var3 + 0x28);
      }
      else {
        memcpy(p_Var2,(_Rb_tree_node *)local_38,local_3c);
        p_Var2 = *(_Rb_tree_node **)(p_Var3 + 0x28);
      }
    }
    *(uint *)(p_Var3 + 0x2c) = local_3c;
    p_Var2[local_3c] = (_Rb_tree_node)0x0;
  }
  else {
    *(_Rb_tree_node **)(p_Var3 + 0x28) = local_40;
    if (p_Var2 == p_Var3 + 0x30) {
      *(uint *)(p_Var3 + 0x2c) = local_3c;
      *(undefined4 *)(p_Var3 + 0x30) = local_38[0];
    }
    else {
      *(uint *)(p_Var3 + 0x2c) = local_3c;
      uVar11 = *(undefined4 *)(p_Var3 + 0x30);
      *(undefined4 *)(p_Var3 + 0x30) = local_38[0];
      if (p_Var2 != (_Rb_tree_node *)0x0) {
        local_40 = p_Var2;
        local_38[0] = uVar11;
        goto LAB_00069e52;
      }
    }
    local_40 = (_Rb_tree_node *)local_38;
  }
LAB_00069e52:
  local_3c = 0;
  *local_40 = (_Rb_tree_node)0x0;
  if (local_40 != (_Rb_tree_node *)local_38) {
    operator_delete(local_40);
  }
  if (local_58 != aDStack_50) {
    operator_delete(local_58);
  }
  google::protobuf::io::Printer::Print(*(map **)(this + 0x24),(char *)a_Stack_70);
  google::protobuf::io::Printer::Print
            (*(char **)(this + 0x24),"\n# @@protoc_insertion_point(class_scope:$full_name$)\n",
             (string *)"full_name");
  google::protobuf::io::Printer::Outdent();
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_erase(a_Stack_70,local_68);
  return;
}
