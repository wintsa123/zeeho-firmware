// 功能：实现 GenerateGetPrototype：查询、读取或获取所需数据；调用 google::protobuf::compiler::java::ServiceGenerator::GenerateGetPrototype、strlen、memcpy、google::protobuf::io::Printer::Print、get$request_or_response$Prototype，使用字符串 "Request"，并访问全局量 DAT_000880e8，按多分支选择处理路径。
// 名称：GenerateGetPrototype
// 地址：0x63a78
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::ServiceGenerator::GenerateGetPrototype(google::protobuf::compiler::java::ServiceGenerator::RequestOrResponse,
   google::protobuf::io::Printer*) */

void __thiscall
google::protobuf::compiler::java::ServiceGenerator::GenerateGetPrototype
          (ServiceGenerator *this,int param_2,map *param_3)

{
  size_t sVar1;
  java *__dest;
  _Rb_tree_node *p_Var2;
  _Rb_tree_node *p_Var3;
  Descriptor *pDVar4;
  int iVar5;
  undefined4 uVar6;
  char *__s;
  int iVar7;
  _Rb_tree_node *p_Var8;
  uint uVar9;
  int iVar10;
  undefined1 auStack_74 [4];
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_70 [4];
  undefined4 local_6c;
  _Rb_tree_node *local_68;
  _Rb_tree_node *local_64;
  _Rb_tree_node *p_Stack_60;
  undefined4 local_5c;
  java *local_58;
  size_t local_54;
  undefined4 local_50;
  undefined1 local_4c;
  _Rb_tree_node *local_40;
  size_t local_3c;
  undefined4 local_38;
  undefined1 local_34;
  undefined1 local_33;

  if (param_2 == 0) {
    __s = "Request";
  }
  else {
    __s = "Response";
  }
  local_40 = (_Rb_tree_node *)&local_38;
  sVar1 = strlen(__s);
  memcpy((_Rb_tree_node *)&local_38,__s,sVar1);
  *(undefined1 *)((int)&local_38 + sVar1) = 0;
  local_3c = sVar1;
  google::protobuf::io::Printer::Print
            ((char *)param_3,
             "public final com.google.protobuf.Message\n    get$request_or_response$Prototype(\n    com.google.protobuf.Descriptors.MethodDescriptor method) {\n  if (method.getService() != getDescriptor()) {\n    throw new java.lang.IllegalArgumentException(\n      \"Service.get$request_or_response$Prototype() given method \" +\n      \"descriptor for wrong service type.\");\n  }\n  switch(method.getIndex()) {\n"
             ,(string *)"request_or_response");
  if (local_40 != (_Rb_tree_node *)&local_38) {
    operator_delete(local_40);
  }
  google::protobuf::io::Printer::Indent();
  google::protobuf::io::Printer::Indent();
  iVar5 = *(int *)this;
  if (0 < *(int *)(iVar5 + 0x10)) {
    iVar10 = 0;
    do {
      iVar7 = iVar10 * 0x18 + *(int *)(iVar5 + 0x14);
      local_38._0_1_ = (_Rb_tree_node)0x69;
      local_38._1_1_ = 'n';
      local_38._2_1_ = 'd';
      local_38._3_1_ = 'e';
      local_34 = 0x78;
      local_6c = 0;
      local_68 = (_Rb_tree_node *)0x0;
      local_5c = 0;
      local_33 = 0;
      local_3c = 5;
      local_64 = (_Rb_tree_node *)&local_6c;
      p_Stack_60 = (_Rb_tree_node *)&local_6c;
      local_58 = (java *)&local_40;
      local_40 = (_Rb_tree_node *)&local_38;
      iVar5 = std::
              _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::
              _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                        (a_Stack_70,(_Rb_tree_node *)&local_6c,&DAT_000880e8,
                         (_Rb_tree_node *)&local_58,auStack_74);
      google::protobuf::SimpleItoa_abi_cxx11_((int)&local_58);
      __dest = *(java **)(iVar5 + 0x28);
      if (local_58 == (java *)&local_50) {
        if (local_54 != 0) {
          if (local_54 == 1) {
            *__dest = local_50._0_1_;
            __dest = *(java **)(iVar5 + 0x28);
          }
          else {
            memcpy(__dest,(java *)&local_50,local_54);
            __dest = *(java **)(iVar5 + 0x28);
          }
        }
        *(size_t *)(iVar5 + 0x2c) = local_54;
        __dest[local_54] = (java)0x0;
      }
      else {
        *(java **)(iVar5 + 0x28) = local_58;
        if (__dest == (java *)(iVar5 + 0x30)) {
          *(size_t *)(iVar5 + 0x2c) = local_54;
          *(undefined4 *)(iVar5 + 0x30) = local_50;
        }
        else {
          *(size_t *)(iVar5 + 0x2c) = local_54;
          uVar6 = *(undefined4 *)(iVar5 + 0x30);
          *(undefined4 *)(iVar5 + 0x30) = local_50;
          if (__dest != (java *)0x0) {
            local_58 = __dest;
            local_50 = uVar6;
            goto LAB_00063b8c;
          }
        }
        local_58 = (java *)&local_50;
      }
LAB_00063b8c:
      local_54 = 0;
      *local_58 = (java)0x0;
      if (local_58 != (java *)&local_50) {
        operator_delete(local_58);
      }
      if (local_40 != (_Rb_tree_node *)&local_38) {
        operator_delete(local_40);
      }
      local_58 = (java *)&local_50;
      local_50 = 0x65707974;
      local_54 = 4;
      local_4c = 0;
      p_Var3 = (_Rb_tree_node *)&local_6c;
      if (local_68 == (_Rb_tree_node *)0x0) {
LAB_00063cbe:
        local_40 = (_Rb_tree_node *)&local_58;
        p_Var3 = (_Rb_tree_node *)
                 std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                           (a_Stack_70,p_Var3,&DAT_000880e8,(java *)&local_40,auStack_74);
        if (param_2 == 0) goto LAB_00063c2a;
LAB_00063cdc:
        pDVar4 = *(Descriptor **)(iVar7 + 0x10);
      }
      else {
        p_Var2 = local_68;
        do {
          uVar9 = *(uint *)(p_Var2 + 0x14);
          if (uVar9 < 5) {
            if (uVar9 != 0) {
              iVar5 = memcmp(*(void **)(p_Var2 + 0x10),(java *)&local_50,uVar9);
              goto joined_r0x00063bea;
            }
LAB_00063bc8:
            iVar5 = uVar9 - 4;
          }
          else {
            iVar5 = memcmp(*(void **)(p_Var2 + 0x10),(java *)&local_50,4);
joined_r0x00063bea:
            if (iVar5 == 0) goto LAB_00063bc8;
          }
          if (iVar5 < 0) {
            p_Var8 = *(_Rb_tree_node **)(p_Var2 + 0xc);
          }
          else {
            p_Var8 = *(_Rb_tree_node **)(p_Var2 + 8);
            p_Var3 = p_Var2;
          }
          p_Var2 = p_Var8;
        } while (p_Var8 != (_Rb_tree_node *)0x0);
        if (p_Var3 == (_Rb_tree_node *)&local_6c) goto LAB_00063cbe;
        uVar9 = *(uint *)(p_Var3 + 0x14);
        if (uVar9 < 4) {
          if (uVar9 != 0) {
            sVar1 = uVar9;
            goto LAB_00063c14;
          }
LAB_00063c1c:
          iVar5 = 4 - uVar9;
        }
        else {
          sVar1 = 4;
LAB_00063c14:
          iVar5 = memcmp((java *)&local_50,*(void **)(p_Var3 + 0x10),sVar1);
          if (iVar5 == 0) goto LAB_00063c1c;
        }
        if (iVar5 < 0) goto LAB_00063cbe;
        if (param_2 != 0) goto LAB_00063cdc;
LAB_00063c2a:
        pDVar4 = *(Descriptor **)(iVar7 + 0xc);
      }
      ClassName_abi_cxx11_((java *)&local_40,pDVar4);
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
            goto LAB_00063c58;
          }
        }
        local_40 = (_Rb_tree_node *)&local_38;
      }
LAB_00063c58:
      local_3c = 0;
      *local_40 = (_Rb_tree_node)0x0;
      if (local_40 != (_Rb_tree_node *)&local_38) {
        operator_delete(local_40);
      }
      if (local_58 != (java *)&local_50) {
        operator_delete(local_58);
      }
      google::protobuf::io::Printer::Print(param_3,(char *)a_Stack_70);
      std::
      _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::_M_erase(a_Stack_70,local_68);
      iVar10 = iVar10 + 1;
      iVar5 = *(int *)this;
    } while (iVar10 < *(int *)(iVar5 + 0x10));
  }
  google::protobuf::io::Printer::Print((char *)param_3);
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_3);
  return;
}
