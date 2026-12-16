// 功能：实现 GenerateMethodSignature：处理相关业务逻辑；调用 google::protobuf::compiler::java::ServiceGenerator::GenerateMethodSignature、std::tuple<std::__cxx11::string&&>,std::tuple<>>、UnderscoresToCamelCase_abi_cxx11_、memcpy、operator_delete，使用字符串 "abstract"，并访问全局量 DAT_000880e8…
// 名称：GenerateMethodSignature
// 地址：0x64ffc
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::ServiceGenerator::GenerateMethodSignature(google::protobuf::io::Printer*,
   google::protobuf::MethodDescriptor const*,
   google::protobuf::compiler::java::ServiceGenerator::IsAbstract) */

void __thiscall
google::protobuf::compiler::java::ServiceGenerator::GenerateMethodSignature
          (undefined4 param_1_00,map *param_1,MethodDescriptor *param_2,int param_4)

{
  int iVar1;
  undefined4 *__dest;
  java *pjVar2;
  _Rb_tree_node *p_Var3;
  size_t sVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint uVar7;
  _Rb_tree_node *p_Var8;
  _Rb_tree_node *p_Var9;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_88 [4];
  undefined4 local_84;
  _Rb_tree_node *local_80;
  _Rb_tree_node *local_7c;
  _Rb_tree_node *local_78;
  undefined4 local_74;
  undefined4 *local_70;
  size_t local_6c;
  undefined4 local_68 [4];
  java *local_58;
  size_t local_54;
  undefined4 local_50;
  undefined2 local_4c;
  undefined1 local_4a;
  java *local_40;
  size_t local_3c;
  undefined4 local_38;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_30;

  local_38 = 0x656d616e;
  local_84 = 0;
  local_80 = (_Rb_tree_node *)0x0;
  local_74 = 0;
  local_34 = 0;
  local_3c = 4;
  local_7c = (_Rb_tree_node *)&local_84;
  local_78 = (_Rb_tree_node *)&local_84;
  local_58 = (java *)&local_40;
  local_40 = (java *)&local_38;
  iVar1 = std::
          _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::
          _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                    (a_Stack_88,(_Rb_tree_node *)&local_84,&DAT_000880e8,(java *)&local_58,
                     (java *)&local_70);
  UnderscoresToCamelCase_abi_cxx11_((java *)&local_70,param_2);
  __dest = *(undefined4 **)(iVar1 + 0x28);
  if (local_70 == local_68) {
    if (local_6c != 0) {
      if (local_6c == 1) {
        *(undefined1 *)__dest = (undefined1)local_68[0];
        __dest = *(undefined4 **)(iVar1 + 0x28);
      }
      else {
        memcpy(__dest,local_68,local_6c);
        __dest = *(undefined4 **)(iVar1 + 0x28);
      }
    }
    *(size_t *)(iVar1 + 0x2c) = local_6c;
    *(undefined1 *)((int)__dest + local_6c) = 0;
  }
  else {
    *(undefined4 **)(iVar1 + 0x28) = local_70;
    if (__dest == (undefined4 *)(iVar1 + 0x30)) {
      *(size_t *)(iVar1 + 0x2c) = local_6c;
      *(undefined4 *)(iVar1 + 0x30) = local_68[0];
    }
    else {
      *(size_t *)(iVar1 + 0x2c) = local_6c;
      uVar5 = *(undefined4 *)(iVar1 + 0x30);
      *(undefined4 *)(iVar1 + 0x30) = local_68[0];
      if (__dest != (undefined4 *)0x0) {
        local_70 = __dest;
        local_68[0] = uVar5;
        goto LAB_0006508c;
      }
    }
    local_70 = local_68;
  }
LAB_0006508c:
  local_6c = 0;
  *(undefined1 *)local_70 = 0;
  if (local_70 != local_68) {
    operator_delete(local_70);
  }
  if (local_40 != (java *)&local_38) {
    operator_delete(local_40);
  }
  local_40 = (java *)&local_38;
  local_3c = 5;
  local_33 = 0;
  local_38._0_1_ = (java)0x69;
  local_38._1_1_ = 'n';
  local_38._2_1_ = 'p';
  local_38._3_1_ = 'u';
  local_34 = 0x74;
  p_Var3 = (_Rb_tree_node *)&local_84;
  p_Var8 = local_80;
  if (local_80 == (_Rb_tree_node *)0x0) {
LAB_0006536e:
    local_58 = (java *)&local_40;
    p_Var3 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_88,p_Var3,&DAT_000880e8,(java *)&local_58,(java *)&local_70);
  }
  else {
    do {
      uVar7 = *(uint *)(p_Var8 + 0x14);
      if (uVar7 < 6) {
        if (uVar7 != 0) {
          iVar1 = memcmp(*(void **)(p_Var8 + 0x10),(java *)&local_38,uVar7);
          goto joined_r0x000650f2;
        }
LAB_000650d0:
        iVar1 = uVar7 - 5;
      }
      else {
        iVar1 = memcmp(*(void **)(p_Var8 + 0x10),(java *)&local_38,5);
joined_r0x000650f2:
        if (iVar1 == 0) goto LAB_000650d0;
      }
      if (iVar1 < 0) {
        p_Var9 = *(_Rb_tree_node **)(p_Var8 + 0xc);
      }
      else {
        p_Var9 = *(_Rb_tree_node **)(p_Var8 + 8);
        p_Var3 = p_Var8;
      }
      p_Var8 = p_Var9;
    } while (p_Var9 != (_Rb_tree_node *)0x0);
    if (p_Var3 == (_Rb_tree_node *)&local_84) goto LAB_0006536e;
    uVar7 = *(uint *)(p_Var3 + 0x14);
    if (uVar7 < 5) {
      if (uVar7 != 0) {
        sVar4 = uVar7;
        goto LAB_00065128;
      }
LAB_00065130:
      iVar1 = 5 - uVar7;
    }
    else {
      sVar4 = 5;
LAB_00065128:
      iVar1 = memcmp((java *)&local_38,*(void **)(p_Var3 + 0x10),sVar4);
      if (iVar1 == 0) goto LAB_00065130;
    }
    if (iVar1 < 0) goto LAB_0006536e;
  }
  ClassName_abi_cxx11_((java *)&local_58,*(Descriptor **)(param_2 + 0xc));
  pjVar2 = *(java **)(p_Var3 + 0x28);
  if (local_58 == (java *)&local_50) {
    if (local_54 != 0) {
      if (local_54 == 1) {
        *pjVar2 = local_50._0_1_;
        pjVar2 = *(java **)(p_Var3 + 0x28);
      }
      else {
        memcpy(pjVar2,(java *)&local_50,local_54);
        pjVar2 = *(java **)(p_Var3 + 0x28);
      }
    }
    *(size_t *)(p_Var3 + 0x2c) = local_54;
    pjVar2[local_54] = (java)0x0;
  }
  else {
    *(java **)(p_Var3 + 0x28) = local_58;
    if (pjVar2 == (java *)(p_Var3 + 0x30)) {
      *(size_t *)(p_Var3 + 0x2c) = local_54;
      *(undefined4 *)(p_Var3 + 0x30) = local_50;
    }
    else {
      *(size_t *)(p_Var3 + 0x2c) = local_54;
      uVar5 = *(undefined4 *)(p_Var3 + 0x30);
      *(undefined4 *)(p_Var3 + 0x30) = local_50;
      if (pjVar2 != (java *)0x0) {
        local_58 = pjVar2;
        local_50 = uVar5;
        goto LAB_00065172;
      }
    }
    local_58 = (java *)&local_50;
  }
LAB_00065172:
  local_54 = 0;
  *local_58 = (java)0x0;
  if (local_58 != (java *)&local_50) {
    operator_delete(local_58);
  }
  if (local_40 != (java *)&local_38) {
    operator_delete(local_40);
  }
  local_58 = (java *)&local_50;
  local_54 = 6;
  local_4a = 0;
  local_50._0_1_ = (java)0x6f;
  local_50._1_1_ = 'u';
  local_50._2_1_ = 't';
  local_50._3_1_ = 'p';
  local_4c = 0x7475;
  p_Var3 = (_Rb_tree_node *)&local_84;
  if (local_80 == (_Rb_tree_node *)0x0) {
LAB_00065354:
    local_40 = (java *)&local_58;
    p_Var3 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_88,p_Var3,&DAT_000880e8,(java *)&local_40,(java *)&local_70);
  }
  else {
    p_Var8 = local_80;
    do {
      uVar7 = *(uint *)(p_Var8 + 0x14);
      if (uVar7 < 7) {
        if (uVar7 != 0) {
          iVar1 = memcmp(*(void **)(p_Var8 + 0x10),(java *)&local_50,uVar7);
          goto joined_r0x000651e0;
        }
LAB_000651be:
        iVar1 = uVar7 - 6;
      }
      else {
        iVar1 = memcmp(*(void **)(p_Var8 + 0x10),(java *)&local_50,6);
joined_r0x000651e0:
        if (iVar1 == 0) goto LAB_000651be;
      }
      if (iVar1 < 0) {
        p_Var9 = *(_Rb_tree_node **)(p_Var8 + 0xc);
      }
      else {
        p_Var9 = *(_Rb_tree_node **)(p_Var8 + 8);
        p_Var3 = p_Var8;
      }
      p_Var8 = p_Var9;
    } while (p_Var9 != (_Rb_tree_node *)0x0);
    if (p_Var3 == (_Rb_tree_node *)&local_84) goto LAB_00065354;
    uVar7 = *(uint *)(p_Var3 + 0x14);
    if (uVar7 < 6) {
      if (uVar7 != 0) {
        sVar4 = uVar7;
        goto LAB_0006520e;
      }
LAB_00065216:
      iVar1 = 6 - uVar7;
    }
    else {
      sVar4 = 6;
LAB_0006520e:
      iVar1 = memcmp((java *)&local_50,*(void **)(p_Var3 + 0x10),sVar4);
      if (iVar1 == 0) goto LAB_00065216;
    }
    if (iVar1 < 0) goto LAB_00065354;
  }
  ClassName_abi_cxx11_((java *)&local_40,*(Descriptor **)(param_2 + 0x10));
  pjVar2 = *(java **)(p_Var3 + 0x28);
  if (local_40 == (java *)&local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *pjVar2 = local_38._0_1_;
        pjVar2 = *(java **)(p_Var3 + 0x28);
      }
      else {
        memcpy(pjVar2,(java *)&local_38,local_3c);
        pjVar2 = *(java **)(p_Var3 + 0x28);
      }
    }
    *(size_t *)(p_Var3 + 0x2c) = local_3c;
    pjVar2[local_3c] = (java)0x0;
  }
  else {
    *(java **)(p_Var3 + 0x28) = local_40;
    if (pjVar2 == (java *)(p_Var3 + 0x30)) {
      *(size_t *)(p_Var3 + 0x2c) = local_3c;
      *(undefined4 *)(p_Var3 + 0x30) = local_38;
    }
    else {
      *(size_t *)(p_Var3 + 0x2c) = local_3c;
      uVar5 = *(undefined4 *)(p_Var3 + 0x30);
      *(undefined4 *)(p_Var3 + 0x30) = local_38;
      if (pjVar2 != (java *)0x0) {
        local_38 = uVar5;
        local_40 = pjVar2;
        goto LAB_00065254;
      }
    }
    local_40 = (java *)&local_38;
  }
LAB_00065254:
  local_3c = 0;
  *local_40 = (java)0x0;
  if (local_40 != (java *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (java *)&local_50) {
    operator_delete(local_58);
  }
  local_40 = (java *)&local_38;
  local_38._0_1_ = (java)0x61;
  local_38._1_1_ = 'b';
  local_38._2_1_ = 's';
  local_38._3_1_ = 't';
  local_34 = 0x72;
  local_33 = 0x61;
  local_3c = 8;
  local_30 = 0;
  p_Var8 = local_80;
  p_Var3 = (_Rb_tree_node *)&local_84;
  if (local_80 != (_Rb_tree_node *)0x0) {
    do {
      uVar7 = *(uint *)(p_Var8 + 0x14);
      if (uVar7 < 9) {
        if (uVar7 != 0) {
          iVar1 = memcmp(*(void **)(p_Var8 + 0x10),(java *)&local_38,uVar7);
          goto joined_r0x000652b8;
        }
LAB_00065294:
        iVar1 = uVar7 - 8;
      }
      else {
        iVar1 = memcmp(*(void **)(p_Var8 + 0x10),(java *)&local_38,8);
joined_r0x000652b8:
        if (iVar1 == 0) goto LAB_00065294;
      }
      if (iVar1 < 0) {
        p_Var9 = *(_Rb_tree_node **)(p_Var8 + 0xc);
      }
      else {
        p_Var9 = *(_Rb_tree_node **)(p_Var8 + 8);
        p_Var3 = p_Var8;
      }
      p_Var8 = p_Var9;
    } while (p_Var9 != (_Rb_tree_node *)0x0);
    if (p_Var3 != (_Rb_tree_node *)&local_84) {
      uVar7 = *(uint *)(p_Var3 + 0x14);
      if (uVar7 < 8) {
        if (uVar7 != 0) {
          sVar4 = uVar7;
          goto LAB_000652de;
        }
LAB_000652e6:
        iVar1 = 8 - uVar7;
      }
      else {
        sVar4 = 8;
LAB_000652de:
        iVar1 = memcmp((java *)&local_38,*(void **)(p_Var3 + 0x10),sVar4);
        if (iVar1 == 0) goto LAB_000652e6;
      }
      if (-1 < iVar1) goto joined_r0x0006534a;
    }
  }
  local_58 = (java *)&local_40;
  p_Var3 = (_Rb_tree_node *)
           std::
           _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::
           _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                     (a_Stack_88,p_Var3,&DAT_000880e8,(java *)&local_58,(java *)&local_70);
joined_r0x0006534a:
  if (param_4 == 0) {
    pcVar6 = "abstract";
  }
  else {
    pcVar6 = "";
  }
  std::__cxx11::string::_M_replace((uint)(p_Var3 + 0x28),0,*(char **)(p_Var3 + 0x2c),(uint)pcVar6);
  if (local_40 != (java *)&local_38) {
    operator_delete(local_40);
  }
  google::protobuf::io::Printer::Print(param_1,(char *)a_Stack_88);
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_erase(a_Stack_88,local_80);
  return;
}
