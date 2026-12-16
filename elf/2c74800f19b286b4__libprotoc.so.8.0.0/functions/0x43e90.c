// 功能：实现 GenerateDeclaration：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::ExtensionGenerator::GenerateDeclaration、std::tuple<std::__cxx11::string&&>,std::tuple<>>、ClassName_abi_cxx11_、memcpy、operator_delete，使用字符串 "false"，并访问全局量 DAT_00073ca8，根据条件分支处理。
// 名称：GenerateDeclaration
// 地址：0x43e90
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::ExtensionGenerator::GenerateDeclaration(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::cpp::ExtensionGenerator::GenerateDeclaration
          (ExtensionGenerator *this,Printer *param_1)

{
  int iVar1;
  cpp *pcVar2;
  _Rb_tree_node *p_Var3;
  _Rb_tree_node *p_Var4;
  undefined4 *puVar5;
  void *__s2;
  size_t sVar6;
  undefined4 uVar7;
  char *pcVar8;
  _Rb_tree_node *p_Var9;
  uint uVar10;
  cpp *local_c8;
  _Rb_tree_node *local_c4;
  _Rb_tree_node *local_b8;
  int local_b4;
  undefined1 auStack_a4 [4];
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_a0 [4];
  undefined4 local_9c;
  _Rb_tree_node *local_98;
  _Rb_tree_node *local_94;
  _Rb_tree_node *local_90;
  undefined4 local_8c;
  cpp *local_88;
  size_t local_84;
  undefined4 local_80;
  char acStack_7c [12];
  _Rb_tree_node *local_70;
  size_t local_6c;
  undefined4 local_68 [4];
  cpp *local_58;
  size_t local_54;
  undefined4 local_50;
  char acStack_4c [4];
  undefined4 local_48;
  undefined1 local_44;
  undefined1 local_43;
  cpp *local_40;
  size_t local_3c;
  undefined4 local_38;
  undefined4 local_34;
  ushort local_30;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined4 uStack_2c;

  local_38._0_1_ = (cpp)0x65;
  local_38._1_1_ = 'x';
  local_38._2_1_ = 't';
  local_38._3_1_ = 'e';
  local_34._0_1_ = 'n';
  local_34._1_1_ = 'd';
  local_34._2_1_ = 'e';
  local_34._3_1_ = 'e';
  local_9c = 0;
  local_98 = (_Rb_tree_node *)0x0;
  local_8c = 0;
  local_30 = local_30 & 0xff00;
  local_3c = 8;
  local_94 = (_Rb_tree_node *)&local_9c;
  local_90 = (_Rb_tree_node *)&local_9c;
  local_58 = (cpp *)&local_40;
  local_40 = (cpp *)&local_38;
  iVar1 = std::
          _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::
          _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                    (a_Stack_a0,(_Rb_tree_node *)&local_9c,&DAT_00073ca8,(cpp *)&local_58,&local_70)
  ;
  ClassName_abi_cxx11_((cpp *)&local_88,*(Descriptor **)(*(int *)this + 0x24),true);
  pcVar2 = *(cpp **)(iVar1 + 0x28);
  if (local_88 == (cpp *)&local_80) {
    if (local_84 != 0) {
      if (local_84 == 1) {
        *pcVar2 = local_80._0_1_;
        pcVar2 = *(cpp **)(iVar1 + 0x28);
      }
      else {
        memcpy(pcVar2,(cpp *)&local_80,local_84);
        pcVar2 = *(cpp **)(iVar1 + 0x28);
      }
    }
    *(size_t *)(iVar1 + 0x2c) = local_84;
    pcVar2[local_84] = (cpp)0x0;
  }
  else {
    *(cpp **)(iVar1 + 0x28) = local_88;
    if (pcVar2 == (cpp *)(iVar1 + 0x30)) {
      *(size_t *)(iVar1 + 0x2c) = local_84;
      *(undefined4 *)(iVar1 + 0x30) = local_80;
    }
    else {
      *(size_t *)(iVar1 + 0x2c) = local_84;
      uVar7 = *(undefined4 *)(iVar1 + 0x30);
      *(undefined4 *)(iVar1 + 0x30) = local_80;
      if (pcVar2 != (cpp *)0x0) {
        local_88 = pcVar2;
        local_80 = uVar7;
        goto LAB_00043f32;
      }
    }
    local_88 = (cpp *)&local_80;
  }
LAB_00043f32:
  local_c8 = (cpp *)&local_80;
  local_84 = 0;
  *local_88 = (cpp)0x0;
  if (local_88 != local_c8) {
    operator_delete(local_88);
  }
  if (local_40 != (cpp *)&local_38) {
    operator_delete(local_40);
  }
  local_40 = (cpp *)&local_38;
  local_3c = 6;
  local_34._2_2_ = SUB42(local_34,2) & 0xff00;
  local_38._0_1_ = (cpp)0x6e;
  local_38._1_1_ = 'u';
  local_38._2_1_ = 'm';
  local_38._3_1_ = 'b';
  local_34 = CONCAT22(local_34._2_2_,0x7265);
  p_Var4 = (_Rb_tree_node *)&local_9c;
  if (local_98 == (_Rb_tree_node *)0x0) {
LAB_00044598:
    local_58 = (cpp *)&local_40;
    p_Var4 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_a0,p_Var4,&DAT_00073ca8,(cpp *)&local_58,&local_70);
  }
  else {
    p_Var3 = local_98;
    do {
      uVar10 = *(uint *)(p_Var3 + 0x14);
      if (uVar10 < 7) {
        if (uVar10 != 0) {
          iVar1 = memcmp(*(void **)(p_Var3 + 0x10),(cpp *)&local_38,uVar10);
          goto joined_r0x00043fa4;
        }
LAB_00043f82:
        iVar1 = uVar10 - 6;
      }
      else {
        iVar1 = memcmp(*(void **)(p_Var3 + 0x10),(cpp *)&local_38,6);
joined_r0x00043fa4:
        if (iVar1 == 0) goto LAB_00043f82;
      }
      if (iVar1 < 0) {
        p_Var9 = *(_Rb_tree_node **)(p_Var3 + 0xc);
      }
      else {
        p_Var9 = *(_Rb_tree_node **)(p_Var3 + 8);
        p_Var4 = p_Var3;
      }
      p_Var3 = p_Var9;
    } while (p_Var9 != (_Rb_tree_node *)0x0);
    if (p_Var4 == (_Rb_tree_node *)&local_9c) goto LAB_00044598;
    uVar10 = *(uint *)(p_Var4 + 0x14);
    if (uVar10 < 6) {
      if (uVar10 != 0) {
        sVar6 = uVar10;
        goto LAB_00043fe2;
      }
LAB_00043fea:
      iVar1 = 6 - uVar10;
    }
    else {
      sVar6 = 6;
LAB_00043fe2:
      iVar1 = memcmp((cpp *)&local_38,*(void **)(p_Var4 + 0x10),sVar6);
      if (iVar1 == 0) goto LAB_00043fea;
    }
    if (iVar1 < 0) goto LAB_00044598;
  }
  google::protobuf::SimpleItoa_abi_cxx11_((int)&local_70);
  p_Var3 = *(_Rb_tree_node **)(p_Var4 + 0x28);
  if (local_70 == (_Rb_tree_node *)local_68) {
    if (local_6c != 0) {
      if (local_6c == 1) {
        *p_Var3 = local_68[0]._0_1_;
        p_Var3 = *(_Rb_tree_node **)(p_Var4 + 0x28);
      }
      else {
        memcpy(p_Var3,(_Rb_tree_node *)local_68,local_6c);
        p_Var3 = *(_Rb_tree_node **)(p_Var4 + 0x28);
      }
    }
    *(size_t *)(p_Var4 + 0x2c) = local_6c;
    p_Var3[local_6c] = (_Rb_tree_node)0x0;
  }
  else {
    *(_Rb_tree_node **)(p_Var4 + 0x28) = local_70;
    if (p_Var3 == p_Var4 + 0x30) {
      *(size_t *)(p_Var4 + 0x2c) = local_6c;
      *(undefined4 *)(p_Var4 + 0x30) = local_68[0];
    }
    else {
      *(size_t *)(p_Var4 + 0x2c) = local_6c;
      uVar7 = *(undefined4 *)(p_Var4 + 0x30);
      *(undefined4 *)(p_Var4 + 0x30) = local_68[0];
      if (p_Var3 != (_Rb_tree_node *)0x0) {
        local_70 = p_Var3;
        local_68[0] = uVar7;
        goto LAB_0004402c;
      }
    }
    local_70 = (_Rb_tree_node *)local_68;
  }
LAB_0004402c:
  local_c4 = (_Rb_tree_node *)local_68;
  local_6c = 0;
  *local_70 = (_Rb_tree_node)0x0;
  if (local_70 != local_c4) {
    operator_delete(local_70);
  }
  if (local_40 != (cpp *)&local_38) {
    operator_delete(local_40);
  }
  local_40 = (cpp *)&local_38;
  local_38._0_1_ = (cpp)0x74;
  local_38._1_1_ = 'y';
  local_38._2_1_ = 'p';
  local_38._3_1_ = 'e';
  local_34._0_1_ = '_';
  local_34._1_1_ = 't';
  local_34._2_1_ = 'r';
  local_34._3_1_ = 'a';
  local_30 = 0x7469;
  local_2e = 0x73;
  local_3c = 0xb;
  local_2d = 0;
  p_Var3 = local_98;
  p_Var4 = (_Rb_tree_node *)&local_9c;
  if (local_98 == (_Rb_tree_node *)0x0) {
LAB_0004457c:
    local_58 = (cpp *)&local_40;
    p_Var4 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_a0,p_Var4,&DAT_00073ca8,(cpp *)&local_58,&local_70);
  }
  else {
    do {
      uVar10 = *(uint *)(p_Var3 + 0x14);
      if (uVar10 < 0xc) {
        if (uVar10 != 0) {
          iVar1 = memcmp(*(void **)(p_Var3 + 0x10),(cpp *)&local_38,uVar10);
          goto joined_r0x000440a2;
        }
LAB_0004407e:
        iVar1 = uVar10 - 0xb;
      }
      else {
        iVar1 = memcmp(*(void **)(p_Var3 + 0x10),(cpp *)&local_38,0xb);
joined_r0x000440a2:
        if (iVar1 == 0) goto LAB_0004407e;
      }
      if (iVar1 < 0) {
        p_Var9 = *(_Rb_tree_node **)(p_Var3 + 0xc);
      }
      else {
        p_Var9 = *(_Rb_tree_node **)(p_Var3 + 8);
        p_Var4 = p_Var3;
      }
      p_Var3 = p_Var9;
    } while (p_Var9 != (_Rb_tree_node *)0x0);
    if (p_Var4 == (_Rb_tree_node *)&local_9c) goto LAB_0004457c;
    uVar10 = *(uint *)(p_Var4 + 0x14);
    if (uVar10 < 0xb) {
      if (uVar10 != 0) {
        sVar6 = uVar10;
        goto LAB_000440ca;
      }
LAB_000440d2:
      iVar1 = 0xb - uVar10;
    }
    else {
      sVar6 = 0xb;
LAB_000440ca:
      iVar1 = memcmp((cpp *)&local_38,*(void **)(p_Var4 + 0x10),sVar6);
      if (iVar1 == 0) goto LAB_000440d2;
    }
    if (iVar1 < 0) goto LAB_0004457c;
  }
  std::__cxx11::string::_M_assign((string *)(p_Var4 + 0x28));
  if (local_40 != (cpp *)&local_38) {
    operator_delete(local_40);
  }
  local_40 = (cpp *)&local_38;
  local_38 = 0x656d616e;
  local_3c = 4;
  local_34 = local_34 & 0xffffff00;
  p_Var3 = local_98;
  p_Var4 = (_Rb_tree_node *)&local_9c;
  if (local_98 == (_Rb_tree_node *)0x0) {
LAB_00044560:
    local_58 = (cpp *)&local_40;
    p_Var4 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_a0,p_Var4,&DAT_00073ca8,(cpp *)&local_58,&local_70);
  }
  else {
    do {
      uVar10 = *(uint *)(p_Var3 + 0x14);
      if (uVar10 < 5) {
        if (uVar10 != 0) {
          iVar1 = memcmp(*(void **)(p_Var3 + 0x10),(cpp *)&local_38,uVar10);
          goto joined_r0x00044138;
        }
LAB_00044116:
        iVar1 = uVar10 - 4;
      }
      else {
        iVar1 = memcmp(*(void **)(p_Var3 + 0x10),(cpp *)&local_38,4);
joined_r0x00044138:
        if (iVar1 == 0) goto LAB_00044116;
      }
      if (iVar1 < 0) {
        p_Var9 = *(_Rb_tree_node **)(p_Var3 + 0xc);
      }
      else {
        p_Var9 = *(_Rb_tree_node **)(p_Var3 + 8);
        p_Var4 = p_Var3;
      }
      p_Var3 = p_Var9;
    } while (p_Var9 != (_Rb_tree_node *)0x0);
    if (p_Var4 == (_Rb_tree_node *)&local_9c) goto LAB_00044560;
    uVar10 = *(uint *)(p_Var4 + 0x14);
    if (uVar10 < 4) {
      if (uVar10 != 0) {
        sVar6 = uVar10;
        goto LAB_00044160;
      }
LAB_00044168:
      iVar1 = 4 - uVar10;
    }
    else {
      sVar6 = 4;
LAB_00044160:
      iVar1 = memcmp((cpp *)&local_38,*(void **)(p_Var4 + 0x10),sVar6);
      if (iVar1 == 0) goto LAB_00044168;
    }
    if (iVar1 < 0) goto LAB_00044560;
  }
  std::__cxx11::string::_M_assign((string *)(p_Var4 + 0x28));
  if (local_40 != (cpp *)&local_38) {
    operator_delete(local_40);
  }
  local_40 = (cpp *)&local_38;
  local_38._0_1_ = (cpp)0x66;
  local_38._1_1_ = 'i';
  local_38._2_1_ = 'e';
  local_38._3_1_ = 'l';
  local_34._0_1_ = 'd';
  local_34._1_1_ = '_';
  local_34._2_1_ = 't';
  local_34._3_1_ = 'y';
  local_30 = 0x6570;
  local_2e = 0;
  local_3c = 10;
  p_Var4 = (_Rb_tree_node *)&local_9c;
  if (local_98 == (_Rb_tree_node *)0x0) {
LAB_00044544:
    local_58 = (cpp *)&local_40;
    p_Var4 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_a0,p_Var4,&DAT_00073ca8,(cpp *)&local_58,&local_70);
  }
  else {
    p_Var3 = local_98;
    do {
      uVar10 = *(uint *)(p_Var3 + 0x14);
      if (uVar10 < 0xb) {
        if (uVar10 != 0) {
          iVar1 = memcmp(*(void **)(p_Var3 + 0x10),(cpp *)&local_38,uVar10);
          goto joined_r0x000441e2;
        }
LAB_000441be:
        iVar1 = uVar10 - 10;
      }
      else {
        iVar1 = memcmp(*(void **)(p_Var3 + 0x10),(cpp *)&local_38,10);
joined_r0x000441e2:
        if (iVar1 == 0) goto LAB_000441be;
      }
      if (iVar1 < 0) {
        p_Var9 = *(_Rb_tree_node **)(p_Var3 + 0xc);
      }
      else {
        p_Var9 = *(_Rb_tree_node **)(p_Var3 + 8);
        p_Var4 = p_Var3;
      }
      p_Var3 = p_Var9;
    } while (p_Var9 != (_Rb_tree_node *)0x0);
    if (p_Var4 == (_Rb_tree_node *)&local_9c) goto LAB_00044544;
    uVar10 = *(uint *)(p_Var4 + 0x14);
    if (uVar10 < 10) {
      if (uVar10 != 0) {
        sVar6 = uVar10;
        goto LAB_0004420e;
      }
LAB_00044216:
      iVar1 = 10 - uVar10;
    }
    else {
      sVar6 = 10;
LAB_0004420e:
      iVar1 = memcmp((cpp *)&local_38,*(void **)(p_Var4 + 0x10),sVar6);
      if (iVar1 == 0) goto LAB_00044216;
    }
    if (iVar1 < 0) goto LAB_00044544;
  }
  google::protobuf::SimpleItoa_abi_cxx11_((int)&local_58);
  pcVar2 = *(cpp **)(p_Var4 + 0x28);
  if (local_58 == (cpp *)&local_50) {
    if (local_54 != 0) {
      if (local_54 == 1) {
        *pcVar2 = local_50._0_1_;
        pcVar2 = *(cpp **)(p_Var4 + 0x28);
      }
      else {
        memcpy(pcVar2,(cpp *)&local_50,local_54);
        pcVar2 = *(cpp **)(p_Var4 + 0x28);
      }
    }
    *(size_t *)(p_Var4 + 0x2c) = local_54;
    pcVar2[local_54] = (cpp)0x0;
  }
  else {
    *(cpp **)(p_Var4 + 0x28) = local_58;
    if (pcVar2 == (cpp *)(p_Var4 + 0x30)) {
      *(size_t *)(p_Var4 + 0x2c) = local_54;
      *(undefined4 *)(p_Var4 + 0x30) = local_50;
    }
    else {
      *(size_t *)(p_Var4 + 0x2c) = local_54;
      uVar7 = *(undefined4 *)(p_Var4 + 0x30);
      *(undefined4 *)(p_Var4 + 0x30) = local_50;
      if (pcVar2 != (cpp *)0x0) {
        local_58 = pcVar2;
        local_50 = uVar7;
        goto LAB_00044258;
      }
    }
    local_58 = (cpp *)&local_50;
  }
LAB_00044258:
  local_54 = 0;
  *local_58 = (cpp)0x0;
  if (local_58 != (cpp *)&local_50) {
    operator_delete(local_58);
  }
  if (local_40 != (cpp *)&local_38) {
    operator_delete(local_40);
  }
  local_40 = (cpp *)&local_38;
  local_3c = 6;
  local_34._2_2_ = SUB42(local_34,2) & 0xff00;
  local_38._0_1_ = (cpp)0x70;
  local_38._1_1_ = 'a';
  local_38._2_1_ = 'c';
  local_38._3_1_ = 'k';
  local_34 = CONCAT22(local_34._2_2_,0x6465);
  p_Var3 = local_98;
  p_Var4 = (_Rb_tree_node *)&local_9c;
  if (local_98 == (_Rb_tree_node *)0x0) {
LAB_00044528:
    local_58 = (cpp *)&local_40;
    p_Var4 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_a0,p_Var4,&DAT_00073ca8,(cpp *)&local_58,&local_70);
  }
  else {
    do {
      uVar10 = *(uint *)(p_Var3 + 0x14);
      if (uVar10 < 7) {
        if (uVar10 != 0) {
          iVar1 = memcmp(*(void **)(p_Var3 + 0x10),(cpp *)&local_38,uVar10);
          goto joined_r0x000442c2;
        }
LAB_000442a0:
        iVar1 = uVar10 - 6;
      }
      else {
        iVar1 = memcmp(*(void **)(p_Var3 + 0x10),(cpp *)&local_38,6);
joined_r0x000442c2:
        if (iVar1 == 0) goto LAB_000442a0;
      }
      if (iVar1 < 0) {
        p_Var9 = *(_Rb_tree_node **)(p_Var3 + 0xc);
      }
      else {
        p_Var9 = *(_Rb_tree_node **)(p_Var3 + 8);
        p_Var4 = p_Var3;
      }
      p_Var3 = p_Var9;
    } while (p_Var9 != (_Rb_tree_node *)0x0);
    if (p_Var4 == (_Rb_tree_node *)&local_9c) goto LAB_00044528;
    uVar10 = *(uint *)(p_Var4 + 0x14);
    if (uVar10 < 6) {
      if (uVar10 != 0) {
        sVar6 = uVar10;
        goto LAB_000442ec;
      }
LAB_000442f4:
      iVar1 = 6 - uVar10;
    }
    else {
      sVar6 = 6;
LAB_000442ec:
      iVar1 = memcmp((cpp *)&local_38,*(void **)(p_Var4 + 0x10),sVar6);
      if (iVar1 == 0) goto LAB_000442f4;
    }
    if (iVar1 < 0) goto LAB_00044528;
  }
  if (*(char *)(*(int *)(*(int *)this + 0x38) + 0x24) == '\0') {
    pcVar8 = "false";
  }
  else {
    pcVar8 = "true";
  }
  std::__cxx11::string::_M_replace((uint)(p_Var4 + 0x28),0,*(char **)(p_Var4 + 0x2c),(uint)pcVar8);
  if (local_40 != (cpp *)&local_38) {
    operator_delete(local_40);
  }
  local_58 = (cpp *)&local_50;
  local_50._0_1_ = (cpp)0x63;
  local_50._1_1_ = 'o';
  local_50._2_1_ = 'n';
  local_50._3_1_ = 's';
  builtin_strncpy(acStack_4c,"tant",4);
  local_48._0_1_ = '_';
  local_48._1_1_ = 'n';
  local_48._2_1_ = 'a';
  local_48._3_1_ = 'm';
  local_44 = 0x65;
  local_54 = 0xd;
  local_43 = 0;
  p_Var4 = (_Rb_tree_node *)&local_9c;
  if (local_98 == (_Rb_tree_node *)0x0) {
LAB_0004450c:
    local_40 = (cpp *)&local_58;
    p_Var4 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_a0,p_Var4,&DAT_00073ca8,(cpp *)&local_40,&local_70);
  }
  else {
    p_Var3 = local_98;
    do {
      uVar10 = *(uint *)(p_Var3 + 0x14);
      if (uVar10 < 0xe) {
        if (uVar10 != 0) {
          iVar1 = memcmp(*(void **)(p_Var3 + 0x10),(cpp *)&local_50,uVar10);
          goto joined_r0x00044392;
        }
LAB_0004436e:
        iVar1 = uVar10 - 0xd;
      }
      else {
        iVar1 = memcmp(*(void **)(p_Var3 + 0x10),(cpp *)&local_50,0xd);
joined_r0x00044392:
        if (iVar1 == 0) goto LAB_0004436e;
      }
      if (iVar1 < 0) {
        p_Var9 = *(_Rb_tree_node **)(p_Var3 + 0xc);
      }
      else {
        p_Var9 = *(_Rb_tree_node **)(p_Var3 + 8);
        p_Var4 = p_Var3;
      }
      p_Var3 = p_Var9;
    } while (p_Var9 != (_Rb_tree_node *)0x0);
    if (p_Var4 == (_Rb_tree_node *)&local_9c) goto LAB_0004450c;
    uVar10 = *(uint *)(p_Var4 + 0x14);
    if (uVar10 < 0xd) {
      if (uVar10 != 0) {
        sVar6 = uVar10;
        goto LAB_000443c4;
      }
LAB_000443cc:
      iVar1 = 0xd - uVar10;
    }
    else {
      sVar6 = 0xd;
LAB_000443c4:
      iVar1 = memcmp((cpp *)&local_50,*(void **)(p_Var4 + 0x10),sVar6);
      if (iVar1 == 0) goto LAB_000443cc;
    }
    if (iVar1 < 0) goto LAB_0004450c;
  }
  FieldConstantName_abi_cxx11_((cpp *)&local_40,*(FieldDescriptor **)this);
  pcVar2 = *(cpp **)(p_Var4 + 0x28);
  if (local_40 == (cpp *)&local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *pcVar2 = local_38._0_1_;
        pcVar2 = *(cpp **)(p_Var4 + 0x28);
      }
      else {
        memcpy(pcVar2,(cpp *)&local_38,local_3c);
        pcVar2 = *(cpp **)(p_Var4 + 0x28);
      }
    }
    *(size_t *)(p_Var4 + 0x2c) = local_3c;
    pcVar2[local_3c] = (cpp)0x0;
  }
  else {
    *(cpp **)(p_Var4 + 0x28) = local_40;
    if (pcVar2 == (cpp *)(p_Var4 + 0x30)) {
      *(size_t *)(p_Var4 + 0x2c) = local_3c;
      *(undefined4 *)(p_Var4 + 0x30) = local_38;
    }
    else {
      *(size_t *)(p_Var4 + 0x2c) = local_3c;
      uVar7 = *(undefined4 *)(p_Var4 + 0x30);
      *(undefined4 *)(p_Var4 + 0x30) = local_38;
      if (pcVar2 != (cpp *)0x0) {
        local_40 = pcVar2;
        local_38 = uVar7;
        goto LAB_00044408;
      }
    }
    local_40 = (cpp *)&local_38;
  }
LAB_00044408:
  local_3c = 0;
  *local_40 = (cpp)0x0;
  if (local_40 != (cpp *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (cpp *)&local_50) {
    operator_delete(local_58);
  }
  if (*(int *)(*(int *)this + 0x28) == 0) {
    local_40 = (cpp *)&local_38;
    local_38._0_1_ = (cpp)0x71;
    local_38._1_1_ = 'u';
    local_38._2_1_ = 'a';
    local_38._3_1_ = 'l';
    local_34._0_1_ = 'i';
    local_34._1_1_ = 'f';
    local_34._2_1_ = 'i';
    local_34._3_1_ = 'e';
    local_30 = 0x72;
    local_3c = 9;
    p_Var4 = (_Rb_tree_node *)&local_9c;
    if (local_98 == (_Rb_tree_node *)0x0) {
LAB_000447ea:
      local_58 = (cpp *)&local_40;
      p_Var4 = (_Rb_tree_node *)
               std::
               _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               ::
               _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                         (a_Stack_a0,p_Var4,&DAT_00073ca8,(cpp *)&local_58,&local_70);
    }
    else {
      p_Var3 = local_98;
      do {
        uVar10 = *(uint *)(p_Var3 + 0x14);
        if (uVar10 < 10) {
          if (uVar10 != 0) {
            iVar1 = memcmp(*(void **)(p_Var3 + 0x10),(cpp *)&local_38,uVar10);
            goto joined_r0x00044618;
          }
LAB_000445f2:
          iVar1 = uVar10 - 9;
        }
        else {
          iVar1 = memcmp(*(void **)(p_Var3 + 0x10),(cpp *)&local_38,9);
joined_r0x00044618:
          if (iVar1 == 0) goto LAB_000445f2;
        }
        if (iVar1 < 0) {
          p_Var9 = *(_Rb_tree_node **)(p_Var3 + 0xc);
        }
        else {
          p_Var9 = *(_Rb_tree_node **)(p_Var3 + 8);
          p_Var4 = p_Var3;
        }
        p_Var3 = p_Var9;
      } while (p_Var9 != (_Rb_tree_node *)0x0);
      if (p_Var4 == (_Rb_tree_node *)&local_9c) goto LAB_000447ea;
      uVar10 = *(uint *)(p_Var4 + 0x14);
      if (uVar10 < 9) {
        if (uVar10 != 0) {
          sVar6 = uVar10;
          goto LAB_000446fa;
        }
LAB_00044706:
        iVar1 = 9 - uVar10;
      }
      else {
        sVar6 = 9;
LAB_000446fa:
        iVar1 = memcmp((cpp *)&local_38,*(void **)(p_Var4 + 0x10),sVar6);
        if (iVar1 == 0) goto LAB_00044706;
      }
      if (iVar1 < 0) goto LAB_000447ea;
    }
    std::__cxx11::string::_M_replace((uint)(p_Var4 + 0x28),0,*(char **)(p_Var4 + 0x2c),0x73bc8);
    if (local_40 != (cpp *)&local_38) {
      operator_delete(local_40);
    }
    local_b4 = *(int *)(this + 0x20);
    if (local_b4 == 0) goto LAB_000444cc;
    local_88 = local_c8;
    local_80._0_1_ = (cpp)0x71;
    local_80._1_1_ = 'u';
    local_80._2_1_ = 'a';
    local_80._3_1_ = 'l';
    builtin_strncpy(acStack_7c,"ifier",6);
    local_84 = 9;
    local_b8 = (_Rb_tree_node *)&local_9c;
    if (local_98 == (_Rb_tree_node *)0x0) {
LAB_000448b0:
      local_40 = (cpp *)&local_88;
      local_b8 = (_Rb_tree_node *)
                 std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                           (a_Stack_a0,local_b8,&DAT_00073ca8,(cpp *)&local_40,(cpp *)&local_58);
      local_b4 = *(int *)(this + 0x20);
    }
    else {
      p_Var4 = local_98;
      do {
        uVar10 = *(uint *)(p_Var4 + 0x14);
        if (uVar10 < 10) {
          if (uVar10 != 0) {
            iVar1 = memcmp(*(void **)(p_Var4 + 0x10),local_c8,uVar10);
            goto joined_r0x00044794;
          }
LAB_0004476e:
          iVar1 = uVar10 - 9;
        }
        else {
          iVar1 = memcmp(*(void **)(p_Var4 + 0x10),local_c8,9);
joined_r0x00044794:
          if (iVar1 == 0) goto LAB_0004476e;
        }
        if (iVar1 < 0) {
          p_Var3 = *(_Rb_tree_node **)(p_Var4 + 0xc);
        }
        else {
          p_Var3 = *(_Rb_tree_node **)(p_Var4 + 8);
          local_b8 = p_Var4;
        }
        p_Var4 = p_Var3;
      } while (p_Var3 != (_Rb_tree_node *)0x0);
      if (local_b8 == (_Rb_tree_node *)&local_9c) goto LAB_000448b0;
      uVar10 = *(uint *)(local_b8 + 0x14);
      if (uVar10 < 9) {
        __s2 = *(void **)(local_b8 + 0x10);
        if (uVar10 != 0) {
          sVar6 = uVar10;
          goto LAB_0004481c;
        }
LAB_00044824:
        iVar1 = 9 - uVar10;
      }
      else {
        __s2 = *(void **)(local_b8 + 0x10);
        sVar6 = 9;
LAB_0004481c:
        iVar1 = memcmp(local_c8,__s2,sVar6);
        if (iVar1 == 0) goto LAB_00044824;
      }
      if (iVar1 < 0) goto LAB_000448b0;
    }
    local_70 = local_c4;
    std::__cxx11::string::_M_construct<char*>
              (&local_70,*(int *)(this + 0x1c),local_b4 + *(int *)(this + 0x1c),0);
    if (local_6c == 0x3fffffff) {
      std::__throw_length_error("basic_string::append");
      if (local_88 != local_c8) {
        operator_delete(local_88);
      }
      std::
      _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::_M_erase(a_Stack_a0,local_98);
                    /* WARNING: Subroutine does not return */
      __cxa_end_cleanup();
    }
    std::__cxx11::string::_M_append((char *)&local_70,0x71050);
    local_58 = (cpp *)&local_50;
    local_50._0_1_ = (cpp)0x71;
    local_50._1_1_ = 'u';
    local_50._2_1_ = 'a';
    local_50._3_1_ = 'l';
    builtin_strncpy(acStack_4c,"ifie",4);
    local_48._0_1_ = 'r';
    local_48._1_1_ = '\0';
    local_54 = 9;
    p_Var3 = local_98;
    p_Var4 = (_Rb_tree_node *)&local_9c;
    if (local_98 == (_Rb_tree_node *)0x0) {
LAB_00044988:
      local_40 = (cpp *)&local_58;
      p_Var4 = (_Rb_tree_node *)
               std::
               _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               ::
               _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                         (a_Stack_a0,p_Var4,&DAT_00073ca8,(cpp *)&local_40,auStack_a4);
    }
    else {
      do {
        uVar10 = *(uint *)(p_Var3 + 0x14);
        if (uVar10 < 10) {
          if (uVar10 != 0) {
            iVar1 = memcmp(*(void **)(p_Var3 + 0x10),(cpp *)&local_50,uVar10);
            goto joined_r0x000448aa;
          }
LAB_00044886:
          iVar1 = uVar10 - 9;
        }
        else {
          iVar1 = memcmp(*(void **)(p_Var3 + 0x10),(cpp *)&local_50,9);
joined_r0x000448aa:
          if (iVar1 == 0) goto LAB_00044886;
        }
        if (iVar1 < 0) {
          p_Var9 = *(_Rb_tree_node **)(p_Var3 + 0xc);
        }
        else {
          p_Var9 = *(_Rb_tree_node **)(p_Var3 + 8);
          p_Var4 = p_Var3;
        }
        p_Var3 = p_Var9;
      } while (p_Var9 != (_Rb_tree_node *)0x0);
      if (p_Var4 == (_Rb_tree_node *)&local_9c) goto LAB_00044988;
      uVar10 = *(uint *)(p_Var4 + 0x14);
      if (uVar10 < 9) {
        if (uVar10 != 0) {
          sVar6 = uVar10;
          goto LAB_000448f0;
        }
LAB_000448f8:
        iVar1 = 9 - uVar10;
      }
      else {
        sVar6 = 9;
LAB_000448f0:
        iVar1 = memcmp((cpp *)&local_50,*(void **)(p_Var4 + 0x10),sVar6);
        if (iVar1 == 0) goto LAB_000448f8;
      }
      if (iVar1 < 0) goto LAB_00044988;
    }
    puVar5 = (undefined4 *)
             std::__cxx11::string::_M_append((char *)&local_70,*(uint *)(p_Var4 + 0x28));
    pcVar2 = (cpp *)(puVar5 + 2);
    if ((cpp *)*puVar5 == pcVar2) {
      local_38 = *(undefined4 *)pcVar2;
      local_34 = puVar5[3];
      uVar7 = puVar5[4];
      local_30 = (ushort)uVar7;
      local_2e = (undefined1)((uint)uVar7 >> 0x10);
      local_2d = (undefined1)((uint)uVar7 >> 0x18);
      uStack_2c = puVar5[5];
      local_40 = (cpp *)&local_38;
    }
    else {
      local_38 = puVar5[2];
      local_40 = (cpp *)*puVar5;
    }
    sVar6 = puVar5[1];
    *(undefined1 *)(puVar5 + 2) = 0;
    *puVar5 = pcVar2;
    puVar5[1] = 0;
    pcVar2 = *(cpp **)(local_b8 + 0x28);
    if (local_40 == (cpp *)&local_38) {
      if (sVar6 != 0) {
        if (sVar6 == 1) {
          *pcVar2 = local_38._0_1_;
          pcVar2 = *(cpp **)(local_b8 + 0x28);
        }
        else {
          local_3c = sVar6;
          memcpy(pcVar2,(cpp *)&local_38,sVar6);
          pcVar2 = *(cpp **)(local_b8 + 0x28);
          sVar6 = local_3c;
        }
      }
      *(size_t *)(local_b8 + 0x2c) = sVar6;
      pcVar2[sVar6] = (cpp)0x0;
    }
    else {
      if (pcVar2 == (cpp *)(local_b8 + 0x30)) {
        *(cpp **)(local_b8 + 0x28) = local_40;
        *(size_t *)(local_b8 + 0x2c) = sVar6;
        *(undefined4 *)(local_b8 + 0x30) = local_38;
      }
      else {
        *(cpp **)(local_b8 + 0x28) = local_40;
        *(size_t *)(local_b8 + 0x2c) = sVar6;
        uVar7 = *(undefined4 *)(local_b8 + 0x30);
        *(undefined4 *)(local_b8 + 0x30) = local_38;
        if (pcVar2 != (cpp *)0x0) {
          local_40 = pcVar2;
          local_38 = uVar7;
          goto LAB_00044956;
        }
      }
      local_40 = (cpp *)&local_38;
    }
LAB_00044956:
    local_3c = 0;
    *local_40 = (cpp)0x0;
    if (local_40 != (cpp *)&local_38) {
      operator_delete(local_40);
    }
    if (local_58 != (cpp *)&local_50) {
      operator_delete(local_58);
    }
    if (local_70 != local_c4) {
      operator_delete(local_70);
    }
    pcVar2 = local_88;
    if (local_88 == local_c8) goto LAB_000444cc;
  }
  else {
    local_40 = (cpp *)&local_38;
    local_38._0_1_ = (cpp)0x71;
    local_38._1_1_ = 'u';
    local_38._2_1_ = 'a';
    local_38._3_1_ = 'l';
    local_34._0_1_ = 'i';
    local_34._1_1_ = 'f';
    local_34._2_1_ = 'i';
    local_34._3_1_ = 'e';
    local_3c = 9;
    local_30 = 0x72;
    p_Var3 = local_98;
    p_Var4 = (_Rb_tree_node *)&local_9c;
    if (local_98 == (_Rb_tree_node *)0x0) {
LAB_000444f0:
      local_58 = (cpp *)&local_40;
      p_Var4 = (_Rb_tree_node *)
               std::
               _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               ::
               _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                         (a_Stack_a0,p_Var4,&DAT_00073ca8,(cpp *)&local_58,&local_70);
    }
    else {
      do {
        uVar10 = *(uint *)(p_Var3 + 0x14);
        if (uVar10 < 10) {
          if (uVar10 != 0) {
            iVar1 = memcmp(*(void **)(p_Var3 + 0x10),(cpp *)&local_38,uVar10);
            goto joined_r0x0004447a;
          }
LAB_00044456:
          iVar1 = uVar10 - 9;
        }
        else {
          iVar1 = memcmp(*(void **)(p_Var3 + 0x10),(cpp *)&local_38,9);
joined_r0x0004447a:
          if (iVar1 == 0) goto LAB_00044456;
        }
        if (iVar1 < 0) {
          p_Var9 = *(_Rb_tree_node **)(p_Var3 + 0xc);
        }
        else {
          p_Var9 = *(_Rb_tree_node **)(p_Var3 + 8);
          p_Var4 = p_Var3;
        }
        p_Var3 = p_Var9;
      } while (p_Var9 != (_Rb_tree_node *)0x0);
      if (p_Var4 == (_Rb_tree_node *)&local_9c) goto LAB_000444f0;
      uVar10 = *(uint *)(p_Var4 + 0x14);
      if (uVar10 < 9) {
        if (uVar10 != 0) {
          sVar6 = uVar10;
          goto LAB_000444a0;
        }
LAB_000444e8:
        iVar1 = 9 - uVar10;
      }
      else {
        sVar6 = 9;
LAB_000444a0:
        iVar1 = memcmp((cpp *)&local_38,*(void **)(p_Var4 + 0x10),sVar6);
        if (iVar1 == 0) goto LAB_000444e8;
      }
      if (iVar1 < 0) goto LAB_000444f0;
    }
    std::__cxx11::string::_M_replace((uint)(p_Var4 + 0x28),0,*(char **)(p_Var4 + 0x2c),0x73bd0);
    pcVar2 = local_40;
    if (local_40 == (cpp *)&local_38) goto LAB_000444cc;
  }
  operator_delete(pcVar2);
LAB_000444cc:
  google::protobuf::io::Printer::Print((map *)param_1,(char *)a_Stack_a0);
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_erase(a_Stack_a0,local_98);
  return;
}
