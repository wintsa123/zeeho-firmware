// 功能：实现 PrintFileDescriptor：输出日志或调试信息；调用 google::protobuf::compiler::python::Generator::PrintFileDescriptor、std::__cxx11::string::_M_construct<char_const*>、std::tuple<std::__cxx11::string&&>,std::tuple<>>、memcmp、std::__cxx11::string::_M_replace，使用字符串 "descriptor…
// 名称：PrintFileDescriptor
// 地址：0x6a2f0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::python::Generator::PrintFileDescriptor() const */

void __thiscall google::protobuf::compiler::python::Generator::PrintFileDescriptor(Generator *this)

{
  undefined1 *puVar1;
  int iVar2;
  _Rb_tree_node *p_Var3;
  uint uVar4;
  uint uVar5;
  _Rb_tree_node *p_Var6;
  _Rb_tree_node *p_Var7;
  char *pcVar8;
  _Rb_tree_node *p_Var9;
  uint uVar10;
  bool bVar11;
  undefined4 uVar12;
  undefined1 auStack_b8 [4];
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_b4 [4];
  undefined4 local_b0;
  _Rb_tree_node *local_ac;
  _Rb_tree_node *local_a8;
  _Rb_tree_node *p_Stack_a4;
  undefined4 local_a0;
  undefined1 **local_9c [2];
  undefined1 *apuStack_94 [4];
  undefined1 *local_84;
  uint local_80;
  undefined1 auStack_7c [88];

  p_Var9 = (_Rb_tree_node *)&local_b0;
  local_b0 = 0;
  local_ac = (_Rb_tree_node *)0x0;
  local_a0 = 0;
  local_a8 = p_Var9;
  p_Stack_a4 = p_Var9;
  local_84 = auStack_7c;
  std::__cxx11::string::_M_construct<char_const*>(&local_84,"descriptor_name","",0);
  uVar4 = local_80;
  puVar1 = local_84;
  p_Var3 = p_Var9;
  if (local_ac == (_Rb_tree_node *)0x0) {
LAB_0006a548:
    local_9c[0] = &local_84;
    p_Var3 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_b4,p_Var3,&DAT_0008a728,local_9c,auStack_b8);
  }
  else {
    p_Var7 = local_ac;
    do {
      uVar10 = *(uint *)(p_Var7 + 0x14);
      uVar5 = uVar10;
      if (uVar4 <= uVar10) {
        uVar5 = uVar4;
      }
      if ((uVar5 == 0) || (iVar2 = memcmp(*(void **)(p_Var7 + 0x10),puVar1,uVar5), iVar2 == 0)) {
        iVar2 = uVar10 - uVar4;
      }
      if (iVar2 < 0) {
        p_Var6 = *(_Rb_tree_node **)(p_Var7 + 0xc);
      }
      else {
        p_Var6 = *(_Rb_tree_node **)(p_Var7 + 8);
        p_Var3 = p_Var7;
      }
      p_Var7 = p_Var6;
    } while (p_Var6 != (_Rb_tree_node *)0x0);
    if (p_Var3 == p_Var9) goto LAB_0006a548;
    uVar10 = *(uint *)(p_Var3 + 0x14);
    uVar5 = uVar4;
    if (uVar10 <= uVar4) {
      uVar5 = uVar10;
    }
    if ((uVar5 == 0) || (iVar2 = memcmp(puVar1,*(void **)(p_Var3 + 0x10),uVar5), iVar2 == 0)) {
      iVar2 = uVar4 - uVar10;
    }
    if (iVar2 < 0) goto LAB_0006a548;
  }
  uVar12 = 10;
  std::__cxx11::string::_M_replace((uint)(p_Var3 + 0x28),0,*(char **)(p_Var3 + 0x2c),0x8a71c);
  if (local_84 != auStack_7c) {
    operator_delete(local_84);
  }
  local_84 = auStack_7c;
  std::__cxx11::string::_M_construct<char_const*>(&local_84,"name","",0,uVar12);
  uVar4 = local_80;
  puVar1 = local_84;
  p_Var7 = local_ac;
  p_Var3 = p_Var9;
  if (local_ac == (_Rb_tree_node *)0x0) {
LAB_0006a56a:
    local_9c[0] = &local_84;
    p_Var3 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_b4,p_Var3,&DAT_0008a728,local_9c,auStack_b8);
  }
  else {
    do {
      uVar10 = *(uint *)(p_Var7 + 0x14);
      uVar5 = uVar10;
      if (uVar4 <= uVar10) {
        uVar5 = uVar4;
      }
      if ((uVar5 == 0) || (iVar2 = memcmp(*(void **)(p_Var7 + 0x10),puVar1,uVar5), iVar2 == 0)) {
        iVar2 = uVar10 - uVar4;
      }
      if (iVar2 < 0) {
        p_Var6 = *(_Rb_tree_node **)(p_Var7 + 0xc);
      }
      else {
        p_Var6 = *(_Rb_tree_node **)(p_Var7 + 8);
        p_Var3 = p_Var7;
      }
      p_Var7 = p_Var6;
    } while (p_Var6 != (_Rb_tree_node *)0x0);
    if (p_Var3 == p_Var9) goto LAB_0006a56a;
    uVar10 = *(uint *)(p_Var3 + 0x14);
    uVar5 = uVar4;
    if (uVar10 <= uVar4) {
      uVar5 = uVar10;
    }
    if ((uVar5 == 0) || (iVar2 = memcmp(puVar1,*(void **)(p_Var3 + 0x10),uVar5), iVar2 == 0)) {
      iVar2 = uVar4 - uVar10;
    }
    if (iVar2 < 0) goto LAB_0006a56a;
  }
  std::__cxx11::string::_M_assign((string *)(p_Var3 + 0x28));
  if (local_84 != auStack_7c) {
    operator_delete(local_84);
  }
  local_84 = auStack_7c;
  std::__cxx11::string::_M_construct<char_const*>(&local_84,"package","",0);
  puVar1 = local_84;
  p_Var7 = local_ac;
  p_Var3 = p_Var9;
  if (local_ac != (_Rb_tree_node *)0x0) {
    do {
      uVar5 = *(uint *)(p_Var7 + 0x14);
      uVar4 = uVar5;
      if (local_80 <= uVar5) {
        uVar4 = local_80;
      }
      if ((uVar4 == 0) || (iVar2 = memcmp(*(void **)(p_Var7 + 0x10),puVar1,uVar4), iVar2 == 0)) {
        iVar2 = uVar5 - local_80;
      }
      if (iVar2 < 0) {
        p_Var6 = *(_Rb_tree_node **)(p_Var7 + 0xc);
      }
      else {
        p_Var6 = *(_Rb_tree_node **)(p_Var7 + 8);
        p_Var3 = p_Var7;
      }
      p_Var7 = p_Var6;
    } while (p_Var6 != (_Rb_tree_node *)0x0);
    bVar11 = p_Var3 != p_Var9;
    p_Var9 = p_Var3;
    if (bVar11) {
      uVar5 = *(uint *)(p_Var3 + 0x14);
      uVar4 = local_80;
      if (uVar5 <= local_80) {
        uVar4 = uVar5;
      }
      if ((uVar4 == 0) || (iVar2 = memcmp(puVar1,*(void **)(p_Var3 + 0x10),uVar4), iVar2 == 0)) {
        iVar2 = local_80 - uVar5;
      }
      if (-1 < iVar2) goto LAB_0006a4c2;
    }
  }
  local_9c[0] = &local_84;
  p_Var3 = (_Rb_tree_node *)
           std::
           _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::
           _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                     (a_Stack_b4,p_Var9,&DAT_0008a728,local_9c,auStack_b8);
LAB_0006a4c2:
  std::__cxx11::string::_M_assign((string *)(p_Var3 + 0x28));
  if (local_84 != auStack_7c) {
    operator_delete(local_84);
  }
  memcpy(&local_84,
         "$descriptor_name$ = _descriptor.FileDescriptor(\n  name=\'$name$\',\n  package=\'$package$\',\n"
         ,0x59);
  google::protobuf::io::Printer::Print(*(map **)(this + 0x24),(char *)a_Stack_b4);
  google::protobuf::io::Printer::Indent();
  pcVar8 = *(char **)(this + 0x24);
  google::protobuf::strings::CHexEscape((string *)local_9c);
  google::protobuf::io::Printer::Print(pcVar8,"serialized_pb=\'$value$\'",(string *)0x8a04c);
  if (local_9c[0] != apuStack_94) {
    operator_delete(local_9c[0]);
  }
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print(*(char **)(this + 0x24));
  google::protobuf::io::Printer::Print(*(char **)(this + 0x24));
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_erase(a_Stack_b4,local_ac);
  return;
}
