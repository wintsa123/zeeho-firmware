// 功能：实现 Print：输出日志或调试信息；调用 google::protobuf::io::Printer::Print、strlen、std::__cxx11::string::_M_construct<char_const*>、memcmp、std::tuple<std::__cxx11::string&&>,std::tuple<>>，操作全局量 LAB_00094cae、DAT_000a48d8，根据条件分支处理，包含循环遍历。
// 名称：Print
// 地址：0x94c08
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::Printer::Print(char const*, char const*, std::__cxx11::string const&) */

void google::protobuf::io::Printer::Print(char *param_1,char *param_2,string *param_3)

{
  undefined1 *__s2;
  size_t sVar1;
  int iVar2;
  _Rb_tree_node *p_Var3;
  string *psVar4;
  uint uVar5;
  _Rb_tree_node *p_Var6;
  _Rb_tree_node *p_Var7;
  uint uVar8;
  _Rb_tree_node *p_Var9;
  bool bVar10;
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

  p_Var9 = (_Rb_tree_node *)&local_54;
  local_54 = 0;
  local_50 = (_Rb_tree_node *)0x0;
  local_44 = 0;
  local_4c = p_Var9;
  p_Stack_48 = p_Var9;
  local_40 = auStack_38;
  if (param_3 == (string *)0x0) {
    psVar4 = (string *)0xffffffff;
  }
  else {
    sVar1 = strlen((char *)param_3);
    psVar4 = param_3 + sVar1;
  }
  std::__cxx11::string::_M_construct<char_const*>(&local_40,param_3,psVar4,0);
  __s2 = local_40;
  p_Var6 = local_50;
  p_Var3 = p_Var9;
  if (local_50 != (_Rb_tree_node *)0x0) {
    do {
      uVar8 = *(uint *)(p_Var6 + 0x14);
      uVar5 = uVar8;
      if (local_3c <= uVar8) {
        uVar5 = local_3c;
      }
      if ((uVar5 == 0) || (iVar2 = memcmp(*(void **)(p_Var6 + 0x10),__s2,uVar5), iVar2 == 0)) {
        iVar2 = uVar8 - local_3c;
      }
      if (iVar2 < 0) {
        p_Var7 = *(_Rb_tree_node **)(p_Var6 + 0xc);
      }
      else {
        p_Var7 = *(_Rb_tree_node **)(p_Var6 + 8);
        p_Var3 = p_Var6;
      }
      p_Var6 = p_Var7;
    } while (p_Var7 != (_Rb_tree_node *)0x0);
    bVar10 = p_Var3 != p_Var9;
    p_Var9 = p_Var3;
    if (bVar10) {
      uVar8 = *(uint *)(p_Var3 + 0x14);
      uVar5 = local_3c;
      if (uVar8 <= local_3c) {
        uVar5 = uVar8;
      }
      if ((uVar5 == 0) || (iVar2 = memcmp(__s2,*(void **)(p_Var3 + 0x10),uVar5), iVar2 == 0)) {
        iVar2 = local_3c - uVar8;
      }
      if (-1 < iVar2) goto LAB_00094cae;
    }
  }
  local_5c = &local_40;
  p_Var3 = (_Rb_tree_node *)
           std::
           _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::
           _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                     (amStack_58,p_Var9,&DAT_000a48d8,&local_5c,auStack_60);
LAB_00094cae:
  std::__cxx11::string::_M_assign((string *)(p_Var3 + 0x28));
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
