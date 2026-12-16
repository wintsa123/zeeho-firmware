// 功能：实现 GenerateCallBlockingMethod：处理相关业务逻辑；调用 google::protobuf::compiler::java::ServiceGenerator::GenerateCallBlockingMethod、google::protobuf::io::Printer::Print、google::protobuf::io::Printer::Indent、std::tuple<std::__cxx11::string&&>,std::tuple<>>、google::prot…
// 名称：GenerateCallBlockingMethod
// 地址：0x6431c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::ServiceGenerator::GenerateCallBlockingMethod(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::java::ServiceGenerator::GenerateCallBlockingMethod
          (ServiceGenerator *this,Printer *param_1)

{
  undefined4 *__dest;
  _Rb_tree_node *p_Var1;
  java *pjVar2;
  _Rb_tree_node *p_Var3;
  undefined4 uVar4;
  size_t sVar5;
  int iVar6;
  uint uVar7;
  MethodDescriptor *pMVar8;
  _Rb_tree_node *p_Var9;
  int iVar10;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_a0 [4];
  undefined4 local_9c;
  _Rb_tree_node *local_98;
  _Rb_tree_node *local_94;
  _Rb_tree_node *p_Stack_90;
  undefined4 local_8c;
  undefined4 *local_88;
  size_t local_84;
  undefined4 local_80 [4];
  _Rb_tree_node *local_70;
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
  undefined1 uStack_33;
  undefined1 local_32;

  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Indent();
  google::protobuf::io::Printer::Indent();
  iVar6 = *(int *)this;
  if (0 < *(int *)(iVar6 + 0x10)) {
    iVar10 = 0;
    do {
      local_38._0_1_ = (java)0x69;
      local_38._1_1_ = 'n';
      local_38._2_1_ = 'd';
      local_38._3_1_ = 'e';
      pMVar8 = (MethodDescriptor *)(iVar10 * 0x18 + *(int *)(iVar6 + 0x14));
      local_3c = 5;
      local_9c = 0;
      local_98 = (_Rb_tree_node *)0x0;
      local_8c = 0;
      uStack_33 = 0;
      local_94 = (_Rb_tree_node *)&local_9c;
      p_Stack_90 = (_Rb_tree_node *)&local_9c;
      local_58 = (java *)&local_40;
      local_40 = (java *)&local_38;
      iVar6 = std::
              _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::
              _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                        (a_Stack_a0,(_Rb_tree_node *)&local_9c,&DAT_000880e8,(java *)&local_58,
                         (java *)&local_70);
      google::protobuf::SimpleItoa_abi_cxx11_((int)&local_88);
      __dest = *(undefined4 **)(iVar6 + 0x28);
      if (local_88 == local_80) {
        if (local_84 != 0) {
          if (local_84 == 1) {
            *(undefined1 *)__dest = (undefined1)local_80[0];
            __dest = *(undefined4 **)(iVar6 + 0x28);
          }
          else {
            memcpy(__dest,local_80,local_84);
            __dest = *(undefined4 **)(iVar6 + 0x28);
          }
        }
        *(size_t *)(iVar6 + 0x2c) = local_84;
        *(undefined1 *)((int)__dest + local_84) = 0;
      }
      else {
        *(undefined4 **)(iVar6 + 0x28) = local_88;
        *(size_t *)(iVar6 + 0x2c) = local_84;
        if (__dest == (undefined4 *)(iVar6 + 0x30)) {
          *(undefined4 *)(iVar6 + 0x30) = local_80[0];
        }
        else {
          uVar4 = *(undefined4 *)(iVar6 + 0x30);
          *(undefined4 *)(iVar6 + 0x30) = local_80[0];
          if (__dest != (undefined4 *)0x0) {
            local_88 = __dest;
            local_80[0] = uVar4;
            goto LAB_000643fe;
          }
        }
        local_88 = local_80;
      }
LAB_000643fe:
      local_84 = 0;
      *(undefined1 *)local_88 = 0;
      if (local_88 != local_80) {
        operator_delete(local_88);
      }
      if (local_40 != (java *)&local_38) {
        operator_delete(local_40);
      }
      local_40 = (java *)&local_38;
      local_38._0_1_ = (java)0x6d;
      local_38._1_1_ = 'e';
      local_38._2_1_ = 't';
      local_38._3_1_ = 'h';
      uStack_33 = 100;
      local_3c = 6;
      local_32 = 0;
      p_Var1 = local_98;
      p_Var3 = (_Rb_tree_node *)&local_9c;
      if (local_98 == (_Rb_tree_node *)0x0) {
LAB_00064722:
        local_58 = (java *)&local_40;
        p_Var3 = (_Rb_tree_node *)
                 std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                           (a_Stack_a0,p_Var3,&DAT_000880e8,(java *)&local_58,(java *)&local_70);
      }
      else {
        do {
          uVar7 = *(uint *)(p_Var1 + 0x14);
          if (uVar7 < 7) {
            if (uVar7 != 0) {
              iVar6 = memcmp(*(void **)(p_Var1 + 0x10),(java *)&local_38,uVar7);
              goto joined_r0x00064462;
            }
LAB_00064440:
            iVar6 = uVar7 - 6;
          }
          else {
            iVar6 = memcmp(*(void **)(p_Var1 + 0x10),(java *)&local_38,6);
joined_r0x00064462:
            if (iVar6 == 0) goto LAB_00064440;
          }
          if (iVar6 < 0) {
            p_Var9 = *(_Rb_tree_node **)(p_Var1 + 0xc);
          }
          else {
            p_Var9 = *(_Rb_tree_node **)(p_Var1 + 8);
            p_Var3 = p_Var1;
          }
          p_Var1 = p_Var9;
        } while (p_Var9 != (_Rb_tree_node *)0x0);
        if (p_Var3 == (_Rb_tree_node *)&local_9c) goto LAB_00064722;
        uVar7 = *(uint *)(p_Var3 + 0x14);
        if (uVar7 < 6) {
          if (uVar7 != 0) {
            sVar5 = uVar7;
            goto LAB_0006448a;
          }
LAB_00064492:
          iVar6 = 6 - uVar7;
        }
        else {
          sVar5 = 6;
LAB_0006448a:
          iVar6 = memcmp((java *)&local_38,*(void **)(p_Var3 + 0x10),sVar5);
          if (iVar6 == 0) goto LAB_00064492;
        }
        if (iVar6 < 0) goto LAB_00064722;
      }
      UnderscoresToCamelCase_abi_cxx11_((java *)&local_70,pMVar8);
      p_Var1 = *(_Rb_tree_node **)(p_Var3 + 0x28);
      if (local_70 == (_Rb_tree_node *)local_68) {
        if (local_6c != 0) {
          if (local_6c == 1) {
            *p_Var1 = local_68[0]._0_1_;
            p_Var1 = *(_Rb_tree_node **)(p_Var3 + 0x28);
          }
          else {
            memcpy(p_Var1,(_Rb_tree_node *)local_68,local_6c);
            p_Var1 = *(_Rb_tree_node **)(p_Var3 + 0x28);
          }
        }
        *(size_t *)(p_Var3 + 0x2c) = local_6c;
        p_Var1[local_6c] = (_Rb_tree_node)0x0;
      }
      else {
        *(_Rb_tree_node **)(p_Var3 + 0x28) = local_70;
        if (p_Var1 == p_Var3 + 0x30) {
          *(size_t *)(p_Var3 + 0x2c) = local_6c;
          *(undefined4 *)(p_Var3 + 0x30) = local_68[0];
        }
        else {
          *(size_t *)(p_Var3 + 0x2c) = local_6c;
          uVar4 = *(undefined4 *)(p_Var3 + 0x30);
          *(undefined4 *)(p_Var3 + 0x30) = local_68[0];
          if (p_Var1 != (_Rb_tree_node *)0x0) {
            local_70 = p_Var1;
            local_68[0] = uVar4;
            goto LAB_000644d0;
          }
        }
        local_70 = (_Rb_tree_node *)local_68;
      }
LAB_000644d0:
      local_6c = 0;
      *local_70 = (_Rb_tree_node)0x0;
      if (local_70 != (_Rb_tree_node *)local_68) {
        operator_delete(local_70);
      }
      if (local_40 != (java *)&local_38) {
        operator_delete(local_40);
      }
      local_40 = (java *)&local_38;
      local_38._0_1_ = (java)0x69;
      local_38._1_1_ = 'n';
      local_38._2_1_ = 'p';
      local_38._3_1_ = 'u';
      local_3c = 5;
      uStack_33 = 0;
      p_Var3 = (_Rb_tree_node *)&local_9c;
      p_Var1 = local_98;
      if (local_98 == (_Rb_tree_node *)0x0) {
LAB_00064708:
        local_58 = (java *)&local_40;
        p_Var3 = (_Rb_tree_node *)
                 std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                           (a_Stack_a0,p_Var3,&DAT_000880e8,(java *)&local_58,(java *)&local_70);
      }
      else {
        do {
          uVar7 = *(uint *)(p_Var1 + 0x14);
          if (uVar7 < 6) {
            if (uVar7 != 0) {
              iVar6 = memcmp(*(void **)(p_Var1 + 0x10),(java *)&local_38,uVar7);
              goto joined_r0x00064536;
            }
LAB_00064514:
            iVar6 = uVar7 - 5;
          }
          else {
            iVar6 = memcmp(*(void **)(p_Var1 + 0x10),(java *)&local_38,5);
joined_r0x00064536:
            if (iVar6 == 0) goto LAB_00064514;
          }
          if (iVar6 < 0) {
            p_Var9 = *(_Rb_tree_node **)(p_Var1 + 0xc);
          }
          else {
            p_Var9 = *(_Rb_tree_node **)(p_Var1 + 8);
            p_Var3 = p_Var1;
          }
          p_Var1 = p_Var9;
        } while (p_Var9 != (_Rb_tree_node *)0x0);
        if (p_Var3 == (_Rb_tree_node *)&local_9c) goto LAB_00064708;
        uVar7 = *(uint *)(p_Var3 + 0x14);
        if (uVar7 < 5) {
          if (uVar7 != 0) {
            sVar5 = uVar7;
            goto LAB_0006455e;
          }
LAB_00064566:
          iVar6 = 5 - uVar7;
        }
        else {
          sVar5 = 5;
LAB_0006455e:
          iVar6 = memcmp((java *)&local_38,*(void **)(p_Var3 + 0x10),sVar5);
          if (iVar6 == 0) goto LAB_00064566;
        }
        if (iVar6 < 0) goto LAB_00064708;
      }
      ClassName_abi_cxx11_((java *)&local_58,*(Descriptor **)(pMVar8 + 0xc));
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
          uVar4 = *(undefined4 *)(p_Var3 + 0x30);
          *(undefined4 *)(p_Var3 + 0x30) = local_50;
          if (pjVar2 != (java *)0x0) {
            local_58 = pjVar2;
            local_50 = uVar4;
            goto LAB_000645a8;
          }
        }
        local_58 = (java *)&local_50;
      }
LAB_000645a8:
      local_54 = 0;
      *local_58 = (java)0x0;
      if (local_58 != (java *)&local_50) {
        operator_delete(local_58);
      }
      if (local_40 != (java *)&local_38) {
        operator_delete(local_40);
      }
      local_58 = (java *)&local_50;
      local_50._0_1_ = (java)0x6f;
      local_50._1_1_ = 'u';
      local_50._2_1_ = 't';
      local_50._3_1_ = 'p';
      local_4c = 0x7475;
      local_54 = 6;
      local_4a = 0;
      p_Var3 = (_Rb_tree_node *)&local_9c;
      if (local_98 == (_Rb_tree_node *)0x0) {
LAB_000646ee:
        local_40 = (java *)&local_58;
        p_Var3 = (_Rb_tree_node *)
                 std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                           (a_Stack_a0,p_Var3,&DAT_000880e8,(java *)&local_40,(java *)&local_70);
      }
      else {
        p_Var1 = local_98;
        do {
          uVar7 = *(uint *)(p_Var1 + 0x14);
          if (uVar7 < 7) {
            if (uVar7 != 0) {
              iVar6 = memcmp(*(void **)(p_Var1 + 0x10),(java *)&local_50,uVar7);
              goto joined_r0x00064618;
            }
LAB_000645f6:
            iVar6 = uVar7 - 6;
          }
          else {
            iVar6 = memcmp(*(void **)(p_Var1 + 0x10),(java *)&local_50,6);
joined_r0x00064618:
            if (iVar6 == 0) goto LAB_000645f6;
          }
          if (iVar6 < 0) {
            p_Var9 = *(_Rb_tree_node **)(p_Var1 + 0xc);
          }
          else {
            p_Var9 = *(_Rb_tree_node **)(p_Var1 + 8);
            p_Var3 = p_Var1;
          }
          p_Var1 = p_Var9;
        } while (p_Var9 != (_Rb_tree_node *)0x0);
        if (p_Var3 == (_Rb_tree_node *)&local_9c) goto LAB_000646ee;
        uVar7 = *(uint *)(p_Var3 + 0x14);
        if (uVar7 < 6) {
          if (uVar7 != 0) {
            sVar5 = uVar7;
            goto LAB_00064644;
          }
LAB_0006464c:
          iVar6 = 6 - uVar7;
        }
        else {
          sVar5 = 6;
LAB_00064644:
          iVar6 = memcmp((java *)&local_50,*(void **)(p_Var3 + 0x10),sVar5);
          if (iVar6 == 0) goto LAB_0006464c;
        }
        if (iVar6 < 0) goto LAB_000646ee;
      }
      ClassName_abi_cxx11_((java *)&local_40,*(Descriptor **)(pMVar8 + 0x10));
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
          uVar4 = *(undefined4 *)(p_Var3 + 0x30);
          *(undefined4 *)(p_Var3 + 0x30) = local_38;
          if (pjVar2 != (java *)0x0) {
            local_40 = pjVar2;
            local_38 = uVar4;
            goto LAB_00064688;
          }
        }
        local_40 = (java *)&local_38;
      }
LAB_00064688:
      local_3c = 0;
      *local_40 = (java)0x0;
      if (local_40 != (java *)&local_38) {
        operator_delete(local_40);
      }
      if (local_58 != (java *)&local_50) {
        operator_delete(local_58);
      }
      google::protobuf::io::Printer::Print((map *)param_1,(char *)a_Stack_a0);
      std::
      _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::_M_erase(a_Stack_a0,local_98);
      iVar10 = iVar10 + 1;
      iVar6 = *(int *)this;
    } while (iVar10 < *(int *)(iVar6 + 0x10));
  }
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  return;
}
