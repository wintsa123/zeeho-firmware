// 功能：实现 GenerateBlockingStub：处理相关业务逻辑；调用 google::protobuf::compiler::java::ServiceGenerator::GenerateBlockingStub、google::protobuf::io::Printer::Print、google::protobuf::io::Printer::Indent、GenerateBlockingMethodSignature、google::protobuf::io::Printer::Outdent，操作…
// 名称：GenerateBlockingStub
// 地址：0x64c88
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::ServiceGenerator::GenerateBlockingStub(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::java::ServiceGenerator::GenerateBlockingStub
          (ServiceGenerator *this,Printer *param_1)

{
  java *__dest;
  _Rb_tree_node *p_Var1;
  _Rb_tree_node *p_Var2;
  size_t __n;
  int iVar3;
  MethodDescriptor *pMVar4;
  undefined4 uVar5;
  int iVar6;
  _Rb_tree_node *p_Var7;
  uint uVar8;
  undefined1 auStack_74 [4];
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_70 [4];
  undefined4 local_6c;
  _Rb_tree_node *local_68;
  _Rb_tree_node *local_64;
  _Rb_tree_node *local_60;
  undefined4 local_5c;
  java *local_58;
  size_t local_54;
  undefined4 local_50;
  undefined2 local_4c;
  undefined1 local_4a;
  _Rb_tree_node *local_40;
  size_t local_3c;
  _Rb_tree_node local_38 [4];
  undefined1 local_34;
  undefined1 local_33;

  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Indent();
  iVar3 = *(int *)this;
  if (0 < *(int *)(iVar3 + 0x10)) {
    iVar6 = 0;
    do {
      GenerateBlockingMethodSignature
                (this,param_1,(MethodDescriptor *)(iVar6 * 0x18 + *(int *)(iVar3 + 0x14)));
      iVar6 = iVar6 + 1;
      google::protobuf::io::Printer::Print((char *)param_1);
      iVar3 = *(int *)this;
    } while (iVar6 < *(int *)(iVar3 + 0x10));
  }
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Indent();
  google::protobuf::io::Printer::Print((char *)param_1);
  iVar3 = *(int *)this;
  if (0 < *(int *)(iVar3 + 0x10)) {
    iVar6 = 0;
    do {
      pMVar4 = (MethodDescriptor *)(iVar6 * 0x18 + *(int *)(iVar3 + 0x14));
      GenerateBlockingMethodSignature(this,param_1,pMVar4);
      google::protobuf::io::Printer::Print((char *)param_1);
      google::protobuf::io::Printer::Indent();
      local_38[0] = (_Rb_tree_node)0x69;
      local_38[1] = 'n';
      local_38[2] = 'd';
      local_38[3] = 'e';
      local_34 = 0x78;
      local_6c = 0;
      local_68 = (_Rb_tree_node *)0x0;
      local_5c = 0;
      local_33 = 0;
      local_3c = 5;
      local_64 = (_Rb_tree_node *)&local_6c;
      local_60 = (_Rb_tree_node *)&local_6c;
      local_58 = (java *)&local_40;
      local_40 = local_38;
      iVar3 = std::
              _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::
              _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                        (a_Stack_70,(_Rb_tree_node *)&local_6c,&DAT_000880e8,
                         (_Rb_tree_node *)&local_58,auStack_74);
      google::protobuf::SimpleItoa_abi_cxx11_((int)&local_58);
      __dest = *(java **)(iVar3 + 0x28);
      if (local_58 == (java *)&local_50) {
        if (local_54 != 0) {
          if (local_54 == 1) {
            *__dest = local_50._0_1_;
            __dest = *(java **)(iVar3 + 0x28);
          }
          else {
            memcpy(__dest,(java *)&local_50,local_54);
            __dest = *(java **)(iVar3 + 0x28);
          }
        }
        *(size_t *)(iVar3 + 0x2c) = local_54;
        __dest[local_54] = (java)0x0;
      }
      else {
        *(java **)(iVar3 + 0x28) = local_58;
        if (__dest == (java *)(iVar3 + 0x30)) {
          *(size_t *)(iVar3 + 0x2c) = local_54;
          *(undefined4 *)(iVar3 + 0x30) = local_50;
        }
        else {
          *(size_t *)(iVar3 + 0x2c) = local_54;
          uVar5 = *(undefined4 *)(iVar3 + 0x30);
          *(undefined4 *)(iVar3 + 0x30) = local_50;
          if (__dest != (java *)0x0) {
            local_58 = __dest;
            local_50 = uVar5;
            goto LAB_00064ddc;
          }
        }
        local_58 = (java *)&local_50;
      }
LAB_00064ddc:
      local_54 = 0;
      *local_58 = (java)0x0;
      if (local_58 != (java *)&local_50) {
        operator_delete(local_58);
      }
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      local_50._0_1_ = (java)0x6f;
      local_50._1_1_ = 'u';
      local_50._2_1_ = 't';
      local_50._3_1_ = 'p';
      local_4c = 0x7475;
      local_54 = 6;
      local_4a = 0;
      p_Var2 = (_Rb_tree_node *)&local_6c;
      local_58 = (java *)&local_50;
      if (local_68 == (_Rb_tree_node *)0x0) {
LAB_00064f10:
        local_40 = (_Rb_tree_node *)&local_58;
        p_Var2 = (_Rb_tree_node *)
                 std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                           (a_Stack_70,p_Var2,&DAT_000880e8,(java *)&local_40,auStack_74);
      }
      else {
        p_Var1 = local_68;
        do {
          uVar8 = *(uint *)(p_Var1 + 0x14);
          if (uVar8 < 7) {
            if (uVar8 != 0) {
              iVar3 = memcmp(*(void **)(p_Var1 + 0x10),(java *)&local_50,uVar8);
              goto joined_r0x00064e44;
            }
LAB_00064e22:
            iVar3 = uVar8 - 6;
          }
          else {
            iVar3 = memcmp(*(void **)(p_Var1 + 0x10),(java *)&local_50,6);
joined_r0x00064e44:
            if (iVar3 == 0) goto LAB_00064e22;
          }
          if (iVar3 < 0) {
            p_Var7 = *(_Rb_tree_node **)(p_Var1 + 0xc);
          }
          else {
            p_Var7 = *(_Rb_tree_node **)(p_Var1 + 8);
            p_Var2 = p_Var1;
          }
          p_Var1 = p_Var7;
        } while (p_Var7 != (_Rb_tree_node *)0x0);
        if (p_Var2 == (_Rb_tree_node *)&local_6c) goto LAB_00064f10;
        uVar8 = *(uint *)(p_Var2 + 0x14);
        if (uVar8 < 6) {
          if (uVar8 != 0) {
            __n = uVar8;
            goto LAB_00064e6e;
          }
LAB_00064e76:
          iVar3 = 6 - uVar8;
        }
        else {
          __n = 6;
LAB_00064e6e:
          iVar3 = memcmp((java *)&local_50,*(void **)(p_Var2 + 0x10),__n);
          if (iVar3 == 0) goto LAB_00064e76;
        }
        if (iVar3 < 0) goto LAB_00064f10;
      }
      ClassName_abi_cxx11_((java *)&local_40,*(Descriptor **)(pMVar4 + 0x10));
      p_Var1 = *(_Rb_tree_node **)(p_Var2 + 0x28);
      if (local_40 == local_38) {
        if (local_3c != 0) {
          if (local_3c == 1) {
            *p_Var1 = local_38[0];
            p_Var1 = *(_Rb_tree_node **)(p_Var2 + 0x28);
          }
          else {
            memcpy(p_Var1,local_38,local_3c);
            p_Var1 = *(_Rb_tree_node **)(p_Var2 + 0x28);
          }
        }
        *(size_t *)(p_Var2 + 0x2c) = local_3c;
        p_Var1[local_3c] = (_Rb_tree_node)0x0;
      }
      else {
        *(_Rb_tree_node **)(p_Var2 + 0x28) = local_40;
        if (p_Var1 == p_Var2 + 0x30) {
          *(size_t *)(p_Var2 + 0x2c) = local_3c;
          *(_Rb_tree_node (*) [4])(p_Var2 + 0x30) = local_38;
        }
        else {
          *(size_t *)(p_Var2 + 0x2c) = local_3c;
          uVar5 = *(undefined4 *)(p_Var2 + 0x30);
          *(_Rb_tree_node (*) [4])(p_Var2 + 0x30) = local_38;
          if (p_Var1 != (_Rb_tree_node *)0x0) {
            local_40 = p_Var1;
            local_38 = (_Rb_tree_node  [4])uVar5;
            goto LAB_00064eac;
          }
        }
        local_40 = local_38;
      }
LAB_00064eac:
      local_3c = 0;
      *local_40 = (_Rb_tree_node)0x0;
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      if (local_58 != (java *)&local_50) {
        operator_delete(local_58);
      }
      google::protobuf::io::Printer::Print((map *)param_1,(char *)a_Stack_70);
      google::protobuf::io::Printer::Outdent();
      google::protobuf::io::Printer::Print((char *)param_1);
      std::
      _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::_M_erase(a_Stack_70,local_68);
      iVar3 = *(int *)this;
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(iVar3 + 0x10));
  }
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  return;
}
