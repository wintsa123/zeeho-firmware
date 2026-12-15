// 功能：实现 GenerateSerializeOneExtensionRange：转换、编码或序列化数据；调用 google::protobuf::compiler::cpp::MessageGenerator::GenerateSerializeOneExtensionRange、std::__cxx11::string::_M_construct<char_const*>、std::tuple<std::__cxx11::string&&>,std::tuple<>>、memcmp、google::protob…
// 名称：GenerateSerializeOneExtensionRange
// 地址：0x4c03c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::MessageGenerator::GenerateSerializeOneExtensionRange(google::protobuf::io::Printer*,
   google::protobuf::Descriptor::ExtensionRange const*, bool) */

void __thiscall
google::protobuf::compiler::cpp::MessageGenerator::GenerateSerializeOneExtensionRange
          (MessageGenerator *this,Printer *param_1,ExtensionRange *param_2,bool param_3)

{
  uint uVar1;
  int iVar2;
  _Rb_tree_node *p_Var3;
  _Rb_tree_node *p_Var4;
  _Rb_tree_node *p_Var5;
  uint uVar6;
  undefined4 uVar7;
  _Rb_tree_node *p_Var8;
  _Rb_tree_node *p_Var9;
  uint uVar10;
  bool bVar11;
  undefined1 auStack_74 [4];
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_70 [4];
  undefined4 local_6c;
  _Rb_tree_node *local_68;
  _Rb_tree_node *local_64;
  _Rb_tree_node *p_Stack_60;
  undefined4 local_5c;
  _Rb_tree_node *local_58;
  uint local_54;
  undefined4 local_50 [4];
  _Rb_tree_node *local_40;
  uint local_3c;
  undefined4 local_38 [5];

  p_Var4 = (_Rb_tree_node *)&local_6c;
  local_6c = 0;
  local_68 = (_Rb_tree_node *)0x0;
  local_5c = 0;
  local_64 = p_Var4;
  p_Stack_60 = p_Var4;
  local_40 = (_Rb_tree_node *)local_38;
  std::__cxx11::string::_M_construct<char_const*>((_Rb_tree_node *)&local_40,"start","",0);
  uVar1 = local_3c;
  p_Var3 = local_40;
  p_Var5 = p_Var4;
  if (local_68 == (_Rb_tree_node *)0x0) {
LAB_0004c234:
    local_58 = (_Rb_tree_node *)&local_40;
    p_Var5 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_70,p_Var5,&DAT_0007882c,&local_58,auStack_74);
  }
  else {
    p_Var9 = local_68;
    do {
      uVar10 = *(uint *)(p_Var9 + 0x14);
      uVar6 = uVar10;
      if (uVar1 <= uVar10) {
        uVar6 = uVar1;
      }
      if ((uVar6 == 0) || (iVar2 = memcmp(*(void **)(p_Var9 + 0x10),p_Var3,uVar6), iVar2 == 0)) {
        iVar2 = uVar10 - uVar1;
      }
      if (iVar2 < 0) {
        p_Var8 = *(_Rb_tree_node **)(p_Var9 + 0xc);
      }
      else {
        p_Var8 = *(_Rb_tree_node **)(p_Var9 + 8);
        p_Var5 = p_Var9;
      }
      p_Var9 = p_Var8;
    } while (p_Var8 != (_Rb_tree_node *)0x0);
    if (p_Var5 == p_Var4) goto LAB_0004c234;
    uVar10 = *(uint *)(p_Var5 + 0x14);
    uVar6 = uVar1;
    if (uVar10 <= uVar1) {
      uVar6 = uVar10;
    }
    if ((uVar6 == 0) || (iVar2 = memcmp(p_Var3,*(void **)(p_Var5 + 0x10),uVar6), iVar2 == 0)) {
      iVar2 = uVar1 - uVar10;
    }
    if (iVar2 < 0) goto LAB_0004c234;
  }
  google::protobuf::SimpleItoa_abi_cxx11_((int)&local_58);
  p_Var3 = *(_Rb_tree_node **)(p_Var5 + 0x28);
  if (local_58 == (_Rb_tree_node *)local_50) {
    if (local_54 != 0) {
      if (local_54 == 1) {
        *p_Var3 = local_50[0]._0_1_;
        p_Var3 = *(_Rb_tree_node **)(p_Var5 + 0x28);
      }
      else {
        memcpy(p_Var3,(_Rb_tree_node *)local_50,local_54);
        p_Var3 = *(_Rb_tree_node **)(p_Var5 + 0x28);
      }
    }
    *(uint *)(p_Var5 + 0x2c) = local_54;
    p_Var3[local_54] = (_Rb_tree_node)0x0;
  }
  else {
    *(_Rb_tree_node **)(p_Var5 + 0x28) = local_58;
    if (p_Var3 == p_Var5 + 0x30) {
      *(uint *)(p_Var5 + 0x2c) = local_54;
      *(undefined4 *)(p_Var5 + 0x30) = local_50[0];
    }
    else {
      *(uint *)(p_Var5 + 0x2c) = local_54;
      uVar7 = *(undefined4 *)(p_Var5 + 0x30);
      *(undefined4 *)(p_Var5 + 0x30) = local_50[0];
      if (p_Var3 != (_Rb_tree_node *)0x0) {
        local_58 = p_Var3;
        local_50[0] = uVar7;
        goto LAB_0004c11a;
      }
    }
    local_58 = (_Rb_tree_node *)local_50;
  }
LAB_0004c11a:
  local_54 = 0;
  *local_58 = (_Rb_tree_node)0x0;
  if (local_58 != (_Rb_tree_node *)local_50) {
    operator_delete(local_58);
  }
  if (local_40 != (_Rb_tree_node *)local_38) {
    operator_delete(local_40);
  }
  local_58 = (_Rb_tree_node *)local_50;
  std::__cxx11::string::_M_construct<char_const*>
            ((_Rb_tree_node *)&local_58,&DAT_00076ca4,&DAT_00076ca7,0);
  uVar1 = local_54;
  p_Var3 = local_58;
  p_Var9 = local_68;
  p_Var5 = p_Var4;
  if (local_68 == (_Rb_tree_node *)0x0) {
LAB_0004c268:
    local_40 = (_Rb_tree_node *)&local_58;
    p_Var5 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_70,p_Var4,&DAT_0007882c,(_Rb_tree_node *)&local_40,auStack_74);
  }
  else {
    do {
      uVar10 = *(uint *)(p_Var9 + 0x14);
      uVar6 = uVar10;
      if (uVar1 <= uVar10) {
        uVar6 = uVar1;
      }
      if ((uVar6 == 0) || (iVar2 = memcmp(*(void **)(p_Var9 + 0x10),p_Var3,uVar6), iVar2 == 0)) {
        iVar2 = uVar10 - uVar1;
      }
      if (iVar2 < 0) {
        p_Var8 = *(_Rb_tree_node **)(p_Var9 + 0xc);
      }
      else {
        p_Var8 = *(_Rb_tree_node **)(p_Var9 + 8);
        p_Var5 = p_Var9;
      }
      p_Var9 = p_Var8;
    } while (p_Var8 != (_Rb_tree_node *)0x0);
    bVar11 = p_Var5 == p_Var4;
    p_Var4 = p_Var5;
    if (bVar11) goto LAB_0004c268;
    uVar10 = *(uint *)(p_Var5 + 0x14);
    uVar6 = uVar1;
    if (uVar10 <= uVar1) {
      uVar6 = uVar10;
    }
    if ((uVar6 == 0) || (iVar2 = memcmp(p_Var3,*(void **)(p_Var5 + 0x10),uVar6), iVar2 == 0)) {
      iVar2 = uVar1 - uVar10;
    }
    if (iVar2 < 0) goto LAB_0004c268;
  }
  google::protobuf::SimpleItoa_abi_cxx11_((int)&local_40);
  p_Var4 = *(_Rb_tree_node **)(p_Var5 + 0x28);
  if (local_40 == (_Rb_tree_node *)local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *p_Var4 = local_38[0]._0_1_;
        p_Var4 = *(_Rb_tree_node **)(p_Var5 + 0x28);
      }
      else {
        memcpy(p_Var4,(_Rb_tree_node *)local_38,local_3c);
        p_Var4 = *(_Rb_tree_node **)(p_Var5 + 0x28);
      }
    }
    *(uint *)(p_Var5 + 0x2c) = local_3c;
    p_Var4[local_3c] = (_Rb_tree_node)0x0;
  }
  else {
    *(_Rb_tree_node **)(p_Var5 + 0x28) = local_40;
    if (p_Var4 == p_Var5 + 0x30) {
      *(uint *)(p_Var5 + 0x2c) = local_3c;
      *(undefined4 *)(p_Var5 + 0x30) = local_38[0];
    }
    else {
      *(uint *)(p_Var5 + 0x2c) = local_3c;
      uVar7 = *(undefined4 *)(p_Var5 + 0x30);
      *(undefined4 *)(p_Var5 + 0x30) = local_38[0];
      if (p_Var4 != (_Rb_tree_node *)0x0) {
        local_40 = p_Var4;
        local_38[0] = uVar7;
        goto LAB_0004c1ea;
      }
    }
    local_40 = (_Rb_tree_node *)local_38;
  }
LAB_0004c1ea:
  local_3c = 0;
  *local_40 = (_Rb_tree_node)0x0;
  if (local_40 != (_Rb_tree_node *)local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (_Rb_tree_node *)local_50) {
    operator_delete(local_58);
  }
  google::protobuf::io::Printer::Print((map *)param_1,(char *)a_Stack_70);
  if (param_3) {
    google::protobuf::io::Printer::Print((map *)param_1,(char *)a_Stack_70);
  }
  else {
    google::protobuf::io::Printer::Print((map *)param_1,(char *)a_Stack_70);
  }
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_erase(a_Stack_70,local_68);
  return;
}
