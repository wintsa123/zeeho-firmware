// 功能：实现 GenerateMethodSignatures：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::ServiceGenerator::GenerateMethodSignatures、std::tuple<std::__cxx11::string&&>,std::tuple<>>、std::__cxx11::string::_M_assign、operator_delete、memcmp，使用字符串 "virtual"，并访问全局量 DAT_0007b580，根…
// 名称：GenerateMethodSignatures
// 地址：0x50220
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::ServiceGenerator::GenerateMethodSignatures(google::protobuf::compiler::cpp::ServiceGenerator::VirtualOrNon,
   google::protobuf::io::Printer*) */

void __thiscall
google::protobuf::compiler::cpp::ServiceGenerator::GenerateMethodSignatures
          (ServiceGenerator *this,int param_2,map *param_3)

{
  char *__s;
  cpp *pcVar1;
  _Rb_tree_node *p_Var2;
  size_t sVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  _Rb_tree_node *p_Var7;
  _Rb_tree_node *p_Var8;
  int iVar9;
  int local_a0;
  undefined1 auStack_74 [4];
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_70 [4];
  undefined4 local_6c;
  _Rb_tree_node *local_68;
  _Rb_tree_node *local_64;
  _Rb_tree_node *local_60;
  undefined4 local_5c;
  cpp *local_58;
  size_t local_54;
  undefined4 local_50;
  char acStack_4c [4];
  undefined2 uStack_48;
  undefined1 local_46;
  undefined1 local_45;
  cpp *local_40;
  size_t local_3c;
  undefined4 local_38;
  ushort local_34;
  undefined1 local_32;
  undefined1 local_31;
  undefined2 local_30;
  undefined1 local_2e;

  iVar4 = *(int *)this;
  if (0 < *(int *)(iVar4 + 0x10)) {
    __s = "virtual ";
    if (param_2 != 0) {
      __s = "";
    }
    local_a0 = 0;
    do {
      iVar9 = *(int *)(iVar4 + 0x14) + local_a0 * 0x18;
      local_38 = 0x656d616e;
      local_6c = 0;
      local_68 = (_Rb_tree_node *)0x0;
      local_5c = 0;
      local_34 = local_34 & 0xff00;
      local_3c = 4;
      local_64 = (_Rb_tree_node *)&local_6c;
      local_60 = (_Rb_tree_node *)&local_6c;
      local_58 = (cpp *)&local_40;
      local_40 = (cpp *)&local_38;
      iVar4 = std::
              _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::
              _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                        (a_Stack_70,(_Rb_tree_node *)&local_6c,&DAT_0007b580,(cpp *)&local_58,
                         auStack_74);
      std::__cxx11::string::_M_assign((string *)(iVar4 + 0x28));
      if (local_40 != (cpp *)&local_38) {
        operator_delete(local_40);
      }
      local_38._0_1_ = (cpp)0x69;
      local_38._1_1_ = 'n';
      local_38._2_1_ = 'p';
      local_38._3_1_ = 'u';
      local_34 = 0x5f74;
      local_32 = 0x74;
      local_31 = 0x79;
      local_30 = 0x6570;
      local_3c = 10;
      local_2e = 0;
      p_Var2 = (_Rb_tree_node *)&local_6c;
      if (local_68 == (_Rb_tree_node *)0x0) {
        local_40 = (cpp *)&local_38;
LAB_0005059c:
        local_58 = (cpp *)&local_40;
        p_Var2 = (_Rb_tree_node *)
                 std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                           (a_Stack_70,p_Var2,&DAT_0007b580,(cpp *)&local_58,auStack_74);
      }
      else {
        p_Var7 = local_68;
        local_40 = (cpp *)&local_38;
        do {
          uVar6 = *(uint *)(p_Var7 + 0x14);
          if (uVar6 < 0xb) {
            if (uVar6 != 0) {
              iVar4 = memcmp(*(void **)(p_Var7 + 0x10),(cpp *)&local_38,uVar6);
              goto joined_r0x00050322;
            }
LAB_000502fe:
            iVar4 = uVar6 - 10;
          }
          else {
            iVar4 = memcmp(*(void **)(p_Var7 + 0x10),(cpp *)&local_38,10);
joined_r0x00050322:
            if (iVar4 == 0) goto LAB_000502fe;
          }
          if (iVar4 < 0) {
            p_Var8 = *(_Rb_tree_node **)(p_Var7 + 0xc);
          }
          else {
            p_Var8 = *(_Rb_tree_node **)(p_Var7 + 8);
            p_Var2 = p_Var7;
          }
          p_Var7 = p_Var8;
        } while (p_Var8 != (_Rb_tree_node *)0x0);
        if (p_Var2 == (_Rb_tree_node *)&local_6c) goto LAB_0005059c;
        uVar6 = *(uint *)(p_Var2 + 0x14);
        if (uVar6 < 10) {
          if (uVar6 != 0) {
            sVar3 = uVar6;
            goto LAB_0005034c;
          }
LAB_00050354:
          iVar4 = 10 - uVar6;
        }
        else {
          sVar3 = 10;
LAB_0005034c:
          iVar4 = memcmp((cpp *)&local_38,*(void **)(p_Var2 + 0x10),sVar3);
          if (iVar4 == 0) goto LAB_00050354;
        }
        if (iVar4 < 0) goto LAB_0005059c;
      }
      ClassName_abi_cxx11_((cpp *)&local_58,*(Descriptor **)(iVar9 + 0xc),true);
      pcVar1 = *(cpp **)(p_Var2 + 0x28);
      if (local_58 == (cpp *)&local_50) {
        if (local_54 != 0) {
          if (local_54 == 1) {
            *pcVar1 = local_50._0_1_;
            pcVar1 = *(cpp **)(p_Var2 + 0x28);
          }
          else {
            memcpy(pcVar1,(cpp *)&local_50,local_54);
            pcVar1 = *(cpp **)(p_Var2 + 0x28);
          }
        }
        *(size_t *)(p_Var2 + 0x2c) = local_54;
        pcVar1[local_54] = (cpp)0x0;
      }
      else {
        *(cpp **)(p_Var2 + 0x28) = local_58;
        if (pcVar1 == (cpp *)(p_Var2 + 0x30)) {
          *(size_t *)(p_Var2 + 0x2c) = local_54;
          *(undefined4 *)(p_Var2 + 0x30) = local_50;
        }
        else {
          *(size_t *)(p_Var2 + 0x2c) = local_54;
          uVar5 = *(undefined4 *)(p_Var2 + 0x30);
          *(undefined4 *)(p_Var2 + 0x30) = local_50;
          if (pcVar1 != (cpp *)0x0) {
            local_58 = pcVar1;
            local_50 = uVar5;
            goto LAB_00050398;
          }
        }
        local_58 = (cpp *)&local_50;
      }
LAB_00050398:
      local_54 = 0;
      *local_58 = (cpp)0x0;
      if (local_58 != (cpp *)&local_50) {
        operator_delete(local_58);
      }
      if (local_40 != (cpp *)&local_38) {
        operator_delete(local_40);
      }
      local_50._0_1_ = (cpp)0x6f;
      local_50._1_1_ = 'u';
      local_50._2_1_ = 't';
      local_50._3_1_ = 'p';
      builtin_strncpy(acStack_4c,"ut_t",4);
      uStack_48 = 0x7079;
      local_46 = 0x65;
      local_54 = 0xb;
      local_45 = 0;
      p_Var2 = (_Rb_tree_node *)&local_6c;
      local_58 = (cpp *)&local_50;
      if (local_68 == (_Rb_tree_node *)0x0) {
LAB_000505b8:
        local_40 = (cpp *)&local_58;
        p_Var2 = (_Rb_tree_node *)
                 std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                           (a_Stack_70,p_Var2,&DAT_0007b580,(cpp *)&local_40,auStack_74);
      }
      else {
        p_Var7 = local_68;
        do {
          uVar6 = *(uint *)(p_Var7 + 0x14);
          if (uVar6 < 0xc) {
            if (uVar6 != 0) {
              iVar4 = memcmp(*(void **)(p_Var7 + 0x10),(cpp *)&local_50,uVar6);
              goto joined_r0x00050410;
            }
LAB_000503ec:
            iVar4 = uVar6 - 0xb;
          }
          else {
            iVar4 = memcmp(*(void **)(p_Var7 + 0x10),(cpp *)&local_50,0xb);
joined_r0x00050410:
            if (iVar4 == 0) goto LAB_000503ec;
          }
          if (iVar4 < 0) {
            p_Var8 = *(_Rb_tree_node **)(p_Var7 + 0xc);
          }
          else {
            p_Var8 = *(_Rb_tree_node **)(p_Var7 + 8);
            p_Var2 = p_Var7;
          }
          p_Var7 = p_Var8;
        } while (p_Var8 != (_Rb_tree_node *)0x0);
        if (p_Var2 == (_Rb_tree_node *)&local_6c) goto LAB_000505b8;
        uVar6 = *(uint *)(p_Var2 + 0x14);
        if (uVar6 < 0xb) {
          if (uVar6 != 0) {
            sVar3 = uVar6;
            goto LAB_00050440;
          }
LAB_00050448:
          iVar4 = 0xb - uVar6;
        }
        else {
          sVar3 = 0xb;
LAB_00050440:
          iVar4 = memcmp((cpp *)&local_50,*(void **)(p_Var2 + 0x10),sVar3);
          if (iVar4 == 0) goto LAB_00050448;
        }
        if (iVar4 < 0) goto LAB_000505b8;
      }
      ClassName_abi_cxx11_((cpp *)&local_40,*(Descriptor **)(iVar9 + 0x10),true);
      pcVar1 = *(cpp **)(p_Var2 + 0x28);
      if (local_40 == (cpp *)&local_38) {
        if (local_3c != 0) {
          if (local_3c == 1) {
            *pcVar1 = local_38._0_1_;
            pcVar1 = *(cpp **)(p_Var2 + 0x28);
          }
          else {
            memcpy(pcVar1,(cpp *)&local_38,local_3c);
            pcVar1 = *(cpp **)(p_Var2 + 0x28);
          }
        }
        *(size_t *)(p_Var2 + 0x2c) = local_3c;
        pcVar1[local_3c] = (cpp)0x0;
      }
      else {
        *(cpp **)(p_Var2 + 0x28) = local_40;
        if (pcVar1 == (cpp *)(p_Var2 + 0x30)) {
          *(size_t *)(p_Var2 + 0x2c) = local_3c;
          *(undefined4 *)(p_Var2 + 0x30) = local_38;
        }
        else {
          *(size_t *)(p_Var2 + 0x2c) = local_3c;
          uVar5 = *(undefined4 *)(p_Var2 + 0x30);
          *(undefined4 *)(p_Var2 + 0x30) = local_38;
          if (pcVar1 != (cpp *)0x0) {
            local_40 = pcVar1;
            local_38 = uVar5;
            goto LAB_00050488;
          }
        }
        local_40 = (cpp *)&local_38;
      }
LAB_00050488:
      local_3c = 0;
      *local_40 = (cpp)0x0;
      if (local_40 != (cpp *)&local_38) {
        operator_delete(local_40);
      }
      if (local_58 != (cpp *)&local_50) {
        operator_delete(local_58);
      }
      local_38._0_1_ = (cpp)0x76;
      local_38._1_1_ = 'i';
      local_38._2_1_ = 'r';
      local_38._3_1_ = 't';
      local_34 = 0x6175;
      local_3c = 7;
      local_32 = 0x6c;
      local_31 = 0;
      p_Var2 = (_Rb_tree_node *)&local_6c;
      local_40 = (cpp *)&local_38;
      if (local_68 == (_Rb_tree_node *)0x0) {
LAB_00050580:
        local_58 = (cpp *)&local_40;
        p_Var2 = (_Rb_tree_node *)
                 std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                           (a_Stack_70,p_Var2,&DAT_0007b580,(cpp *)&local_58,auStack_74);
      }
      else {
        p_Var7 = local_68;
        do {
          uVar6 = *(uint *)(p_Var7 + 0x14);
          if (uVar6 < 8) {
            if (uVar6 != 0) {
              iVar4 = memcmp(*(void **)(p_Var7 + 0x10),(cpp *)&local_38,uVar6);
              goto joined_r0x000504f4;
            }
LAB_000504d2:
            iVar4 = uVar6 - 7;
          }
          else {
            iVar4 = memcmp(*(void **)(p_Var7 + 0x10),(cpp *)&local_38,7);
joined_r0x000504f4:
            if (iVar4 == 0) goto LAB_000504d2;
          }
          if (iVar4 < 0) {
            p_Var8 = *(_Rb_tree_node **)(p_Var7 + 0xc);
          }
          else {
            p_Var8 = *(_Rb_tree_node **)(p_Var7 + 8);
            p_Var2 = p_Var7;
          }
          p_Var7 = p_Var8;
        } while (p_Var8 != (_Rb_tree_node *)0x0);
        if (p_Var2 == (_Rb_tree_node *)&local_6c) goto LAB_00050580;
        uVar6 = *(uint *)(p_Var2 + 0x14);
        if (uVar6 < 7) {
          if (uVar6 != 0) {
            sVar3 = uVar6;
            goto LAB_0005051c;
          }
LAB_00050524:
          iVar4 = 7 - uVar6;
        }
        else {
          sVar3 = 7;
LAB_0005051c:
          iVar4 = memcmp((cpp *)&local_38,*(void **)(p_Var2 + 0x10),sVar3);
          if (iVar4 == 0) goto LAB_00050524;
        }
        if (iVar4 < 0) goto LAB_00050580;
      }
      strlen(__s);
      std::__cxx11::string::_M_replace((uint)(p_Var2 + 0x28),0,*(char **)(p_Var2 + 0x2c),(uint)__s);
      if (local_40 != (cpp *)&local_38) {
        operator_delete(local_40);
      }
      google::protobuf::io::Printer::Print(param_3,(char *)a_Stack_70);
      std::
      _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::_M_erase(a_Stack_70,local_68);
      iVar4 = *(int *)this;
      local_a0 = local_a0 + 1;
    } while (local_a0 < *(int *)(iVar4 + 0x10));
  }
  return;
}
