// 功能：实现 GenerateDefinition：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::EnumGenerator::GenerateDefinition、std::tuple<std::__cxx11::string&&>,std::tuple<>>、std::__cxx11::string::_M_assign、operator_delete、memcmp，使用字符串 "number"，并访问全局量 DAT_00072560，根据条件分支处理。
// 名称：GenerateDefinition
// 地址：0x4143c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::EnumGenerator::GenerateDefinition(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::cpp::EnumGenerator::GenerateDefinition
          (EnumGenerator *this,Printer *param_1)

{
  int iVar1;
  _Rb_tree_node *p_Var2;
  _Rb_tree_node *p_Var3;
  size_t sVar4;
  undefined4 uVar5;
  uint uVar6;
  _Rb_tree_node *p_Var7;
  _Rb_tree_node *p_Var8;
  int local_b4;
  int local_ac;
  int local_a8;
  int local_a0;
  undefined4 local_94;
  char *local_90;
  undefined *local_8c;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_88 [4];
  undefined4 local_84;
  _Rb_tree_node *local_80;
  _Rb_tree_node *local_7c;
  _Rb_tree_node *local_78;
  undefined4 local_74;
  _Rb_tree_node *local_70;
  size_t local_6c;
  undefined4 local_68 [4];
  _Rb_tree_node *local_58;
  size_t local_54;
  uint local_50;
  char acStack_4c [12];
  _Rb_tree_node *local_40;
  size_t local_3c;
  undefined4 local_38;
  uint local_34;
  ushort local_30;
  undefined1 local_2e;

  p_Var7 = (_Rb_tree_node *)&local_84;
  local_38._0_1_ = (_Rb_tree_node)0x63;
  local_38._1_1_ = 'l';
  local_38._2_1_ = 'a';
  local_38._3_1_ = 's';
  local_34._0_1_ = 's';
  local_34._1_1_ = 'n';
  local_34._2_1_ = 'a';
  local_34._3_1_ = 'm';
  local_84 = 0;
  local_80 = (_Rb_tree_node *)0x0;
  local_74 = 0;
  local_30 = 0x65;
  local_3c = 9;
  local_7c = p_Var7;
  local_78 = p_Var7;
  local_58 = (_Rb_tree_node *)&local_40;
  local_40 = (_Rb_tree_node *)&local_38;
  iVar1 = std::
          _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::
          _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                    (a_Stack_88,p_Var7,&DAT_00072560,(_Rb_tree_node *)&local_58,&local_70);
  std::__cxx11::string::_M_assign((string *)(iVar1 + 0x28));
  if (local_40 != (_Rb_tree_node *)&local_38) {
    operator_delete(local_40);
  }
  local_40 = (_Rb_tree_node *)&local_38;
  local_38._0_1_ = (_Rb_tree_node)0x73;
  local_38._1_1_ = 'h';
  local_38._2_1_ = 'o';
  local_38._3_1_ = 'r';
  local_34._0_1_ = 't';
  local_34._1_1_ = '_';
  local_34._2_1_ = 'n';
  local_34._3_1_ = 'a';
  local_30 = 0x656d;
  local_3c = 10;
  local_2e = 0;
  p_Var2 = local_80;
  p_Var3 = p_Var7;
  if (local_80 != (_Rb_tree_node *)0x0) {
    do {
      uVar6 = *(uint *)(p_Var2 + 0x14);
      if (uVar6 < 0xb) {
        if (uVar6 != 0) {
          iVar1 = memcmp(*(void **)(p_Var2 + 0x10),(_Rb_tree_node *)&local_38,uVar6);
          goto joined_r0x0004150a;
        }
LAB_000414e6:
        iVar1 = uVar6 - 10;
      }
      else {
        iVar1 = memcmp(*(void **)(p_Var2 + 0x10),(_Rb_tree_node *)&local_38,10);
joined_r0x0004150a:
        if (iVar1 == 0) goto LAB_000414e6;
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
    if (p_Var3 != p_Var7) {
      uVar6 = *(uint *)(p_Var3 + 0x14);
      if (uVar6 < 10) {
        if (uVar6 != 0) {
          sVar4 = uVar6;
          goto LAB_00041530;
        }
LAB_00041538:
        iVar1 = 10 - uVar6;
      }
      else {
        sVar4 = 10;
LAB_00041530:
        iVar1 = memcmp((_Rb_tree_node *)&local_38,*(void **)(p_Var3 + 0x10),sVar4);
        if (iVar1 == 0) goto LAB_00041538;
      }
      if (-1 < iVar1) goto LAB_00041540;
    }
  }
  local_58 = (_Rb_tree_node *)&local_40;
  p_Var3 = (_Rb_tree_node *)
           std::
           _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::
           _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                     (a_Stack_88,p_Var3,&DAT_00072560,(_Rb_tree_node *)&local_58,&local_70);
LAB_00041540:
  std::__cxx11::string::_M_assign((string *)(p_Var3 + 0x28));
  if (local_40 != (_Rb_tree_node *)&local_38) {
    operator_delete(local_40);
  }
  google::protobuf::io::Printer::Print((map *)param_1,(char *)a_Stack_88);
  google::protobuf::io::Printer::Indent();
  local_ac = *(int *)(*(int *)this + 0x1c);
  local_a0 = local_ac;
  if (*(int *)(*(int *)this + 0x18) < 1) goto LAB_000418a8;
  local_8c = &DAT_00072560;
  local_90 = "number";
  local_94 = 0x656d616e;
  local_b4 = 0;
  do {
    local_40 = (_Rb_tree_node *)&local_38;
    local_38 = local_94;
    local_3c = 4;
    local_34 = local_34 & 0xffffff00;
    p_Var2 = local_80;
    p_Var3 = p_Var7;
    if (local_80 == (_Rb_tree_node *)0x0) {
LAB_0004196e:
      local_58 = (_Rb_tree_node *)&local_40;
      p_Var3 = (_Rb_tree_node *)
               std::
               _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               ::
               _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                         (a_Stack_88,p_Var3,local_8c,(_Rb_tree_node *)&local_58,&local_70);
    }
    else {
      do {
        uVar6 = *(uint *)(p_Var2 + 0x14);
        if (uVar6 < 5) {
          if (uVar6 != 0) {
            iVar1 = memcmp(*(void **)(p_Var2 + 0x10),(_Rb_tree_node *)&local_38,uVar6);
            goto joined_r0x000415de;
          }
LAB_000415bc:
          iVar1 = uVar6 - 4;
        }
        else {
          iVar1 = memcmp(*(void **)(p_Var2 + 0x10),(_Rb_tree_node *)&local_38,4);
joined_r0x000415de:
          if (iVar1 == 0) goto LAB_000415bc;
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
      if (p_Var3 == p_Var7) goto LAB_0004196e;
      uVar6 = *(uint *)(p_Var3 + 0x14);
      if (uVar6 < 4) {
        if (uVar6 != 0) {
          sVar4 = uVar6;
          goto LAB_00041622;
        }
LAB_0004162a:
        iVar1 = 4 - uVar6;
      }
      else {
        sVar4 = 4;
LAB_00041622:
        iVar1 = memcmp((_Rb_tree_node *)&local_38,*(void **)(p_Var3 + 0x10),sVar4);
        if (iVar1 == 0) goto LAB_0004162a;
      }
      if (iVar1 < 0) goto LAB_0004196e;
    }
    local_a8 = local_b4 * 0x14;
    std::__cxx11::string::_M_assign((string *)(p_Var3 + 0x28));
    if (local_40 != (_Rb_tree_node *)&local_38) {
      operator_delete(local_40);
    }
    local_40 = (_Rb_tree_node *)&local_38;
    local_38 = *(undefined4 *)local_90;
    local_3c = 6;
    local_34._0_3_ = (uint3)(ushort)*(undefined4 *)(local_90 + 4);
    p_Var2 = local_80;
    p_Var3 = p_Var7;
    if (local_80 == (_Rb_tree_node *)0x0) {
LAB_00041952:
      local_58 = (_Rb_tree_node *)&local_40;
      p_Var3 = (_Rb_tree_node *)
               std::
               _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               ::
               _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                         (a_Stack_88,p_Var3,&DAT_00072560,(_Rb_tree_node *)&local_58,&local_70);
    }
    else {
      do {
        uVar6 = *(uint *)(p_Var2 + 0x14);
        if (uVar6 < 7) {
          if (uVar6 != 0) {
            iVar1 = memcmp(*(void **)(p_Var2 + 0x10),(_Rb_tree_node *)&local_38,uVar6);
            goto joined_r0x000416a4;
          }
LAB_00041682:
          iVar1 = uVar6 - 6;
        }
        else {
          iVar1 = memcmp(*(void **)(p_Var2 + 0x10),(_Rb_tree_node *)&local_38,6);
joined_r0x000416a4:
          if (iVar1 == 0) goto LAB_00041682;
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
      if (p_Var3 == p_Var7) goto LAB_00041952;
      uVar6 = *(uint *)(p_Var3 + 0x14);
      if (uVar6 < 6) {
        if (uVar6 != 0) {
          sVar4 = uVar6;
          goto LAB_000416cc;
        }
LAB_000416d4:
        iVar1 = 6 - uVar6;
      }
      else {
        sVar4 = 6;
LAB_000416cc:
        iVar1 = memcmp((_Rb_tree_node *)&local_38,*(void **)(p_Var3 + 0x10),sVar4);
        if (iVar1 == 0) goto LAB_000416d4;
      }
      if (iVar1 < 0) goto LAB_00041952;
    }
    google::protobuf::SimpleItoa_abi_cxx11_((int)&local_70);
    p_Var2 = *(_Rb_tree_node **)(p_Var3 + 0x28);
    if (local_70 == (_Rb_tree_node *)local_68) {
      if (local_6c != 0) {
        if (local_6c == 1) {
          *p_Var2 = local_68[0]._0_1_;
          p_Var2 = *(_Rb_tree_node **)(p_Var3 + 0x28);
        }
        else {
          memcpy(p_Var2,(_Rb_tree_node *)local_68,local_6c);
          p_Var2 = *(_Rb_tree_node **)(p_Var3 + 0x28);
        }
      }
      *(size_t *)(p_Var3 + 0x2c) = local_6c;
      p_Var2[local_6c] = (_Rb_tree_node)0x0;
    }
    else {
      *(_Rb_tree_node **)(p_Var3 + 0x28) = local_70;
      if (p_Var2 == p_Var3 + 0x30) {
        *(size_t *)(p_Var3 + 0x2c) = local_6c;
        *(undefined4 *)(p_Var3 + 0x30) = local_68[0];
      }
      else {
        *(size_t *)(p_Var3 + 0x2c) = local_6c;
        uVar5 = *(undefined4 *)(p_Var3 + 0x30);
        *(undefined4 *)(p_Var3 + 0x30) = local_68[0];
        if (p_Var2 != (_Rb_tree_node *)0x0) {
          local_70 = p_Var2;
          local_68[0] = uVar5;
          goto LAB_00041724;
        }
      }
      local_70 = (_Rb_tree_node *)local_68;
    }
LAB_00041724:
    local_6c = 0;
    *local_70 = (_Rb_tree_node)0x0;
    if (local_70 != (_Rb_tree_node *)local_68) {
      operator_delete(local_70);
    }
    if (local_40 != (_Rb_tree_node *)&local_38) {
      operator_delete(local_40);
    }
    local_40 = (_Rb_tree_node *)&local_38;
    local_38._0_1_ = (_Rb_tree_node)0x70;
    local_38._1_1_ = 'r';
    local_38._2_1_ = 'e';
    local_38._3_1_ = 'f';
    local_3c = 6;
    local_34 = CONCAT13(local_34._3_1_,0x7869);
    p_Var2 = local_80;
    p_Var3 = p_Var7;
    if (local_80 == (_Rb_tree_node *)0x0) {
LAB_00041916:
      local_58 = (_Rb_tree_node *)&local_40;
      p_Var3 = (_Rb_tree_node *)
               std::
               _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               ::
               _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                         (a_Stack_88,p_Var3,&DAT_00072560,(_Rb_tree_node *)&local_58,&local_70);
      iVar1 = *(int *)(*(int *)this + 0xc);
    }
    else {
      do {
        uVar6 = *(uint *)(p_Var2 + 0x14);
        if (uVar6 < 7) {
          if (uVar6 != 0) {
            iVar1 = memcmp(*(void **)(p_Var2 + 0x10),(_Rb_tree_node *)&local_38,uVar6);
            goto joined_r0x0004178c;
          }
LAB_0004176a:
          iVar1 = uVar6 - 6;
        }
        else {
          iVar1 = memcmp(*(void **)(p_Var2 + 0x10),(_Rb_tree_node *)&local_38,6);
joined_r0x0004178c:
          if (iVar1 == 0) goto LAB_0004176a;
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
      if (p_Var3 == p_Var7) goto LAB_00041916;
      uVar6 = *(uint *)(p_Var3 + 0x14);
      if (uVar6 < 6) {
        if (uVar6 != 0) {
          sVar4 = uVar6;
          goto LAB_000417b4;
        }
LAB_000417bc:
        iVar1 = 6 - uVar6;
      }
      else {
        sVar4 = 6;
LAB_000417b4:
        iVar1 = memcmp((_Rb_tree_node *)&local_38,*(void **)(p_Var3 + 0x10),sVar4);
        if (iVar1 == 0) goto LAB_000417bc;
      }
      if (iVar1 < 0) goto LAB_00041916;
      iVar1 = *(int *)(*(int *)this + 0xc);
    }
    if (iVar1 == 0) {
      local_50 = local_50 & 0xffffff00;
      local_58 = (_Rb_tree_node *)&local_50;
      p_Var2 = *(_Rb_tree_node **)(p_Var3 + 0x28);
      local_54 = 0;
      goto LAB_00041946;
    }
    local_58 = (_Rb_tree_node *)&local_50;
    std::__cxx11::string::_M_construct<char*>
              ((_Rb_tree_node *)&local_58,*(int *)(this + 4),*(int *)(this + 8) + *(int *)(this + 4)
               ,0);
    if (local_54 == 0x3fffffff) {
      std::__throw_length_error("basic_string::append");
      goto LAB_00041ddc;
    }
    std::__cxx11::string::_M_append((char *)&local_58,0x75050);
    p_Var2 = *(_Rb_tree_node **)(p_Var3 + 0x28);
    if (local_58 == (_Rb_tree_node *)&local_50) goto LAB_00041de4;
    if (p_Var2 == p_Var3 + 0x30) {
      *(_Rb_tree_node **)(p_Var3 + 0x28) = local_58;
      *(size_t *)(p_Var3 + 0x2c) = local_54;
      *(uint *)(p_Var3 + 0x30) = local_50;
LAB_000419e8:
      local_58 = (_Rb_tree_node *)&local_50;
    }
    else {
      *(_Rb_tree_node **)(p_Var3 + 0x28) = local_58;
      uVar6 = *(uint *)(p_Var3 + 0x30);
      *(size_t *)(p_Var3 + 0x2c) = local_54;
      *(uint *)(p_Var3 + 0x30) = local_50;
      if (p_Var2 == (_Rb_tree_node *)0x0) goto LAB_000419e8;
      local_58 = p_Var2;
      local_50 = uVar6;
    }
    while( true ) {
      local_54 = 0;
      *local_58 = (_Rb_tree_node)0x0;
      if (local_58 != (_Rb_tree_node *)&local_50) {
        operator_delete(local_58);
      }
      if (local_40 != (_Rb_tree_node *)&local_38) {
        operator_delete(local_40);
      }
      if (local_b4 != 0) {
        google::protobuf::io::Printer::Print((char *)param_1);
      }
      google::protobuf::io::Printer::Print((map *)param_1,(char *)a_Stack_88);
      local_b4 = local_b4 + 1;
      iVar1 = *(int *)(*(int *)this + 0x1c) + local_a8;
      if (*(int *)(iVar1 + 8) < *(int *)(local_a0 + 8)) {
        local_a0 = iVar1;
      }
      if (*(int *)(local_ac + 8) < *(int *)(iVar1 + 8)) {
        local_ac = iVar1;
      }
      if (local_b4 < *(int *)(*(int *)this + 0x18)) break;
LAB_000418a8:
      google::protobuf::io::Printer::Outdent();
      google::protobuf::io::Printer::Print((char *)param_1);
      local_40 = (_Rb_tree_node *)&local_38;
      local_38._0_1_ = (_Rb_tree_node)0x6d;
      local_38._1_1_ = 'i';
      local_38._2_1_ = 'n';
      local_38._3_1_ = '_';
      local_34._0_1_ = 'n';
      local_34._1_1_ = 'a';
      local_34._2_1_ = 'm';
      local_34._3_1_ = 'e';
      local_3c = 8;
      local_30 = local_30 & 0xff00;
      p_Var2 = local_80;
      p_Var3 = p_Var7;
      if (local_80 == (_Rb_tree_node *)0x0) {
LAB_00041a8a:
        local_58 = (_Rb_tree_node *)&local_40;
        p_Var3 = (_Rb_tree_node *)
                 std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                           (a_Stack_88,p_Var3,&DAT_00072560,(_Rb_tree_node *)&local_58,&local_70);
      }
      else {
        do {
          uVar6 = *(uint *)(p_Var2 + 0x14);
          if (uVar6 < 9) {
            if (uVar6 != 0) {
              iVar1 = memcmp(*(void **)(p_Var2 + 0x10),(_Rb_tree_node *)&local_38,uVar6);
              goto joined_r0x00041912;
            }
LAB_000418ea:
            iVar1 = uVar6 - 8;
          }
          else {
            iVar1 = memcmp(*(void **)(p_Var2 + 0x10),(_Rb_tree_node *)&local_38,8);
joined_r0x00041912:
            if (iVar1 == 0) goto LAB_000418ea;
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
        if (p_Var3 == p_Var7) goto LAB_00041a8a;
        p_Var2 = *(_Rb_tree_node **)(p_Var3 + 0x14);
        if (p_Var2 < (_Rb_tree_node *)0x8) {
          if (p_Var2 != (_Rb_tree_node *)0x0) {
            p_Var8 = p_Var2;
            goto LAB_00041a14;
          }
LAB_00041a1c:
          iVar1 = 8 - (int)p_Var2;
        }
        else {
          p_Var8 = (_Rb_tree_node *)0x8;
LAB_00041a14:
          iVar1 = memcmp((_Rb_tree_node *)&local_38,*(_Rb_tree_node **)(p_Var3 + 0x10),
                         (size_t)p_Var8);
          if (iVar1 == 0) goto LAB_00041a1c;
        }
        if (iVar1 < 0) goto LAB_00041a8a;
      }
      std::__cxx11::string::_M_assign((string *)(p_Var3 + 0x28));
      if (local_40 != (_Rb_tree_node *)&local_38) {
        operator_delete(local_40);
      }
      local_40 = (_Rb_tree_node *)&local_38;
      local_38._0_1_ = (_Rb_tree_node)0x6d;
      local_38._1_1_ = 'a';
      local_38._2_1_ = 'x';
      local_38._3_1_ = '_';
      local_34._0_1_ = 'n';
      local_34._1_1_ = 'a';
      local_34._2_1_ = 'm';
      local_34._3_1_ = 'e';
      local_3c = 8;
      local_30 = local_30 & 0xff00;
      p_Var2 = local_80;
      p_Var3 = p_Var7;
      if (local_80 == (_Rb_tree_node *)0x0) {
LAB_00041b50:
        local_58 = (_Rb_tree_node *)&local_40;
        p_Var3 = (_Rb_tree_node *)
                 std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                           (a_Stack_88,p_Var3,&DAT_00072560,(_Rb_tree_node *)&local_58,&local_70);
      }
      else {
        do {
          uVar6 = *(uint *)(p_Var2 + 0x14);
          if (uVar6 < 9) {
            if (uVar6 != 0) {
              iVar1 = memcmp(*(void **)(p_Var2 + 0x10),(_Rb_tree_node *)&local_38,uVar6);
              goto joined_r0x00041a86;
            }
LAB_00041a62:
            iVar1 = uVar6 - 8;
          }
          else {
            iVar1 = memcmp(*(void **)(p_Var2 + 0x10),(_Rb_tree_node *)&local_38,8);
joined_r0x00041a86:
            if (iVar1 == 0) goto LAB_00041a62;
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
        if (p_Var3 == p_Var7) goto LAB_00041b50;
        uVar6 = *(uint *)(p_Var3 + 0x14);
        if (uVar6 < 8) {
          if (uVar6 != 0) {
            sVar4 = uVar6;
            goto LAB_00041ac8;
          }
LAB_00041ad0:
          iVar1 = 8 - uVar6;
        }
        else {
          sVar4 = 8;
LAB_00041ac8:
          iVar1 = memcmp((_Rb_tree_node *)&local_38,*(void **)(p_Var3 + 0x10),sVar4);
          if (iVar1 == 0) goto LAB_00041ad0;
        }
        if (iVar1 < 0) goto LAB_00041b50;
      }
      std::__cxx11::string::_M_assign((string *)(p_Var3 + 0x28));
      if (local_40 != (_Rb_tree_node *)&local_38) {
        operator_delete(local_40);
      }
      local_b4 = *(int *)(this + 0x20);
      if (local_b4 == 0) {
        local_40 = (_Rb_tree_node *)&local_38;
        local_38._0_1_ = (_Rb_tree_node)0x64;
        local_38._1_1_ = 'l';
        local_38._2_1_ = 'l';
        local_38._3_1_ = 'e';
        local_34._0_1_ = 'x';
        local_34._1_1_ = 'p';
        local_34._2_1_ = 'o';
        local_34._3_1_ = 'r';
        local_3c = 9;
        local_30 = 0x74;
        p_Var2 = local_80;
        p_Var3 = p_Var7;
        if (local_80 != (_Rb_tree_node *)0x0) goto LAB_00041b38;
        goto LAB_00041d3e;
      }
      local_58 = (_Rb_tree_node *)&local_50;
      local_50._0_1_ = (_Rb_tree_node)0x64;
      local_50._1_1_ = 'l';
      local_50._2_1_ = 'l';
      local_50._3_1_ = 'e';
      builtin_strncpy(acStack_4c,"xport",6);
      local_54 = 9;
      p_Var3 = local_80;
      p_Var2 = p_Var7;
      if (local_80 == (_Rb_tree_node *)0x0) {
LAB_00041cda:
        local_40 = (_Rb_tree_node *)&local_58;
        p_Var2 = (_Rb_tree_node *)
                 std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                           (a_Stack_88,p_Var2,&DAT_00072560,(_Rb_tree_node *)&local_40,&local_70);
        local_b4 = *(int *)(this + 0x20);
        p_Var7 = (_Rb_tree_node *)&local_58;
      }
      else {
        do {
          uVar6 = *(uint *)(p_Var3 + 0x14);
          if (uVar6 < 10) {
            if (uVar6 != 0) {
              iVar1 = memcmp(*(void **)(p_Var3 + 0x10),(_Rb_tree_node *)&local_50,uVar6);
              goto joined_r0x00041bc8;
            }
LAB_00041ba4:
            iVar1 = uVar6 - 9;
          }
          else {
            iVar1 = memcmp(*(void **)(p_Var3 + 0x10),(_Rb_tree_node *)&local_50,9);
joined_r0x00041bc8:
            if (iVar1 == 0) goto LAB_00041ba4;
          }
          if (iVar1 < 0) {
            p_Var8 = *(_Rb_tree_node **)(p_Var3 + 0xc);
          }
          else {
            p_Var8 = *(_Rb_tree_node **)(p_Var3 + 8);
            p_Var2 = p_Var3;
          }
          p_Var3 = p_Var8;
        } while (p_Var8 != (_Rb_tree_node *)0x0);
        p_Var3 = (_Rb_tree_node *)&local_38;
        if (p_Var2 == p_Var7) goto LAB_00041cda;
        p_Var7 = *(_Rb_tree_node **)(p_Var2 + 0x14);
        if (p_Var7 < (_Rb_tree_node *)0x9) {
          if (p_Var7 != (_Rb_tree_node *)0x0) {
            p_Var8 = p_Var7;
            goto LAB_00041bfc;
          }
LAB_00041cd2:
          iVar1 = 9 - (int)p_Var7;
        }
        else {
          p_Var8 = (_Rb_tree_node *)0x9;
LAB_00041bfc:
          iVar1 = memcmp((_Rb_tree_node *)&local_50,*(void **)(p_Var2 + 0x10),(size_t)p_Var8);
          if (iVar1 == 0) goto LAB_00041cd2;
        }
        if (iVar1 < 0) goto LAB_00041cda;
      }
      local_40 = (_Rb_tree_node *)&local_38;
      std::__cxx11::string::_M_construct<char*>
                ((_Rb_tree_node *)&local_40,*(int *)(this + 0x1c),local_b4 + *(int *)(this + 0x1c),0
                );
      if (local_3c != 0x3fffffff) {
        std::__cxx11::string::_M_append((char *)&local_40,0x71050);
        p_Var7 = *(_Rb_tree_node **)(p_Var2 + 0x28);
        if (local_40 == (_Rb_tree_node *)&local_38) {
          if (local_3c != 0) {
            if (local_3c == 1) {
              *p_Var7 = local_38._0_1_;
              p_Var7 = *(_Rb_tree_node **)(p_Var2 + 0x28);
            }
            else {
              memcpy(p_Var7,(_Rb_tree_node *)&local_38,local_3c);
              p_Var7 = *(_Rb_tree_node **)(p_Var2 + 0x28);
            }
          }
          *(size_t *)(p_Var2 + 0x2c) = local_3c;
          p_Var7[local_3c] = (_Rb_tree_node)0x0;
        }
        else {
          *(_Rb_tree_node **)(p_Var2 + 0x28) = local_40;
          if (p_Var7 == p_Var2 + 0x30) {
            *(size_t *)(p_Var2 + 0x2c) = local_3c;
            *(undefined4 *)(p_Var2 + 0x30) = local_38;
          }
          else {
            *(size_t *)(p_Var2 + 0x2c) = local_3c;
            uVar5 = *(undefined4 *)(p_Var2 + 0x30);
            *(undefined4 *)(p_Var2 + 0x30) = local_38;
            if (p_Var7 != (_Rb_tree_node *)0x0) {
              local_40 = p_Var7;
              local_38 = uVar5;
              goto LAB_00041c68;
            }
          }
          local_40 = (_Rb_tree_node *)&local_38;
        }
LAB_00041c68:
        local_3c = 0;
        *local_40 = (_Rb_tree_node)0x0;
        if (local_40 != (_Rb_tree_node *)&local_38) {
          operator_delete(local_40);
        }
        p_Var7 = local_58;
        if (local_58 == (_Rb_tree_node *)&local_50) goto LAB_00041c82;
        goto LAB_00041c7e;
      }
LAB_00041ddc:
      p_Var2 = (_Rb_tree_node *)std::__throw_length_error("basic_string::append");
LAB_00041de4:
      if (local_54 != 0) {
        if (local_54 == 1) {
          *p_Var2 = local_50._0_1_;
          p_Var2 = *(_Rb_tree_node **)(p_Var3 + 0x28);
        }
        else {
          memcpy(p_Var2,&local_50,local_54);
          p_Var2 = *(_Rb_tree_node **)(p_Var3 + 0x28);
        }
      }
LAB_00041946:
      *(size_t *)(p_Var3 + 0x2c) = local_54;
      p_Var2[local_54] = (_Rb_tree_node)0x0;
    }
  } while( true );
  while( true ) {
    if (iVar1 < 0) {
      p_Var8 = *(_Rb_tree_node **)(p_Var2 + 0xc);
    }
    else {
      p_Var8 = *(_Rb_tree_node **)(p_Var2 + 8);
      p_Var3 = p_Var2;
    }
    p_Var2 = p_Var8;
    if (p_Var8 == (_Rb_tree_node *)0x0) break;
LAB_00041b38:
    uVar6 = *(uint *)(p_Var2 + 0x14);
    if (uVar6 < 10) {
      if (uVar6 != 0) {
        iVar1 = memcmp(*(void **)(p_Var2 + 0x10),(_Rb_tree_node *)&local_38,uVar6);
        goto joined_r0x00041b4c;
      }
LAB_00041b24:
      iVar1 = uVar6 - 9;
    }
    else {
      iVar1 = memcmp(*(void **)(p_Var2 + 0x10),(_Rb_tree_node *)&local_38,9);
joined_r0x00041b4c:
      if (iVar1 == 0) goto LAB_00041b24;
    }
  }
  if (p_Var3 != p_Var7) {
    uVar6 = *(uint *)(p_Var3 + 0x14);
    if (uVar6 < 9) {
      if (uVar6 != 0) {
        sVar4 = uVar6;
        goto LAB_00041d0a;
      }
LAB_00041d36:
      iVar1 = 9 - uVar6;
    }
    else {
      sVar4 = 9;
LAB_00041d0a:
      iVar1 = memcmp((_Rb_tree_node *)&local_38,*(void **)(p_Var3 + 0x10),sVar4);
      if (iVar1 == 0) goto LAB_00041d36;
    }
    if (-1 < iVar1) goto LAB_00041d16;
  }
LAB_00041d3e:
  local_58 = (_Rb_tree_node *)&local_40;
  p_Var3 = (_Rb_tree_node *)
           std::
           _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::
           _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                     (a_Stack_88,p_Var3,&DAT_00072560,(_Rb_tree_node *)&local_58,&local_70);
LAB_00041d16:
  std::__cxx11::string::_M_replace((uint)(p_Var3 + 0x28),0,*(char **)(p_Var3 + 0x2c),0x77008);
  p_Var7 = local_40;
  if (local_40 != (_Rb_tree_node *)&local_38) {
LAB_00041c7e:
    operator_delete(p_Var7);
  }
LAB_00041c82:
  google::protobuf::io::Printer::Print((map *)param_1,(char *)a_Stack_88);
  if (*(int *)(*(int *)(*(int *)(*(int *)this + 8) + 0x44) + 0x28) != 3) {
    google::protobuf::io::Printer::Print((map *)param_1,(char *)a_Stack_88);
    google::protobuf::io::Printer::Print((map *)param_1,(char *)a_Stack_88);
    google::protobuf::io::Printer::Print((map *)param_1,(char *)a_Stack_88);
  }
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_erase(a_Stack_88,local_80);
  return;
}
