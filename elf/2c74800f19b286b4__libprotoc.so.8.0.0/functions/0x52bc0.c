// 功能：实现 Generate：处理相关业务逻辑；调用 google::protobuf::compiler::java::EnumGenerator::Generate、WriteEnumDocComment、google::protobuf::io::Printer::Print、google::protobuf::io::Printer::Indent、std::tuple<std::__cxx11::string&&>,std::tuple<>>，使用字符串 "public enum $classname$ …
// 名称：Generate
// 地址：0x52bc0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::EnumGenerator::Generate(google::protobuf::io::Printer*) */

void __thiscall
google::protobuf::compiler::java::EnumGenerator::Generate(EnumGenerator *this,Printer *param_1)

{
  int iVar1;
  _Rb_tree_node *p_Var2;
  _Rb_tree_node *p_Var3;
  Descriptor *pDVar4;
  size_t sVar5;
  undefined4 uVar6;
  uint uVar7;
  _Rb_tree_node *p_Var8;
  char *pcVar9;
  _Rb_tree_node *local_a0;
  int local_90;
  uint local_8c;
  undefined1 auStack_74 [4];
  _Rb_tree_node **local_70;
  undefined4 local_6c;
  _Rb_tree_node *local_68;
  _Rb_tree_node *local_64;
  _Rb_tree_node *local_60;
  undefined4 local_5c;
  _Rb_tree_node *local_58;
  size_t local_54;
  _Rb_tree_node *local_50;
  _Rb_tree_node *local_4c;
  _Rb_tree_node *local_48;
  undefined4 local_44;
  _Rb_tree_node *local_40;
  size_t local_3c;
  undefined4 local_38;
  uint local_34;
  undefined4 local_30;
  undefined2 local_2c;
  undefined1 local_2a;

  WriteEnumDocComment(param_1,*(EnumDescriptor **)this);
  if (*(int *)(*(int *)(*(int *)(*(int *)this + 8) + 0x44) + 0x28) == 3) {
    google::protobuf::io::Printer::Print
              ((char *)param_1,
               "public enum $classname$\n    implements com.google.protobuf.Internal.EnumLite {\n",
               (string *)0x71bec);
  }
  else {
    google::protobuf::io::Printer::Print
              ((char *)param_1,
               "public enum $classname$\n    implements com.google.protobuf.ProtocolMessageEnum {\n"
               ,(string *)0x71bec);
  }
  google::protobuf::io::Printer::Indent();
  if (*(int *)(this + 8) != *(int *)(this + 4)) {
    local_8c = 0;
    do {
      local_38 = 0x656d616e;
      local_6c = 0;
      local_68 = (_Rb_tree_node *)0x0;
      local_5c = 0;
      local_34 = local_34 & 0xffffff00;
      local_3c = 4;
      local_64 = (_Rb_tree_node *)&local_6c;
      local_60 = (_Rb_tree_node *)&local_6c;
      local_58 = (_Rb_tree_node *)&local_40;
      local_40 = (_Rb_tree_node *)&local_38;
      iVar1 = std::
              _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::
              _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                        ((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                          *)&local_70,(_Rb_tree_node *)&local_6c,&DAT_0007d740,
                         (_Rb_tree_node *)&local_58,auStack_74);
      std::__cxx11::string::_M_assign((string *)(iVar1 + 0x28));
      if (local_40 != (_Rb_tree_node *)&local_38) {
        operator_delete(local_40);
      }
      local_40 = (_Rb_tree_node *)&local_38;
      local_38._0_1_ = (_Rb_tree_node)0x69;
      local_38._1_1_ = 'n';
      local_38._2_1_ = 'd';
      local_38._3_1_ = 'e';
      local_3c = 5;
      local_34 = CONCAT22(local_34._2_2_,0x78);
      p_Var2 = local_68;
      p_Var3 = (_Rb_tree_node *)&local_6c;
      if (local_68 == (_Rb_tree_node *)0x0) {
LAB_000534c8:
        local_58 = (_Rb_tree_node *)&local_40;
        p_Var3 = (_Rb_tree_node *)
                 std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                           ((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                             *)&local_70,p_Var3,&DAT_0007d740,(_Rb_tree_node *)&local_58,auStack_74)
        ;
      }
      else {
        do {
          uVar7 = *(uint *)(p_Var2 + 0x14);
          if (uVar7 < 6) {
            if (uVar7 != 0) {
              iVar1 = memcmp(*(void **)(p_Var2 + 0x10),(_Rb_tree_node *)&local_38,uVar7);
              goto joined_r0x00052cda;
            }
LAB_00052cb8:
            iVar1 = uVar7 - 5;
          }
          else {
            iVar1 = memcmp(*(void **)(p_Var2 + 0x10),(_Rb_tree_node *)&local_38,5);
joined_r0x00052cda:
            if (iVar1 == 0) goto LAB_00052cb8;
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
        if (p_Var3 == (_Rb_tree_node *)&local_6c) goto LAB_000534c8;
        uVar7 = *(uint *)(p_Var3 + 0x14);
        if (uVar7 < 5) {
          if (uVar7 != 0) {
            sVar5 = uVar7;
            goto LAB_00052d02;
          }
LAB_00052d0a:
          iVar1 = 5 - uVar7;
        }
        else {
          sVar5 = 5;
LAB_00052d02:
          iVar1 = memcmp((_Rb_tree_node *)&local_38,*(void **)(p_Var3 + 0x10),sVar5);
          if (iVar1 == 0) goto LAB_00052d0a;
        }
        if (iVar1 < 0) goto LAB_000534c8;
      }
      google::protobuf::SimpleItoa_abi_cxx11_((int)&local_58);
      p_Var2 = *(_Rb_tree_node **)(p_Var3 + 0x28);
      if (local_58 == (_Rb_tree_node *)&local_50) {
        if (local_54 != 0) {
          if (local_54 == 1) {
            *p_Var2 = local_50._0_1_;
            p_Var2 = *(_Rb_tree_node **)(p_Var3 + 0x28);
          }
          else {
            memcpy(p_Var2,(_Rb_tree_node *)&local_50,local_54);
            p_Var2 = *(_Rb_tree_node **)(p_Var3 + 0x28);
          }
        }
        *(size_t *)(p_Var3 + 0x2c) = local_54;
        p_Var2[local_54] = (_Rb_tree_node)0x0;
      }
      else {
        *(_Rb_tree_node **)(p_Var3 + 0x28) = local_58;
        if (p_Var2 == p_Var3 + 0x30) {
          *(size_t *)(p_Var3 + 0x2c) = local_54;
          *(_Rb_tree_node **)(p_Var3 + 0x30) = local_50;
        }
        else {
          *(size_t *)(p_Var3 + 0x2c) = local_54;
          p_Var8 = *(_Rb_tree_node **)(p_Var3 + 0x30);
          *(_Rb_tree_node **)(p_Var3 + 0x30) = local_50;
          if (p_Var2 != (_Rb_tree_node *)0x0) {
            local_50 = p_Var8;
            local_58 = p_Var2;
            goto LAB_00052d6c;
          }
        }
        local_58 = (_Rb_tree_node *)&local_50;
      }
LAB_00052d6c:
      local_a0 = (_Rb_tree_node *)&local_50;
      local_54 = 0;
      *local_58 = (_Rb_tree_node)0x0;
      if (local_58 != local_a0) {
        operator_delete(local_58);
      }
      if (local_40 != (_Rb_tree_node *)&local_38) {
        operator_delete(local_40);
      }
      local_58 = local_a0;
      local_50 = (_Rb_tree_node *)0x626d756e;
      local_54 = 6;
      local_4c = (_Rb_tree_node *)CONCAT13(local_4c._3_1_,0x7265);
      p_Var3 = (_Rb_tree_node *)&local_6c;
      if (local_68 == (_Rb_tree_node *)0x0) {
LAB_000534ae:
        local_40 = (_Rb_tree_node *)&local_58;
        p_Var3 = (_Rb_tree_node *)
                 std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                           ((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                             *)&local_70,p_Var3,&DAT_0007d740,(_Rb_tree_node *)&local_40,auStack_74)
        ;
      }
      else {
        p_Var2 = local_68;
        do {
          uVar7 = *(uint *)(p_Var2 + 0x14);
          if (uVar7 < 7) {
            if (uVar7 != 0) {
              iVar1 = memcmp(*(void **)(p_Var2 + 0x10),local_a0,uVar7);
              goto joined_r0x00052de2;
            }
LAB_00052dc0:
            iVar1 = uVar7 - 6;
          }
          else {
            iVar1 = memcmp(*(void **)(p_Var2 + 0x10),local_a0,6);
joined_r0x00052de2:
            if (iVar1 == 0) goto LAB_00052dc0;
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
        if (p_Var3 == (_Rb_tree_node *)&local_6c) goto LAB_000534ae;
        uVar7 = *(uint *)(p_Var3 + 0x14);
        if (uVar7 < 6) {
          if (uVar7 != 0) {
            sVar5 = uVar7;
            goto LAB_00052e10;
          }
LAB_00052e18:
          iVar1 = 6 - uVar7;
        }
        else {
          sVar5 = 6;
LAB_00052e10:
          iVar1 = memcmp(local_a0,*(void **)(p_Var3 + 0x10),sVar5);
          if (iVar1 == 0) goto LAB_00052e18;
        }
        if (iVar1 < 0) goto LAB_000534ae;
      }
      google::protobuf::SimpleItoa_abi_cxx11_((int)&local_40);
      p_Var2 = *(_Rb_tree_node **)(p_Var3 + 0x28);
      if (local_40 == (_Rb_tree_node *)&local_38) {
        if (local_3c != 0) {
          if (local_3c == 1) {
            *p_Var2 = local_38._0_1_;
            p_Var2 = *(_Rb_tree_node **)(p_Var3 + 0x28);
          }
          else {
            memcpy(p_Var2,(_Rb_tree_node *)&local_38,local_3c);
            p_Var2 = *(_Rb_tree_node **)(p_Var3 + 0x28);
          }
        }
        *(size_t *)(p_Var3 + 0x2c) = local_3c;
        p_Var2[local_3c] = (_Rb_tree_node)0x0;
      }
      else {
        *(_Rb_tree_node **)(p_Var3 + 0x28) = local_40;
        if (p_Var2 == p_Var3 + 0x30) {
          *(size_t *)(p_Var3 + 0x2c) = local_3c;
          *(undefined4 *)(p_Var3 + 0x30) = local_38;
        }
        else {
          *(size_t *)(p_Var3 + 0x2c) = local_3c;
          uVar6 = *(undefined4 *)(p_Var3 + 0x30);
          *(undefined4 *)(p_Var3 + 0x30) = local_38;
          if (p_Var2 != (_Rb_tree_node *)0x0) {
            local_40 = p_Var2;
            local_38 = uVar6;
            goto LAB_00052e64;
          }
        }
        local_40 = (_Rb_tree_node *)&local_38;
      }
LAB_00052e64:
      local_3c = 0;
      *local_40 = (_Rb_tree_node)0x0;
      if (local_40 != (_Rb_tree_node *)&local_38) {
        operator_delete(local_40);
      }
      if (local_58 != local_a0) {
        operator_delete(local_58);
      }
      WriteEnumValueDocComment(param_1,*(EnumValueDescriptor **)(*(int *)(this + 4) + local_8c * 4))
      ;
      google::protobuf::io::Printer::Print((map *)param_1,(char *)&local_70);
      std::
      _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)&local_70,local_68);
      local_8c = local_8c + 1;
    } while (local_8c < (uint)(*(int *)(this + 8) - *(int *)(this + 4) >> 2));
  }
  google::protobuf::io::Printer::Print((char *)param_1);
  if (*(int *)(this + 0x10) != *(int *)(this + 0x14)) {
    local_a0 = (_Rb_tree_node *)0x0;
    do {
      local_38._0_1_ = (_Rb_tree_node)0x63;
      local_38._1_1_ = 'l';
      local_38._2_1_ = 'a';
      local_38._3_1_ = 's';
      local_34._0_1_ = 's';
      local_34._1_1_ = 'n';
      local_34._2_1_ = 'a';
      local_34._3_1_ = 'm';
      local_54 = 0;
      local_50 = (_Rb_tree_node *)0x0;
      local_44 = 0;
      local_30 = CONCAT22(local_30._2_2_,0x65);
      local_3c = 9;
      local_70 = &local_40;
      local_4c = (_Rb_tree_node *)&local_54;
      local_48 = (_Rb_tree_node *)&local_54;
      local_40 = (_Rb_tree_node *)&local_38;
      iVar1 = std::
              _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::
              _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                        ((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                          *)&local_58,(_Rb_tree_node *)&local_54,&DAT_0007d740,&local_70,auStack_74)
      ;
      std::__cxx11::string::_M_assign((string *)(iVar1 + 0x28));
      if (local_40 != (_Rb_tree_node *)&local_38) {
        operator_delete(local_40);
      }
      local_40 = (_Rb_tree_node *)&local_38;
      local_38 = 0x656d616e;
      local_3c = 4;
      local_34 = local_34 & 0xffffff00;
      p_Var2 = local_50;
      p_Var3 = (_Rb_tree_node *)&local_54;
      if (local_50 == (_Rb_tree_node *)0x0) {
LAB_00053494:
        local_70 = &local_40;
        p_Var3 = (_Rb_tree_node *)
                 std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                           ((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                             *)&local_58,p_Var3,&DAT_0007d740,&local_70,auStack_74);
      }
      else {
        do {
          uVar7 = *(uint *)(p_Var2 + 0x14);
          if (uVar7 < 5) {
            if (uVar7 != 0) {
              iVar1 = memcmp(*(void **)(p_Var2 + 0x10),(_Rb_tree_node *)&local_38,uVar7);
              goto joined_r0x00052f98;
            }
LAB_00052f76:
            iVar1 = uVar7 - 4;
          }
          else {
            iVar1 = memcmp(*(void **)(p_Var2 + 0x10),(_Rb_tree_node *)&local_38,4);
joined_r0x00052f98:
            if (iVar1 == 0) goto LAB_00052f76;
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
        if (p_Var3 == (_Rb_tree_node *)&local_54) goto LAB_00053494;
        uVar7 = *(uint *)(p_Var3 + 0x14);
        if (uVar7 < 4) {
          if (uVar7 != 0) {
            sVar5 = uVar7;
            goto LAB_00052fc0;
          }
LAB_00052fc8:
          iVar1 = 4 - uVar7;
        }
        else {
          sVar5 = 4;
LAB_00052fc0:
          iVar1 = memcmp((_Rb_tree_node *)&local_38,*(void **)(p_Var3 + 0x10),sVar5);
          if (iVar1 == 0) goto LAB_00052fc8;
        }
        if (iVar1 < 0) goto LAB_00053494;
      }
      std::__cxx11::string::_M_assign((string *)(p_Var3 + 0x28));
      if (local_40 != (_Rb_tree_node *)&local_38) {
        operator_delete(local_40);
      }
      local_40 = (_Rb_tree_node *)&local_38;
      local_38._0_1_ = (_Rb_tree_node)0x63;
      local_38._1_1_ = 'a';
      local_38._2_1_ = 'n';
      local_38._3_1_ = 'o';
      local_34._0_1_ = 'n';
      local_34._1_1_ = 'i';
      local_34._2_1_ = 'c';
      local_34._3_1_ = 'a';
      local_30._0_1_ = 'l';
      local_30._1_1_ = '_';
      local_30._2_1_ = 'n';
      local_30._3_1_ = 'a';
      local_2c = 0x656d;
      local_3c = 0xe;
      local_2a = 0;
      p_Var2 = local_50;
      p_Var3 = (_Rb_tree_node *)&local_54;
      if (local_50 == (_Rb_tree_node *)0x0) {
LAB_0005347a:
        local_70 = &local_40;
        p_Var3 = (_Rb_tree_node *)
                 std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                           ((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                             *)&local_58,p_Var3,&DAT_0007d740,&local_70,auStack_74);
      }
      else {
        do {
          uVar7 = *(uint *)(p_Var2 + 0x14);
          if (uVar7 < 0xf) {
            if (uVar7 != 0) {
              iVar1 = memcmp(*(void **)(p_Var2 + 0x10),(_Rb_tree_node *)&local_38,uVar7);
              goto joined_r0x0005304c;
            }
LAB_00053028:
            iVar1 = uVar7 - 0xe;
          }
          else {
            iVar1 = memcmp(*(void **)(p_Var2 + 0x10),(_Rb_tree_node *)&local_38,0xe);
joined_r0x0005304c:
            if (iVar1 == 0) goto LAB_00053028;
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
        if (p_Var3 == (_Rb_tree_node *)&local_54) goto LAB_0005347a;
        uVar7 = *(uint *)(p_Var3 + 0x14);
        if (uVar7 < 0xe) {
          if (uVar7 != 0) {
            sVar5 = uVar7;
            goto LAB_00053076;
          }
LAB_0005307e:
          iVar1 = 0xe - uVar7;
        }
        else {
          sVar5 = 0xe;
LAB_00053076:
          iVar1 = memcmp((_Rb_tree_node *)&local_38,*(void **)(p_Var3 + 0x10),sVar5);
          if (iVar1 == 0) goto LAB_0005307e;
        }
        if (iVar1 < 0) goto LAB_0005347a;
      }
      std::__cxx11::string::_M_assign((string *)(p_Var3 + 0x28));
      if (local_40 != (_Rb_tree_node *)&local_38) {
        operator_delete(local_40);
      }
      WriteEnumValueDocComment
                (param_1,*(EnumValueDescriptor **)(*(int *)(this + 0x10) + (int)local_a0 * 8));
      google::protobuf::io::Printer::Print((map *)param_1,(char *)&local_58);
      std::
      _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)&local_58,local_50);
      local_a0 = (_Rb_tree_node *)((int)local_a0 + 1);
    } while (local_a0 < (uint)(*(int *)(this + 0x14) - *(int *)(this + 0x10) >> 3));
  }
  if (0 < *(int *)(*(int *)this + 0x18)) {
    local_90 = 0;
    local_8c = 0;
    do {
      local_38._0_1_ = (_Rb_tree_node)0x6e;
      local_38._1_1_ = 'a';
      local_38._2_1_ = 'm';
      local_38._3_1_ = 'e';
      local_6c = 0;
      local_68 = (_Rb_tree_node *)0x0;
      local_5c = 0;
      local_34 = local_34 & 0xffffff00;
      local_3c = 4;
      local_64 = (_Rb_tree_node *)&local_6c;
      local_60 = (_Rb_tree_node *)&local_6c;
      local_58 = (_Rb_tree_node *)&local_40;
      local_40 = (_Rb_tree_node *)&local_38;
      iVar1 = std::
              _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::
              _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                        ((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                          *)&local_70,(_Rb_tree_node *)&local_6c,&DAT_0007d740,
                         (_Rb_tree_node *)&local_58,auStack_74);
      std::__cxx11::string::_M_assign((string *)(iVar1 + 0x28));
      if (local_40 != (_Rb_tree_node *)&local_38) {
        operator_delete(local_40);
      }
      local_58 = (_Rb_tree_node *)&local_50;
      local_54 = 6;
      local_50 = (_Rb_tree_node *)0x626d756e;
      local_4c = (_Rb_tree_node *)CONCAT13(local_4c._3_1_,0x7265);
      p_Var3 = (_Rb_tree_node *)&local_6c;
      if (local_68 == (_Rb_tree_node *)0x0) {
LAB_00053460:
        local_40 = (_Rb_tree_node *)&local_58;
        p_Var3 = (_Rb_tree_node *)
                 std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                           ((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                             *)&local_70,p_Var3,&DAT_0007d740,&local_40,auStack_74);
      }
      else {
        p_Var2 = local_68;
        do {
          uVar7 = *(uint *)(p_Var2 + 0x14);
          if (uVar7 < 7) {
            if (uVar7 != 0) {
              iVar1 = memcmp(*(void **)(p_Var2 + 0x10),(_Rb_tree_node *)&local_50,uVar7);
              goto joined_r0x000531c2;
            }
LAB_000531a0:
            iVar1 = uVar7 - 6;
          }
          else {
            iVar1 = memcmp(*(void **)(p_Var2 + 0x10),(_Rb_tree_node *)&local_50,6);
joined_r0x000531c2:
            if (iVar1 == 0) goto LAB_000531a0;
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
        if (p_Var3 == (_Rb_tree_node *)&local_6c) goto LAB_00053460;
        uVar7 = *(uint *)(p_Var3 + 0x14);
        if (uVar7 < 6) {
          if (uVar7 != 0) {
            sVar5 = uVar7;
            goto LAB_000531f0;
          }
LAB_000531f8:
          iVar1 = 6 - uVar7;
        }
        else {
          sVar5 = 6;
LAB_000531f0:
          iVar1 = memcmp((_Rb_tree_node *)&local_50,*(void **)(p_Var3 + 0x10),sVar5);
          if (iVar1 == 0) goto LAB_000531f8;
        }
        if (iVar1 < 0) goto LAB_00053460;
      }
      google::protobuf::SimpleItoa_abi_cxx11_((int)&local_40);
      p_Var2 = *(_Rb_tree_node **)(p_Var3 + 0x28);
      if (local_40 == (_Rb_tree_node *)&local_38) {
        if (local_3c != 0) {
          if (local_3c == 1) {
            *p_Var2 = local_38._0_1_;
            p_Var2 = *(_Rb_tree_node **)(p_Var3 + 0x28);
          }
          else {
            memcpy(p_Var2,(_Rb_tree_node *)&local_38,local_3c);
            p_Var2 = *(_Rb_tree_node **)(p_Var3 + 0x28);
          }
        }
        *(size_t *)(p_Var3 + 0x2c) = local_3c;
        p_Var2[local_3c] = (_Rb_tree_node)0x0;
      }
      else {
        *(_Rb_tree_node **)(p_Var3 + 0x28) = local_40;
        if (p_Var2 == p_Var3 + 0x30) {
          *(size_t *)(p_Var3 + 0x2c) = local_3c;
          *(undefined4 *)(p_Var3 + 0x30) = local_38;
        }
        else {
          *(size_t *)(p_Var3 + 0x2c) = local_3c;
          uVar6 = *(undefined4 *)(p_Var3 + 0x30);
          *(undefined4 *)(p_Var3 + 0x30) = local_38;
          if (p_Var2 != (_Rb_tree_node *)0x0) {
            local_40 = p_Var2;
            local_38 = uVar6;
            goto LAB_00053246;
          }
        }
        local_40 = (_Rb_tree_node *)&local_38;
      }
LAB_00053246:
      local_3c = 0;
      *local_40 = (_Rb_tree_node)0x0;
      if (local_40 != (_Rb_tree_node *)&local_38) {
        operator_delete(local_40);
      }
      if (local_58 != (_Rb_tree_node *)&local_50) {
        operator_delete(local_58);
      }
      WriteEnumValueDocComment
                (param_1,(EnumValueDescriptor *)(*(int *)(*(int *)this + 0x1c) + local_90));
      google::protobuf::io::Printer::Print((map *)param_1,(char *)&local_70);
      std::
      _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)&local_70,local_68);
      local_90 = local_90 + 0x14;
      local_8c = local_8c + 1;
    } while ((int)local_8c < *(int *)(*(int *)this + 0x18));
  }
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Print
            ((char *)param_1,
             "\npublic final int getNumber() { return value; }\n\npublic static $classname$ valueOf(int value) {\n  switch (value) {\n"
             ,(string *)0x71bec);
  google::protobuf::io::Printer::Indent();
  google::protobuf::io::Printer::Indent();
  iVar1 = *(int *)(this + 4);
  if (iVar1 != *(int *)(this + 8)) {
    uVar7 = 0;
    do {
      pcVar9 = (char *)**(undefined4 **)(iVar1 + uVar7 * 4);
      google::protobuf::SimpleItoa_abi_cxx11_((int)&local_40);
      google::protobuf::io::Printer::Print
                ((char *)param_1,"case $number$: return $name$;\n",(string *)0x7ecac,pcVar9,
                 (string *)"number");
      if (local_40 != (_Rb_tree_node *)&local_38) {
        operator_delete(local_40);
      }
      iVar1 = *(int *)(this + 4);
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)(*(int *)(this + 8) - iVar1 >> 2));
  }
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print
            ((char *)param_1,
             "    default: return null;\n  }\n}\n\npublic static com.google.protobuf.Internal.EnumLiteMap<$classname$>\n    internalGetValueMap() {\n  return internalValueMap;\n}\nprivate static com.google.protobuf.Internal.EnumLiteMap<$classname$>\n    internalValueMap =\n      new com.google.protobuf.Internal.EnumLiteMap<$classname$>() {\n        public $classname$ findValueByNumber(int number) {\n          return $classname$.valueOf(number);\n        }\n      };\n\n"
             ,(string *)0x71bec);
  if (*(int *)(*(int *)(*(int *)(*(int *)this + 8) + 0x44) + 0x28) != 3) {
    google::protobuf::io::Printer::Print((char *)param_1);
    pDVar4 = *(Descriptor **)(*(int *)this + 0xc);
    if (pDVar4 == (Descriptor *)0x0) {
      ClassName_abi_cxx11_((java *)&local_58,*(FileDescriptor **)(*(int *)this + 8));
      google::protobuf::SimpleItoa_abi_cxx11_((int)&local_40);
      google::protobuf::io::Printer::Print
                ((char *)param_1,"  return $file$.getDescriptor().getEnumTypes().get($index$);\n",
                 (string *)0x7ff08,(char *)&local_58,(string *)"index");
    }
    else {
      ClassName_abi_cxx11_((java *)&local_58,pDVar4);
      google::protobuf::SimpleItoa_abi_cxx11_((int)&local_40);
      google::protobuf::io::Printer::Print
                ((char *)param_1,"  return $parent$.getDescriptor().getEnumTypes().get($index$);\n",
                 (string *)"parent",(char *)&local_58,(string *)"index");
    }
    if (local_40 != (_Rb_tree_node *)&local_38) {
      operator_delete(local_40);
    }
    if (local_58 != (_Rb_tree_node *)&local_50) {
      operator_delete(local_58);
    }
    google::protobuf::io::Printer::Print
              ((char *)param_1,"}\n\nprivate static final $classname$[] VALUES = ",(string *)0x71bec
              );
    iVar1 = CanUseEnumValues(this);
    if (iVar1 == 0) {
      google::protobuf::io::Printer::Print((char *)param_1);
      if (0 < *(int *)(*(int *)this + 0x18)) {
        iVar1 = 0;
        do {
          iVar1 = iVar1 + 1;
          google::protobuf::io::Printer::Print((char *)param_1,"$name$, ",(string *)0x7ecac);
        } while (iVar1 < *(int *)(*(int *)this + 0x18));
      }
      google::protobuf::io::Printer::Print((char *)param_1);
    }
    else {
      google::protobuf::io::Printer::Print((char *)param_1);
    }
    google::protobuf::io::Printer::Print
              ((char *)param_1,
               "\npublic static $classname$ valueOf(\n    com.google.protobuf.Descriptors.EnumValueDescriptor desc) {\n  if (desc.getType() != getDescriptor()) {\n    throw new java.lang.IllegalArgumentException(\n      \"EnumValueDescriptor is not for this type.\");\n  }\n  return VALUES[desc.getIndex()];\n}\n\n"
               ,(string *)0x71bec);
    google::protobuf::io::Printer::Print((char *)param_1);
  }
  google::protobuf::io::Printer::Print
            ((char *)param_1,
             "private final int value;\n\nprivate $classname$(int index, int value) {\n",
             (string *)0x71bec);
  if (*(int *)(*(int *)(*(int *)(*(int *)this + 8) + 0x44) + 0x28) != 3) {
    google::protobuf::io::Printer::Print((char *)param_1);
  }
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Print
            ((char *)param_1,"\n// @@protoc_insertion_point(enum_scope:$full_name$)\n",
             (string *)"full_name");
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  return;
}
