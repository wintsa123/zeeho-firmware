// 功能：实现 PrintDescriptor：输出日志或调试信息；调用 google::protobuf::compiler::python::Generator::PrintDescriptor、PrintNestedDescriptors、google::protobuf::io::Printer::Print、ModuleLevelDescriptorName<google::protobuf::Descriptor>、Descriptor，使用字符串 "$descriptor_name$ = _descrip…
// 名称：PrintDescriptor
// 地址：0x6e240
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* google::protobuf::compiler::python::Generator::PrintDescriptor(google::protobuf::Descriptor
   const&) const */

void __thiscall
google::protobuf::compiler::python::Generator::PrintDescriptor(Generator *this,Descriptor *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  size_t sVar3;
  _Rb_tree_node *p_Var4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  _Rb_tree_node *p_Var9;
  _Rb_tree_node *p_Var10;
  char *__s;
  _Rb_tree_node *p_Var11;
  bool bVar12;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_14c [4];
  undefined4 local_148;
  _Rb_tree_node *local_144;
  _Rb_tree_node *local_140;
  _Rb_tree_node *local_13c;
  undefined4 local_138;
  undefined1 *local_134;
  undefined4 uStack_130;
  undefined1 local_12c [16];
  undefined1 *local_11c [2];
  undefined1 auStack_114 [16];
  undefined1 *local_104 [2];
  undefined1 auStack_fc [16];
  Descriptor *local_ec [23];
  undefined1 *local_90;
  uint local_8c;
  undefined1 auStack_88 [100];

  PrintNestedDescriptors(this,param_1);
  google::protobuf::io::Printer::Print(*(char **)(this + 0x24));
  pcVar8 = *(char **)(this + 0x24);
  ModuleLevelDescriptorName<google::protobuf::Descriptor>((Descriptor *)&local_90);
  google::protobuf::io::Printer::Print
            (pcVar8,"$descriptor_name$ = _descriptor.Descriptor(\n",(string *)0x89ba4);
  if (local_90 != auStack_88) {
    operator_delete(local_90);
  }
  p_Var11 = (_Rb_tree_node *)&local_148;
  google::protobuf::io::Printer::Indent();
  local_148 = 0;
  local_144 = (_Rb_tree_node *)0x0;
  local_138 = 0;
  local_140 = p_Var11;
  local_13c = p_Var11;
  local_90 = auStack_88;
  std::__cxx11::string::_M_construct<char_const*>((Descriptor *)&local_90,"name","",0);
  uVar5 = local_8c;
  puVar1 = local_90;
  p_Var4 = p_Var11;
  if (local_144 == (_Rb_tree_node *)0x0) {
LAB_0006e6fa:
    local_ec[0] = (Descriptor *)&local_90;
    p_Var4 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_14c,p_Var4,&DAT_0008a728,local_ec,local_104);
  }
  else {
    p_Var10 = local_144;
    do {
      uVar6 = *(uint *)(p_Var10 + 0x14);
      uVar7 = uVar6;
      if (uVar5 <= uVar6) {
        uVar7 = uVar5;
      }
      if ((uVar7 == 0) || (iVar2 = memcmp(*(void **)(p_Var10 + 0x10),puVar1,uVar7), iVar2 == 0)) {
        iVar2 = uVar6 - uVar5;
      }
      if (iVar2 < 0) {
        p_Var9 = *(_Rb_tree_node **)(p_Var10 + 0xc);
      }
      else {
        p_Var9 = *(_Rb_tree_node **)(p_Var10 + 8);
        p_Var4 = p_Var10;
      }
      p_Var10 = p_Var9;
    } while (p_Var9 != (_Rb_tree_node *)0x0);
    if (p_Var4 == p_Var11) goto LAB_0006e6fa;
    uVar6 = *(uint *)(p_Var4 + 0x14);
    uVar7 = uVar5;
    if (uVar6 <= uVar5) {
      uVar7 = uVar6;
    }
    if ((uVar7 == 0) || (iVar2 = memcmp(puVar1,*(void **)(p_Var4 + 0x10),uVar7), iVar2 == 0)) {
      iVar2 = uVar5 - uVar6;
    }
    if (iVar2 < 0) goto LAB_0006e6fa;
  }
  std::__cxx11::string::_M_assign((string *)(p_Var4 + 0x28));
  if (local_90 != auStack_88) {
    operator_delete(local_90);
  }
  local_90 = auStack_88;
  std::__cxx11::string::_M_construct<char_const*>((Descriptor *)&local_90,"full_name","",0);
  uVar5 = local_8c;
  puVar1 = local_90;
  p_Var4 = p_Var11;
  if (local_144 == (_Rb_tree_node *)0x0) {
LAB_0006e71a:
    local_ec[0] = (Descriptor *)&local_90;
    p_Var4 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_14c,p_Var4,&DAT_0008a728,local_ec,local_104);
  }
  else {
    p_Var10 = local_144;
    do {
      uVar6 = *(uint *)(p_Var10 + 0x14);
      uVar7 = uVar6;
      if (uVar5 <= uVar6) {
        uVar7 = uVar5;
      }
      if ((uVar7 == 0) || (iVar2 = memcmp(*(void **)(p_Var10 + 0x10),puVar1,uVar7), iVar2 == 0)) {
        iVar2 = uVar6 - uVar5;
      }
      if (iVar2 < 0) {
        p_Var9 = *(_Rb_tree_node **)(p_Var10 + 0xc);
      }
      else {
        p_Var9 = *(_Rb_tree_node **)(p_Var10 + 8);
        p_Var4 = p_Var10;
      }
      p_Var10 = p_Var9;
    } while (p_Var9 != (_Rb_tree_node *)0x0);
    if (p_Var4 == p_Var11) goto LAB_0006e71a;
    uVar6 = *(uint *)(p_Var4 + 0x14);
    uVar7 = uVar5;
    if (uVar6 <= uVar5) {
      uVar7 = uVar6;
    }
    if ((uVar7 == 0) || (iVar2 = memcmp(puVar1,*(void **)(p_Var4 + 0x10),uVar7), iVar2 == 0)) {
      iVar2 = uVar5 - uVar6;
    }
    if (iVar2 < 0) goto LAB_0006e71a;
  }
  std::__cxx11::string::_M_assign((string *)(p_Var4 + 0x28));
  if (local_90 != auStack_88) {
    operator_delete(local_90);
  }
  local_90 = auStack_88;
  std::__cxx11::string::_M_construct<char_const*>((Descriptor *)&local_90,"file","",0);
  puVar1 = local_90;
  if (local_144 != (_Rb_tree_node *)0x0) {
    p_Var10 = local_144;
    p_Var4 = p_Var11;
    do {
      uVar7 = *(uint *)(p_Var10 + 0x14);
      uVar5 = uVar7;
      if (local_8c <= uVar7) {
        uVar5 = local_8c;
      }
      if ((uVar5 == 0) || (iVar2 = memcmp(*(void **)(p_Var10 + 0x10),puVar1,uVar5), iVar2 == 0)) {
        iVar2 = uVar7 - local_8c;
      }
      if (iVar2 < 0) {
        p_Var9 = *(_Rb_tree_node **)(p_Var10 + 0xc);
      }
      else {
        p_Var9 = *(_Rb_tree_node **)(p_Var10 + 8);
        p_Var4 = p_Var10;
      }
      p_Var10 = p_Var9;
    } while (p_Var9 != (_Rb_tree_node *)0x0);
    bVar12 = p_Var4 != p_Var11;
    p_Var11 = p_Var4;
    if (bVar12) {
      uVar7 = *(uint *)(p_Var4 + 0x14);
      uVar5 = local_8c;
      if (uVar7 <= local_8c) {
        uVar5 = uVar7;
      }
      if ((uVar5 == 0) || (iVar2 = memcmp(puVar1,*(void **)(p_Var4 + 0x10),uVar5), iVar2 == 0)) {
        iVar2 = local_8c - uVar7;
      }
      if (-1 < iVar2) goto LAB_0006e482;
    }
  }
  local_ec[0] = (Descriptor *)&local_90;
  p_Var4 = (_Rb_tree_node *)
           std::
           _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::
           _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                     (a_Stack_14c,p_Var11,&DAT_0008a728,local_ec,local_104);
LAB_0006e482:
  std::__cxx11::string::_M_replace((uint)(p_Var4 + 0x28),0,*(char **)(p_Var4 + 0x2c),0x8a71c);
  if (local_90 != auStack_88) {
    operator_delete(local_90);
  }
  memcpy(local_ec,
         "name=\'$name$\',\nfull_name=\'$full_name$\',\nfilename=None,\nfile=$file$,\ncontaining_type=None,\n"
         ,0x5b);
  google::protobuf::io::Printer::Print(*(map **)(this + 0x24),(char *)a_Stack_14c);
  PrintFieldsInDescriptor(this,param_1);
  PrintExtensionsInDescriptor(this,param_1);
  google::protobuf::io::Printer::Print(*(char **)(this + 0x24));
  if (0 < *(int *)(param_1 + 0x20)) {
    iVar2 = 0;
    do {
      ModuleLevelDescriptorName<google::protobuf::Descriptor>((Descriptor *)&local_90);
      google::protobuf::io::Printer::Print(*(char **)(this + 0x24),"$name$, ",(string *)0x7ecac);
      if (local_90 != auStack_88) {
        operator_delete(local_90);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x20));
  }
  google::protobuf::io::Printer::Print(*(char **)(this + 0x24));
  google::protobuf::io::Printer::Print(*(char **)(this + 0x24));
  google::protobuf::io::Printer::Indent();
  if (0 < *(int *)(param_1 + 0x28)) {
    iVar2 = 0;
    do {
      ModuleLevelDescriptorName<google::protobuf::EnumDescriptor>((EnumDescriptor *)&local_90);
      google::protobuf::io::Printer::Print(*(char **)(this + 0x24));
      google::protobuf::io::Printer::Print(*(char **)(this + 0x24));
      if (local_90 != auStack_88) {
        operator_delete(local_90);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x28));
  }
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print(*(char **)(this + 0x24));
  uStack_130 = 0;
  local_12c[0] = 0;
  local_134 = local_12c;
  google::protobuf::MessageLite::SerializeToString(*(string **)(param_1 + 0x10));
  pcVar8 = *(char **)(this + 0x24);
  local_11c[0] = auStack_114;
  std::__cxx11::string::_M_construct<char_const*>(local_11c,"MessageOptions","",0);
  OptionsValue((string *)local_104,(string *)this);
  if (*(int *)(param_1 + 0x30) < 1) {
    __s = "False";
  }
  else {
    __s = "True";
  }
  local_90 = auStack_88;
  sVar3 = strlen(__s);
  std::__cxx11::string::_M_construct<char_const*>((Descriptor *)&local_90,__s,__s + sVar3,0);
  google::protobuf::io::Printer::Print
            (pcVar8,"options=$options_value$,\nis_extendable=$extendable$",(string *)"options_value"
             ,(char *)local_104,(string *)"extendable");
  if (local_90 != auStack_88) {
    operator_delete(local_90);
  }
  if (local_104[0] != auStack_fc) {
    operator_delete(local_104[0]);
  }
  if (local_11c[0] != auStack_114) {
    operator_delete(local_11c[0]);
  }
  google::protobuf::io::Printer::Print(*(char **)(this + 0x24));
  google::protobuf::io::Printer::Print(*(char **)(this + 0x24));
  if (0 < *(int *)(param_1 + 0x30)) {
    iVar2 = 0;
    do {
      pcVar8 = *(char **)(this + 0x24);
      google::protobuf::SimpleItoa_abi_cxx11_((int)local_104);
      google::protobuf::SimpleItoa_abi_cxx11_((int)&local_90);
      google::protobuf::io::Printer::Print
                (pcVar8,"($start$, $end$), ",(string *)"start",(char *)local_104,
                 (string *)&DAT_00076ca4);
      if (local_90 != auStack_88) {
        operator_delete(local_90);
      }
      if (local_104[0] != auStack_fc) {
        operator_delete(local_104[0]);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x30));
  }
  google::protobuf::io::Printer::Print(*(char **)(this + 0x24));
  google::protobuf::DescriptorProto::DescriptorProto((DescriptorProto *)&local_90);
  PrintSerializedPbInterval<google::protobuf::Descriptor,google::protobuf::DescriptorProto>
            (this,param_1,(DescriptorProto *)&local_90);
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print(*(char **)(this + 0x24));
  google::protobuf::DescriptorProto::~DescriptorProto((DescriptorProto *)&local_90);
  if (local_134 != local_12c) {
    operator_delete(local_134);
  }
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_erase(a_Stack_14c,local_144);
  return;
}
