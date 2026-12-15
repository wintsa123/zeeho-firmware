// 功能：实现 AddJarManifest：设置、写入或发送数据；调用 google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl::AddJarManifest、std::__cxx11::string::_M_construct<char_const*>、memcmp、operator_new、_M_get_insert_hint_unique_pos，使用字符串 "META-INF/MANIFEST.MF"，并访问全局量 LAB_…
// 名称：AddJarManifest
// 地址：0x37c18
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl::AddJarManifest() */

void __thiscall
google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl::AddJarManifest
          (GeneratorContextImpl *this)

{
  uint uVar1;
  int iVar2;
  _Rb_tree_node *p_Var3;
  GeneratorContextImpl *pGVar4;
  int *piVar5;
  uint uVar6;
  GeneratorContextImpl *pGVar7;
  GeneratorContextImpl *pGVar8;
  GeneratorContextImpl *pGVar9;
  uint *__s2;
  uint uVar10;
  bool bVar11;
  _Rb_tree_node_base *local_48;
  _Rb_tree_node_base *p_Stack_44;
  uint *local_40;
  uint local_3c;
  uint local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  local_40 = &local_38;
  std::__cxx11::string::_M_construct<char_const*>(&local_40,"META-INF/MANIFEST.MF","",0);
  uVar1 = local_3c;
  __s2 = local_40;
  pGVar9 = this + 8;
  if (*(GeneratorContextImpl **)(this + 0xc) != (GeneratorContextImpl *)0x0) {
    pGVar7 = *(GeneratorContextImpl **)(this + 0xc);
    pGVar4 = pGVar9;
    do {
      uVar10 = *(uint *)(pGVar7 + 0x14);
      uVar6 = uVar10;
      if (uVar1 <= uVar10) {
        uVar6 = uVar1;
      }
      if ((uVar6 == 0) || (iVar2 = memcmp(*(void **)(pGVar7 + 0x10),__s2,uVar6), iVar2 == 0)) {
        iVar2 = uVar10 - uVar1;
      }
      if (iVar2 < 0) {
        pGVar8 = *(GeneratorContextImpl **)(pGVar7 + 0xc);
      }
      else {
        pGVar8 = *(GeneratorContextImpl **)(pGVar7 + 8);
        pGVar4 = pGVar7;
      }
      pGVar7 = pGVar8;
    } while (pGVar8 != (GeneratorContextImpl *)0x0);
    bVar11 = pGVar9 != pGVar4;
    pGVar9 = pGVar4;
    if (bVar11) {
      uVar10 = *(uint *)(pGVar4 + 0x14);
      uVar6 = uVar1;
      if (uVar10 <= uVar1) {
        uVar6 = uVar10;
      }
      if ((uVar6 == 0) || (iVar2 = memcmp(__s2,*(void **)(pGVar4 + 0x10),uVar6), iVar2 == 0)) {
        iVar2 = uVar1 - uVar10;
      }
      if (-1 < iVar2) goto LAB_00037c98;
    }
  }
  p_Var3 = operator_new(0x2c);
  *(_Rb_tree_node **)(p_Var3 + 0x10) = p_Var3 + 0x18;
  if (local_40 == &local_38) {
    *(uint *)(p_Var3 + 0x18) = local_38;
    *(undefined4 *)(p_Var3 + 0x1c) = uStack_34;
    *(undefined4 *)(p_Var3 + 0x20) = uStack_30;
    *(undefined4 *)(p_Var3 + 0x24) = uStack_2c;
  }
  else {
    *(uint **)(p_Var3 + 0x10) = local_40;
    *(uint *)(p_Var3 + 0x18) = local_38;
  }
  *(uint *)(p_Var3 + 0x14) = local_3c;
  *(undefined4 *)(p_Var3 + 0x28) = 0;
  local_3c = 0;
  local_38 = local_38 & 0xffffff00;
  local_40 = &local_38;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string*>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string*>>>
  ::_M_get_insert_hint_unique_pos
            (&local_48,
             (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string*>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string*>>>
              *)(this + 4),pGVar9,p_Var3 + 0x10);
  if (p_Stack_44 == (_Rb_tree_node_base *)0x0) {
    if (p_Var3 + 0x18 != *(_Rb_tree_node **)(p_Var3 + 0x10)) {
      operator_delete(*(_Rb_tree_node **)(p_Var3 + 0x10));
    }
    operator_delete(p_Var3);
    pGVar4 = (GeneratorContextImpl *)local_48;
  }
  else {
    pGVar4 = (GeneratorContextImpl *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string*>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string*>>>
             ::_M_insert_node((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string*>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string*>>>
                               *)(this + 4),local_48,p_Stack_44,p_Var3);
  }
  __s2 = local_40;
LAB_00037c98:
  if (__s2 != &local_38) {
    operator_delete(__s2);
  }
  if (*(int *)(pGVar4 + 0x28) == 0) {
    piVar5 = operator_new(0x18);
    *piVar5 = (int)(piVar5 + 2);
    std::__cxx11::string::_M_construct<char_const*>
              (piVar5,"Manifest-Version: 1.0\nCreated-By: 1.6.0 (protoc)\n\n","",0);
    *(int **)(pGVar4 + 0x28) = piVar5;
    return;
  }
  return;
}
