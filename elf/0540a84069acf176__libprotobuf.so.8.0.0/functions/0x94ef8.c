// 功能：实现 Print：输出日志或调试信息；调用 google::protobuf::io::Printer::Print、strlen、std::__cxx11::string::_M_construct<char_const*>、std::tuple<std::__cxx11::string&&>,std::tuple<>>、memcmp，操作全局量 LAB_00095112、DAT_000a48d8，根据条件分支处理，包含循环遍历。
// 名称：Print
// 地址：0x94ef8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::Printer::Print(char const*, char const*, std::__cxx11::string const&, char
   const*, std::__cxx11::string const&, char const*, std::__cxx11::string const&) */

void google::protobuf::io::Printer::Print
               (char *param_1,char *param_2,string *param_3,char *param_4,string *param_5,
               char *param_6,string *param_7)

{
  undefined1 *puVar1;
  size_t sVar2;
  int iVar3;
  _Rb_tree_node *p_Var4;
  string *psVar5;
  uint uVar6;
  _Rb_tree_node *p_Var7;
  _Rb_tree_node *p_Var8;
  uint uVar9;
  _Rb_tree_node *p_Var10;
  uint uVar11;
  bool bVar12;
  undefined1 auStack_60 [4];
  undefined1 **local_5c;
  map amStack_58 [4];
  undefined4 local_54;
  _Rb_tree_node *local_50;
  _Rb_tree_node *local_4c;
  _Rb_tree_node *p_Stack_48;
  undefined4 local_44;
  undefined1 *local_40;
  uint local_3c;
  undefined1 auStack_38 [20];

  p_Var10 = (_Rb_tree_node *)&local_54;
  local_54 = 0;
  local_50 = (_Rb_tree_node *)0x0;
  local_44 = 0;
  local_4c = p_Var10;
  p_Stack_48 = p_Var10;
  local_40 = auStack_38;
  if (param_3 == (string *)0x0) {
    psVar5 = (string *)0xffffffff;
  }
  else {
    sVar2 = strlen((char *)param_3);
    psVar5 = param_3 + sVar2;
  }
  std::__cxx11::string::_M_construct<char_const*>(&local_40,param_3,psVar5,0);
  uVar6 = local_3c;
  puVar1 = local_40;
  p_Var4 = p_Var10;
  if (local_50 == (_Rb_tree_node *)0x0) {
LAB_00095112:
    local_5c = &local_40;
    p_Var4 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (amStack_58,p_Var4,&DAT_000a48d8,&local_5c,auStack_60);
  }
  else {
    p_Var7 = local_50;
    do {
      uVar9 = *(uint *)(p_Var7 + 0x14);
      uVar11 = uVar9;
      if (uVar6 <= uVar9) {
        uVar11 = uVar6;
      }
      if ((uVar11 == 0) || (iVar3 = memcmp(*(void **)(p_Var7 + 0x10),puVar1,uVar11), iVar3 == 0)) {
        iVar3 = uVar9 - uVar6;
      }
      if (iVar3 < 0) {
        p_Var8 = *(_Rb_tree_node **)(p_Var7 + 0xc);
      }
      else {
        p_Var8 = *(_Rb_tree_node **)(p_Var7 + 8);
        p_Var4 = p_Var7;
      }
      p_Var7 = p_Var8;
    } while (p_Var8 != (_Rb_tree_node *)0x0);
    if (p_Var4 == p_Var10) goto LAB_00095112;
    uVar9 = *(uint *)(p_Var4 + 0x14);
    uVar11 = uVar6;
    if (uVar9 <= uVar6) {
      uVar11 = uVar9;
    }
    if ((uVar11 == 0) || (iVar3 = memcmp(puVar1,*(void **)(p_Var4 + 0x10),uVar11), iVar3 == 0)) {
      iVar3 = uVar6 - uVar9;
    }
    if (iVar3 < 0) goto LAB_00095112;
  }
  std::__cxx11::string::_M_assign((string *)(p_Var4 + 0x28));
  if (local_40 != auStack_38) {
    operator_delete(local_40);
  }
  psVar5 = (string *)0xffffffff;
  local_40 = auStack_38;
  if (param_5 != (string *)0x0) {
    sVar2 = strlen((char *)param_5);
    psVar5 = param_5 + sVar2;
  }
  std::__cxx11::string::_M_construct<char_const*>(&local_40,param_5,psVar5,0);
  uVar6 = local_3c;
  puVar1 = local_40;
  p_Var4 = p_Var10;
  if (local_50 == (_Rb_tree_node *)0x0) {
LAB_00095130:
    local_5c = &local_40;
    p_Var4 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (amStack_58,p_Var4,&DAT_000a48d8,&local_5c,auStack_60);
  }
  else {
    p_Var7 = local_50;
    do {
      uVar9 = *(uint *)(p_Var7 + 0x14);
      uVar11 = uVar9;
      if (uVar6 <= uVar9) {
        uVar11 = uVar6;
      }
      if ((uVar11 == 0) || (iVar3 = memcmp(*(void **)(p_Var7 + 0x10),puVar1,uVar11), iVar3 == 0)) {
        iVar3 = uVar9 - uVar6;
      }
      if (iVar3 < 0) {
        p_Var8 = *(_Rb_tree_node **)(p_Var7 + 0xc);
      }
      else {
        p_Var8 = *(_Rb_tree_node **)(p_Var7 + 8);
        p_Var4 = p_Var7;
      }
      p_Var7 = p_Var8;
    } while (p_Var8 != (_Rb_tree_node *)0x0);
    if (p_Var4 == p_Var10) goto LAB_00095130;
    uVar9 = *(uint *)(p_Var4 + 0x14);
    uVar11 = uVar6;
    if (uVar9 <= uVar6) {
      uVar11 = uVar9;
    }
    if ((uVar11 == 0) || (iVar3 = memcmp(puVar1,*(void **)(p_Var4 + 0x10),uVar11), iVar3 == 0)) {
      iVar3 = uVar6 - uVar9;
    }
    if (iVar3 < 0) goto LAB_00095130;
  }
  std::__cxx11::string::_M_assign((string *)(p_Var4 + 0x28));
  if (local_40 != auStack_38) {
    operator_delete(local_40);
  }
  psVar5 = (string *)0xffffffff;
  local_40 = auStack_38;
  if (param_7 != (string *)0x0) {
    sVar2 = strlen((char *)param_7);
    psVar5 = param_7 + sVar2;
  }
  std::__cxx11::string::_M_construct<char_const*>(&local_40,param_7,psVar5,0);
  puVar1 = local_40;
  if (local_50 != (_Rb_tree_node *)0x0) {
    p_Var7 = local_50;
    p_Var4 = p_Var10;
    do {
      uVar11 = *(uint *)(p_Var7 + 0x14);
      uVar6 = uVar11;
      if (local_3c <= uVar11) {
        uVar6 = local_3c;
      }
      if ((uVar6 == 0) || (iVar3 = memcmp(*(void **)(p_Var7 + 0x10),puVar1,uVar6), iVar3 == 0)) {
        iVar3 = uVar11 - local_3c;
      }
      if (iVar3 < 0) {
        p_Var8 = *(_Rb_tree_node **)(p_Var7 + 0xc);
      }
      else {
        p_Var8 = *(_Rb_tree_node **)(p_Var7 + 8);
        p_Var4 = p_Var7;
      }
      p_Var7 = p_Var8;
    } while (p_Var8 != (_Rb_tree_node *)0x0);
    bVar12 = p_Var4 != p_Var10;
    p_Var10 = p_Var4;
    if (bVar12) {
      uVar11 = *(uint *)(p_Var4 + 0x14);
      uVar6 = local_3c;
      if (uVar11 <= local_3c) {
        uVar6 = uVar11;
      }
      if ((uVar6 == 0) || (iVar3 = memcmp(puVar1,*(void **)(p_Var4 + 0x10),uVar6), iVar3 == 0)) {
        iVar3 = local_3c - uVar11;
      }
      if (-1 < iVar3) goto LAB_000950e4;
    }
  }
  local_5c = &local_40;
  p_Var4 = (_Rb_tree_node *)
           std::
           _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::
           _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                     (amStack_58,p_Var10,&DAT_000a48d8,&local_5c,auStack_60);
LAB_000950e4:
  std::__cxx11::string::_M_assign((string *)(p_Var4 + 0x28));
  if (local_40 != auStack_38) {
    operator_delete(local_40);
  }
  Print((Printer *)param_1,amStack_58,param_2);
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)amStack_58,local_50);
  return;
}
