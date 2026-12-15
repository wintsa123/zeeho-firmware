// 功能：实现 PrintEnum：输出日志或调试信息；调用 google::protobuf::compiler::python::Generator::PrintEnum、std::__cxx11::string::_M_construct<char_const*>、std::tuple<std::__cxx11::string&&>,std::tuple<>>、memcmp、ModuleLevelDescriptorName<google::protobuf::EnumDescriptor>，使用字符串 "des…
// 名称：PrintEnum
// 地址：0x6caec
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::python::Generator::PrintEnum(google::protobuf::EnumDescriptor const&)
   const */

void __thiscall
google::protobuf::compiler::python::Generator::PrintEnum(Generator *this,EnumDescriptor *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  _Rb_tree_node *p_Var3;
  _Rb_tree_node *p_Var4;
  uint uVar5;
  undefined4 uVar6;
  _Rb_tree_node *p_Var7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  _Rb_tree_node *p_Var12;
  bool bVar13;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_130;
  EnumDescriptor *local_12c;
  _Rb_tree_node *local_128;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_120 [4];
  undefined4 local_11c;
  _Rb_tree_node *local_118;
  _Rb_tree_node *local_114;
  _Rb_tree_node *p_Stack_110;
  undefined4 local_10c;
  undefined1 *local_108;
  undefined4 uStack_104;
  undefined1 local_100 [16];
  _Rb_tree_node *local_f0;
  size_t local_ec;
  undefined4 local_e8 [4];
  undefined1 **local_d8 [2];
  undefined1 *apuStack_d0 [8];
  undefined1 *local_b0;
  uint local_ac;
  undefined1 auStack_a8 [132];

  p_Var12 = (_Rb_tree_node *)&local_11c;
  local_11c = 0;
  local_118 = (_Rb_tree_node *)0x0;
  local_10c = 0;
  local_114 = p_Var12;
  p_Stack_110 = p_Var12;
  local_b0 = auStack_a8;
  std::__cxx11::string::_M_construct<char_const*>(&local_b0,"descriptor_name","",0);
  uVar5 = local_ac;
  puVar1 = local_b0;
  p_Var4 = p_Var12;
  if (local_118 == (_Rb_tree_node *)0x0) {
LAB_0006cbb0:
    local_d8[0] = &local_b0;
    p_Var4 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_120,p_Var4,&DAT_0008a728,local_d8,&local_f0);
  }
  else {
    p_Var3 = local_118;
    do {
      uVar8 = *(uint *)(p_Var3 + 0x14);
      uVar9 = uVar8;
      if (uVar5 <= uVar8) {
        uVar9 = uVar5;
      }
      if ((uVar9 == 0) || (iVar2 = memcmp(*(void **)(p_Var3 + 0x10),puVar1,uVar9), iVar2 == 0)) {
        iVar2 = uVar8 - uVar5;
      }
      if (iVar2 < 0) {
        p_Var7 = *(_Rb_tree_node **)(p_Var3 + 0xc);
      }
      else {
        p_Var7 = *(_Rb_tree_node **)(p_Var3 + 8);
        p_Var4 = p_Var3;
      }
      p_Var3 = p_Var7;
    } while (p_Var7 != (_Rb_tree_node *)0x0);
    if (p_Var4 == p_Var12) goto LAB_0006cbb0;
    uVar8 = *(uint *)(p_Var4 + 0x14);
    uVar9 = uVar5;
    if (uVar8 <= uVar5) {
      uVar9 = uVar8;
    }
    if ((uVar9 == 0) || (iVar2 = memcmp(puVar1,*(void **)(p_Var4 + 0x10),uVar9), iVar2 == 0)) {
      iVar2 = uVar5 - uVar8;
    }
    if (iVar2 < 0) goto LAB_0006cbb0;
  }
  local_12c = (EnumDescriptor *)&local_f0;
  local_130 = a_Stack_120;
  ModuleLevelDescriptorName<google::protobuf::EnumDescriptor>(local_12c);
  p_Var3 = *(_Rb_tree_node **)(p_Var4 + 0x28);
  if (local_f0 == (_Rb_tree_node *)local_e8) {
    if (local_ec != 0) {
      if (local_ec == 1) {
        *p_Var3 = local_e8[0]._0_1_;
        p_Var3 = *(_Rb_tree_node **)(p_Var4 + 0x28);
      }
      else {
        memcpy(p_Var3,(_Rb_tree_node *)local_e8,local_ec);
        p_Var3 = *(_Rb_tree_node **)(p_Var4 + 0x28);
      }
    }
    *(size_t *)(p_Var4 + 0x2c) = local_ec;
    p_Var3[local_ec] = (_Rb_tree_node)0x0;
  }
  else {
    *(_Rb_tree_node **)(p_Var4 + 0x28) = local_f0;
    if (p_Var3 == p_Var4 + 0x30) {
      *(size_t *)(p_Var4 + 0x2c) = local_ec;
      *(undefined4 *)(p_Var4 + 0x30) = local_e8[0];
    }
    else {
      *(size_t *)(p_Var4 + 0x2c) = local_ec;
      uVar6 = *(undefined4 *)(p_Var4 + 0x30);
      *(undefined4 *)(p_Var4 + 0x30) = local_e8[0];
      if (p_Var3 != (_Rb_tree_node *)0x0) {
        local_f0 = p_Var3;
        local_e8[0] = uVar6;
        goto LAB_0006cc08;
      }
    }
    local_f0 = (_Rb_tree_node *)local_e8;
  }
LAB_0006cc08:
  local_128 = (_Rb_tree_node *)local_e8;
  local_ec = 0;
  *local_f0 = (_Rb_tree_node)0x0;
  if (local_f0 != local_128) {
    operator_delete(local_f0);
  }
  if (local_b0 != auStack_a8) {
    operator_delete(local_b0);
  }
  local_b0 = auStack_a8;
  std::__cxx11::string::_M_construct<char_const*>(&local_b0,"name","",0);
  uVar5 = local_ac;
  puVar1 = local_b0;
  p_Var4 = p_Var12;
  if (local_118 == (_Rb_tree_node *)0x0) {
LAB_0006cf68:
    local_d8[0] = &local_b0;
    p_Var4 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (local_130,p_Var4,&DAT_0008a728,local_d8,local_12c);
  }
  else {
    p_Var3 = local_118;
    do {
      uVar8 = *(uint *)(p_Var3 + 0x14);
      uVar9 = uVar8;
      if (uVar5 <= uVar8) {
        uVar9 = uVar5;
      }
      if ((uVar9 == 0) || (iVar2 = memcmp(*(void **)(p_Var3 + 0x10),puVar1,uVar9), iVar2 == 0)) {
        iVar2 = uVar8 - uVar5;
      }
      if (iVar2 < 0) {
        p_Var7 = *(_Rb_tree_node **)(p_Var3 + 0xc);
      }
      else {
        p_Var7 = *(_Rb_tree_node **)(p_Var3 + 8);
        p_Var4 = p_Var3;
      }
      p_Var3 = p_Var7;
    } while (p_Var7 != (_Rb_tree_node *)0x0);
    if (p_Var4 == p_Var12) goto LAB_0006cf68;
    uVar8 = *(uint *)(p_Var4 + 0x14);
    uVar9 = uVar5;
    if (uVar8 <= uVar5) {
      uVar9 = uVar8;
    }
    if ((uVar9 == 0) || (iVar2 = memcmp(puVar1,*(void **)(p_Var4 + 0x10),uVar9), iVar2 == 0)) {
      iVar2 = uVar5 - uVar8;
    }
    if (iVar2 < 0) goto LAB_0006cf68;
  }
  std::__cxx11::string::_M_assign((string *)(p_Var4 + 0x28));
  if (local_b0 != auStack_a8) {
    operator_delete(local_b0);
  }
  local_b0 = auStack_a8;
  std::__cxx11::string::_M_construct<char_const*>(&local_b0,"full_name","",0);
  uVar5 = local_ac;
  puVar1 = local_b0;
  p_Var4 = p_Var12;
  if (local_118 == (_Rb_tree_node *)0x0) {
LAB_0006cf4a:
    local_d8[0] = &local_b0;
    p_Var4 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (local_130,p_Var4,&DAT_0008a728,local_d8,local_12c);
  }
  else {
    p_Var3 = local_118;
    do {
      uVar8 = *(uint *)(p_Var3 + 0x14);
      uVar9 = uVar8;
      if (uVar5 <= uVar8) {
        uVar9 = uVar5;
      }
      if ((uVar9 == 0) || (iVar2 = memcmp(*(void **)(p_Var3 + 0x10),puVar1,uVar9), iVar2 == 0)) {
        iVar2 = uVar8 - uVar5;
      }
      if (iVar2 < 0) {
        p_Var7 = *(_Rb_tree_node **)(p_Var3 + 0xc);
      }
      else {
        p_Var7 = *(_Rb_tree_node **)(p_Var3 + 8);
        p_Var4 = p_Var3;
      }
      p_Var3 = p_Var7;
    } while (p_Var7 != (_Rb_tree_node *)0x0);
    if (p_Var4 == p_Var12) goto LAB_0006cf4a;
    uVar8 = *(uint *)(p_Var4 + 0x14);
    uVar9 = uVar5;
    if (uVar8 <= uVar5) {
      uVar9 = uVar8;
    }
    if ((uVar9 == 0) || (iVar2 = memcmp(puVar1,*(void **)(p_Var4 + 0x10),uVar9), iVar2 == 0)) {
      iVar2 = uVar5 - uVar8;
    }
    if (iVar2 < 0) goto LAB_0006cf4a;
  }
  std::__cxx11::string::_M_assign((string *)(p_Var4 + 0x28));
  if (local_b0 != auStack_a8) {
    operator_delete(local_b0);
  }
  local_b0 = auStack_a8;
  std::__cxx11::string::_M_construct<char_const*>(&local_b0,"file","",0);
  puVar1 = local_b0;
  if (local_118 != (_Rb_tree_node *)0x0) {
    p_Var3 = local_118;
    p_Var4 = p_Var12;
    do {
      uVar9 = *(uint *)(p_Var3 + 0x14);
      uVar5 = uVar9;
      if (local_ac <= uVar9) {
        uVar5 = local_ac;
      }
      if ((uVar5 == 0) || (iVar2 = memcmp(*(void **)(p_Var3 + 0x10),puVar1,uVar5), iVar2 == 0)) {
        iVar2 = uVar9 - local_ac;
      }
      if (iVar2 < 0) {
        p_Var7 = *(_Rb_tree_node **)(p_Var3 + 0xc);
      }
      else {
        p_Var7 = *(_Rb_tree_node **)(p_Var3 + 8);
        p_Var4 = p_Var3;
      }
      p_Var3 = p_Var7;
    } while (p_Var7 != (_Rb_tree_node *)0x0);
    bVar13 = p_Var4 != p_Var12;
    p_Var12 = p_Var4;
    if (bVar13) {
      uVar9 = *(uint *)(p_Var4 + 0x14);
      uVar5 = local_ac;
      if (uVar9 <= local_ac) {
        uVar5 = uVar9;
      }
      if ((uVar5 == 0) || (iVar2 = memcmp(puVar1,*(void **)(p_Var4 + 0x10),uVar5), iVar2 == 0)) {
        iVar2 = local_ac - uVar9;
      }
      if (-1 < iVar2) goto LAB_0006cdda;
    }
  }
  local_d8[0] = &local_b0;
  p_Var4 = (_Rb_tree_node *)
           std::
           _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::
           _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                     (local_130,p_Var12,&DAT_0008a728,local_d8,local_12c);
LAB_0006cdda:
  std::__cxx11::string::_M_replace((uint)(p_Var4 + 0x28),0,*(char **)(p_Var4 + 0x2c),0x8a71c);
  if (local_b0 != auStack_a8) {
    operator_delete(local_b0);
  }
  memcpy(&local_b0,
         "$descriptor_name$ = _descriptor.EnumDescriptor(\n  name=\'$name$\',\n  full_name=\'$full_name$\',\n  filename=None,\n  file=$file$,\n  values=[\n"
         ,0x88);
  uStack_104 = 0;
  local_100[0] = 0;
  local_108 = local_100;
  google::protobuf::MessageLite::SerializeToString(*(string **)(param_1 + 0x10));
  google::protobuf::io::Printer::Print(*(map **)(this + 0x24),(char *)local_130);
  google::protobuf::io::Printer::Indent();
  google::protobuf::io::Printer::Indent();
  if (0 < *(int *)(param_1 + 0x18)) {
    iVar2 = 0;
    iVar10 = 0;
    do {
      PrintEnumValueDescriptor(this,(EnumValueDescriptor *)(*(int *)(param_1 + 0x1c) + iVar2));
      google::protobuf::io::Printer::Print(*(char **)(this + 0x24));
      iVar10 = iVar10 + 1;
      iVar2 = iVar2 + 0x14;
    } while (iVar10 < *(int *)(param_1 + 0x18));
  }
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print(*(char **)(this + 0x24));
  google::protobuf::io::Printer::Print(*(char **)(this + 0x24));
  pcVar11 = *(char **)(this + 0x24);
  local_f0 = local_128;
  std::__cxx11::string::_M_construct<char_const*>(local_12c,"EnumOptions","",0);
  OptionsValue((string *)local_d8,(string *)this);
  google::protobuf::io::Printer::Print
            (pcVar11,"options=$options_value$,\n",(string *)"options_value");
  if (local_d8[0] != apuStack_d0) {
    operator_delete(local_d8[0]);
  }
  if (local_f0 != local_128) {
    operator_delete(local_f0);
  }
  google::protobuf::EnumDescriptorProto::EnumDescriptorProto((EnumDescriptorProto *)local_d8);
  PrintSerializedPbInterval<google::protobuf::EnumDescriptor,google::protobuf::EnumDescriptorProto>
            (this,param_1,(EnumDescriptorProto *)local_d8);
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print(*(char **)(this + 0x24));
  google::protobuf::io::Printer::Print(*(char **)(this + 0x24));
  google::protobuf::EnumDescriptorProto::~EnumDescriptorProto((EnumDescriptorProto *)local_d8);
  if (local_108 != local_100) {
    operator_delete(local_108);
  }
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_erase(local_130,local_118);
  return;
}
