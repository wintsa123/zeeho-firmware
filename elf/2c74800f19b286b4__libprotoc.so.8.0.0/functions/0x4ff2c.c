// 功能：实现 GenerateGetPrototype：查询、读取或获取所需数据；调用 google::protobuf::compiler::cpp::ServiceGenerator::GenerateGetPrototype、google::protobuf::io::Printer::Print、std::tuple<std::__cxx11::string&&>,std::tuple<>>、google::protobuf::SimpleItoa_abi_cxx11_、memcpy，操作全局量 DAT_00…
// 名称：GenerateGetPrototype
// 地址：0x4ff2c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::ServiceGenerator::GenerateGetPrototype(google::protobuf::compiler::cpp::ServiceGenerator::RequestOrResponse,
   google::protobuf::io::Printer*) */

void __thiscall
google::protobuf::compiler::cpp::ServiceGenerator::GenerateGetPrototype
          (ServiceGenerator *this,int param_2,map *param_3)

{
  cpp *__dest;
  _Rb_tree_node *p_Var1;
  _Rb_tree_node *p_Var2;
  size_t __n;
  int iVar3;
  undefined4 uVar4;
  _Rb_tree_node *p_Var5;
  uint uVar6;
  int iVar7;
  Descriptor *local_a4;
  ServiceGenerator *local_7c;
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
  undefined1 local_4c;
  _Rb_tree_node *local_40;
  size_t local_3c;
  undefined4 local_38;
  undefined1 local_34;
  undefined1 local_33;

  if (param_2 == 0) {
    google::protobuf::io::Printer::Print(param_3,(char *)(this + 4));
  }
  else {
    google::protobuf::io::Printer::Print(param_3,(char *)(this + 4));
  }
  local_7c = this + 4;
  google::protobuf::io::Printer::Print(param_3,(char *)local_7c);
  iVar3 = *(int *)this;
  if (0 < *(int *)(iVar3 + 0x10)) {
    iVar7 = 0;
    do {
      iVar3 = iVar7 * 0x18 + *(int *)(iVar3 + 0x14);
      if (param_2 == 0) {
        local_a4 = *(Descriptor **)(iVar3 + 0xc);
      }
      else {
        local_a4 = *(Descriptor **)(iVar3 + 0x10);
      }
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
      local_60 = (_Rb_tree_node *)&local_6c;
      local_58 = (cpp *)&local_40;
      local_40 = (_Rb_tree_node *)&local_38;
      iVar3 = std::
              _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::
              _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                        (a_Stack_70,(_Rb_tree_node *)&local_6c,&DAT_0007b580,
                         (_Rb_tree_node *)&local_58,auStack_74);
      google::protobuf::SimpleItoa_abi_cxx11_((int)&local_58);
      __dest = *(cpp **)(iVar3 + 0x28);
      if (local_58 == (cpp *)&local_50) {
        if (local_54 != 0) {
          if (local_54 == 1) {
            *__dest = local_50._0_1_;
            __dest = *(cpp **)(iVar3 + 0x28);
          }
          else {
            memcpy(__dest,(cpp *)&local_50,local_54);
            __dest = *(cpp **)(iVar3 + 0x28);
          }
        }
        *(size_t *)(iVar3 + 0x2c) = local_54;
        __dest[local_54] = (cpp)0x0;
      }
      else {
        *(cpp **)(iVar3 + 0x28) = local_58;
        if (__dest == (cpp *)(iVar3 + 0x30)) {
          *(size_t *)(iVar3 + 0x2c) = local_54;
          *(undefined4 *)(iVar3 + 0x30) = local_50;
        }
        else {
          *(size_t *)(iVar3 + 0x2c) = local_54;
          uVar4 = *(undefined4 *)(iVar3 + 0x30);
          *(undefined4 *)(iVar3 + 0x30) = local_50;
          if (__dest != (cpp *)0x0) {
            local_58 = __dest;
            local_50 = uVar4;
            goto LAB_00050022;
          }
        }
        local_58 = (cpp *)&local_50;
      }
LAB_00050022:
      local_54 = 0;
      *local_58 = (cpp)0x0;
      if (local_58 != (cpp *)&local_50) {
        operator_delete(local_58);
      }
      if (local_40 != (_Rb_tree_node *)&local_38) {
        operator_delete(local_40);
      }
      local_58 = (cpp *)&local_50;
      local_50 = 0x65707974;
      local_54 = 4;
      local_4c = 0;
      p_Var2 = (_Rb_tree_node *)&local_6c;
      if (local_68 == (_Rb_tree_node *)0x0) {
LAB_00050136:
        local_40 = (_Rb_tree_node *)&local_58;
        p_Var2 = (_Rb_tree_node *)
                 std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                           (a_Stack_70,p_Var2,&DAT_0007b580,(cpp *)&local_40,auStack_74);
      }
      else {
        p_Var1 = local_68;
        do {
          uVar6 = *(uint *)(p_Var1 + 0x14);
          if (uVar6 < 5) {
            if (uVar6 != 0) {
              iVar3 = memcmp(*(void **)(p_Var1 + 0x10),(cpp *)&local_50,uVar6);
              goto joined_r0x00050080;
            }
LAB_0005005e:
            iVar3 = uVar6 - 4;
          }
          else {
            iVar3 = memcmp(*(void **)(p_Var1 + 0x10),(cpp *)&local_50,4);
joined_r0x00050080:
            if (iVar3 == 0) goto LAB_0005005e;
          }
          if (iVar3 < 0) {
            p_Var5 = *(_Rb_tree_node **)(p_Var1 + 0xc);
          }
          else {
            p_Var5 = *(_Rb_tree_node **)(p_Var1 + 8);
            p_Var2 = p_Var1;
          }
          p_Var1 = p_Var5;
        } while (p_Var5 != (_Rb_tree_node *)0x0);
        if (p_Var2 == (_Rb_tree_node *)&local_6c) goto LAB_00050136;
        uVar6 = *(uint *)(p_Var2 + 0x14);
        if (uVar6 < 4) {
          if (uVar6 != 0) {
            __n = uVar6;
            goto LAB_000500a8;
          }
LAB_000500b0:
          iVar3 = 4 - uVar6;
        }
        else {
          __n = 4;
LAB_000500a8:
          iVar3 = memcmp((cpp *)&local_50,*(void **)(p_Var2 + 0x10),__n);
          if (iVar3 == 0) goto LAB_000500b0;
        }
        if (iVar3 < 0) goto LAB_00050136;
      }
      ClassName_abi_cxx11_((cpp *)&local_40,local_a4,true);
      p_Var1 = *(_Rb_tree_node **)(p_Var2 + 0x28);
      if (local_40 == (_Rb_tree_node *)&local_38) {
        if (local_3c != 0) {
          if (local_3c == 1) {
            *p_Var1 = local_38._0_1_;
            p_Var1 = *(_Rb_tree_node **)(p_Var2 + 0x28);
          }
          else {
            memcpy(p_Var1,(_Rb_tree_node *)&local_38,local_3c);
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
          *(undefined4 *)(p_Var2 + 0x30) = local_38;
        }
        else {
          *(size_t *)(p_Var2 + 0x2c) = local_3c;
          uVar4 = *(undefined4 *)(p_Var2 + 0x30);
          *(undefined4 *)(p_Var2 + 0x30) = local_38;
          if (p_Var1 != (_Rb_tree_node *)0x0) {
            local_40 = p_Var1;
            local_38 = uVar4;
            goto LAB_000500e6;
          }
        }
        local_40 = (_Rb_tree_node *)&local_38;
      }
LAB_000500e6:
      local_3c = 0;
      *local_40 = (_Rb_tree_node)0x0;
      if (local_40 != (_Rb_tree_node *)&local_38) {
        operator_delete(local_40);
      }
      if (local_58 != (cpp *)&local_50) {
        operator_delete(local_58);
      }
      google::protobuf::io::Printer::Print(param_3,(char *)a_Stack_70);
      std::
      _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::_M_erase(a_Stack_70,local_68);
      iVar7 = iVar7 + 1;
      iVar3 = *(int *)this;
    } while (iVar7 < *(int *)(iVar3 + 0x10));
  }
  google::protobuf::io::Printer::Print(param_3,(char *)local_7c);
  return;
}
