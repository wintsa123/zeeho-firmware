// 功能：实现 GenerateFieldAccessorDefinitions：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::MessageGenerator::GenerateFieldAccessorDefinitions、google::protobuf::io::Printer::Print、FUN_0004a680、SetCommonFieldVariables、std::__cxx11::string::_M_construct<char_const*>，使用字…
// 名称：GenerateFieldAccessorDefinitions
// 地址：0x4bbbc
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::MessageGenerator::GenerateFieldAccessorDefinitions(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::cpp::MessageGenerator::GenerateFieldAccessorDefinitions
          (MessageGenerator *this,Printer *param_1)

{
  undefined1 *puVar1;
  _Rb_tree_node *p_Var2;
  char *__s;
  int *piVar3;
  _Rb_tree_node *p_Var4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  FieldDescriptor *pFVar9;
  _Rb_tree_node *p_Var10;
  uint uVar11;
  int local_b4;
  undefined1 auStack_7c [4];
  map amStack_78 [4];
  undefined4 local_74;
  _Rb_tree_node *local_70;
  _Rb_tree_node *local_6c;
  _Rb_tree_node *local_68;
  undefined4 local_64;
  undefined1 *local_60;
  uint local_5c;
  undefined1 auStack_58 [16];
  _Rb_tree_node *local_48;
  size_t local_44;
  undefined4 local_40 [7];

  google::protobuf::io::Printer::Print((char *)param_1,"// $classname$\n\n",(string *)0x71bec);
  iVar5 = *(int *)this;
  if (0 < *(int *)(iVar5 + 0x18)) {
    local_b4 = 0;
    do {
      pFVar9 = (FieldDescriptor *)(local_b4 * 0x48 + *(int *)(iVar5 + 0x1c));
      FUN_0004a680(param_1,pFVar9);
      local_74 = 0;
      local_70 = (_Rb_tree_node *)0x0;
      local_64 = 0;
      local_6c = (_Rb_tree_node *)&local_74;
      local_68 = (_Rb_tree_node *)&local_74;
      SetCommonFieldVariables(pFVar9,amStack_78,(Options *)(this + 0x1c));
      if (*(int *)(pFVar9 + 0x1c) == 3) {
        google::protobuf::io::Printer::Print((map *)param_1,(char *)amStack_78);
      }
      else {
        local_60 = auStack_58;
        std::__cxx11::string::_M_construct<char_const*>
                  ((_Rb_tree_node *)&local_60,"has_array_index","",0);
        uVar7 = local_5c;
        puVar1 = local_60;
        p_Var4 = (_Rb_tree_node *)&local_74;
        if (local_70 == (_Rb_tree_node *)0x0) {
LAB_0004beca:
          local_48 = (_Rb_tree_node *)&local_60;
          p_Var4 = (_Rb_tree_node *)
                   std::
                   _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   ::
                   _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                             (amStack_78,p_Var4,&DAT_0007882c,&local_48,auStack_7c);
        }
        else {
          p_Var2 = local_70;
          do {
            uVar11 = *(uint *)(p_Var2 + 0x14);
            uVar8 = uVar11;
            if (uVar7 <= uVar11) {
              uVar8 = uVar7;
            }
            if ((uVar8 == 0) || (iVar5 = memcmp(*(void **)(p_Var2 + 0x10),puVar1,uVar8), iVar5 == 0)
               ) {
              iVar5 = uVar11 - uVar7;
            }
            if (iVar5 < 0) {
              p_Var10 = *(_Rb_tree_node **)(p_Var2 + 0xc);
            }
            else {
              p_Var10 = *(_Rb_tree_node **)(p_Var2 + 8);
              p_Var4 = p_Var2;
            }
            p_Var2 = p_Var10;
          } while (p_Var10 != (_Rb_tree_node *)0x0);
          if (p_Var4 == (_Rb_tree_node *)&local_74) goto LAB_0004beca;
          uVar11 = *(uint *)(p_Var4 + 0x14);
          uVar8 = uVar7;
          if (uVar11 <= uVar7) {
            uVar8 = uVar11;
          }
          if ((uVar8 == 0) || (iVar5 = memcmp(puVar1,*(void **)(p_Var4 + 0x10),uVar8), iVar5 == 0))
          {
            iVar5 = uVar7 - uVar11;
          }
          if (iVar5 < 0) goto LAB_0004beca;
        }
        google::protobuf::SimpleItoa_abi_cxx11_((int)&local_48);
        p_Var2 = *(_Rb_tree_node **)(p_Var4 + 0x28);
        if (local_48 == (_Rb_tree_node *)local_40) {
          if (local_44 != 0) {
            if (local_44 == 1) {
              *p_Var2 = local_40[0]._0_1_;
              p_Var2 = *(_Rb_tree_node **)(p_Var4 + 0x28);
            }
            else {
              memcpy(p_Var2,(_Rb_tree_node *)local_40,local_44);
              p_Var2 = *(_Rb_tree_node **)(p_Var4 + 0x28);
            }
          }
          *(size_t *)(p_Var4 + 0x2c) = local_44;
          p_Var2[local_44] = (_Rb_tree_node)0x0;
        }
        else {
          *(_Rb_tree_node **)(p_Var4 + 0x28) = local_48;
          if (p_Var2 == p_Var4 + 0x30) {
            *(size_t *)(p_Var4 + 0x2c) = local_44;
            *(undefined4 *)(p_Var4 + 0x30) = local_40[0];
          }
          else {
            *(size_t *)(p_Var4 + 0x2c) = local_44;
            uVar6 = *(undefined4 *)(p_Var4 + 0x30);
            *(undefined4 *)(p_Var4 + 0x30) = local_40[0];
            if (p_Var2 != (_Rb_tree_node *)0x0) {
              local_48 = p_Var2;
              local_40[0] = uVar6;
              goto LAB_0004bd34;
            }
          }
          local_48 = (_Rb_tree_node *)local_40;
        }
LAB_0004bd34:
        local_44 = 0;
        *local_48 = (_Rb_tree_node)0x0;
        if (local_48 != (_Rb_tree_node *)local_40) {
          operator_delete(local_48);
        }
        if (local_60 != auStack_58) {
          operator_delete(local_60);
        }
        local_60 = auStack_58;
        std::__cxx11::string::_M_construct<char_const*>((_Rb_tree_node *)&local_60,"has_mask","",0);
        uVar7 = local_5c;
        puVar1 = local_60;
        p_Var4 = (_Rb_tree_node *)&local_74;
        if (local_70 == (_Rb_tree_node *)0x0) {
LAB_0004bf02:
          local_48 = (_Rb_tree_node *)&local_60;
          p_Var4 = (_Rb_tree_node *)
                   std::
                   _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   ::
                   _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                             (amStack_78,p_Var4,&DAT_0007882c,&local_48,auStack_7c);
          p_Var2 = p_Var4 + 0x28;
          if (pFVar9[0x20] != (FieldDescriptor)0x0) goto LAB_0004bddc;
LAB_0004bf28:
          uVar7 = ((int)pFVar9 - *(int *)(*(int *)(pFVar9 + 0x24) + 0x1c) >> 3) * 0x38e38e39;
        }
        else {
          p_Var2 = local_70;
          do {
            uVar11 = *(uint *)(p_Var2 + 0x14);
            uVar8 = uVar11;
            if (uVar7 <= uVar11) {
              uVar8 = uVar7;
            }
            if ((uVar8 == 0) || (iVar5 = memcmp(*(void **)(p_Var2 + 0x10),puVar1,uVar8), iVar5 == 0)
               ) {
              iVar5 = uVar11 - uVar7;
            }
            if (iVar5 < 0) {
              p_Var10 = *(_Rb_tree_node **)(p_Var2 + 0xc);
            }
            else {
              p_Var10 = *(_Rb_tree_node **)(p_Var2 + 8);
              p_Var4 = p_Var2;
            }
            p_Var2 = p_Var10;
          } while (p_Var10 != (_Rb_tree_node *)0x0);
          if (p_Var4 == (_Rb_tree_node *)&local_74) goto LAB_0004bf02;
          uVar11 = *(uint *)(p_Var4 + 0x14);
          uVar8 = uVar7;
          if (uVar11 <= uVar7) {
            uVar8 = uVar11;
          }
          if ((uVar8 == 0) || (iVar5 = memcmp(puVar1,*(void **)(p_Var4 + 0x10),uVar8), iVar5 == 0))
          {
            iVar5 = uVar7 - uVar11;
          }
          if (iVar5 < 0) goto LAB_0004bf02;
          p_Var2 = p_Var4 + 0x28;
          if (pFVar9[0x20] == (FieldDescriptor)0x0) goto LAB_0004bf28;
LAB_0004bddc:
          if (*(int *)(pFVar9 + 0x28) == 0) {
            uVar7 = ((int)pFVar9 - *(int *)(*(int *)(pFVar9 + 0x10) + 0x40) >> 3) * 0x38e38e39;
          }
          else {
            uVar7 = ((int)pFVar9 - *(int *)(*(int *)(pFVar9 + 0x28) + 0x3c) >> 3) * 0x38e38e39;
          }
        }
        uVar8 = uVar7 & 0x1f;
        if (-1 < (int)-uVar7) {
          uVar8 = -(-uVar7 & 0x1f);
        }
        __s = (char *)google::protobuf::FastHex32ToBuffer(1 << (uVar8 & 0xff),(char *)&local_48);
        strlen(__s);
        std::__cxx11::string::_M_replace((uint)p_Var2,0,*(char **)(p_Var4 + 0x2c),(uint)__s);
        if (local_60 != auStack_58) {
          operator_delete(local_60);
        }
        google::protobuf::io::Printer::Print((map *)param_1,(char *)amStack_78);
      }
      google::protobuf::io::Printer::Print((map *)param_1,(char *)amStack_78);
      google::protobuf::io::Printer::Indent();
      piVar3 = (int *)FieldGeneratorMap::get((FieldGeneratorMap *)(this + 0x38),pFVar9);
      (**(code **)(*piVar3 + 0x18))(piVar3,param_1);
      google::protobuf::io::Printer::Outdent();
      if (*(int *)(pFVar9 + 0x1c) != 3) {
        google::protobuf::io::Printer::Print((map *)param_1,(char *)amStack_78);
      }
      google::protobuf::io::Printer::Print((char *)param_1);
      piVar3 = (int *)FieldGeneratorMap::get((FieldGeneratorMap *)(this + 0x38),pFVar9);
      (**(code **)(*piVar3 + 0x10))(piVar3,param_1);
      google::protobuf::io::Printer::Print((char *)param_1);
      std::
      _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)amStack_78,local_70);
      iVar5 = *(int *)this;
      local_b4 = local_b4 + 1;
    } while (local_b4 < *(int *)(iVar5 + 0x18));
  }
  return;
}
