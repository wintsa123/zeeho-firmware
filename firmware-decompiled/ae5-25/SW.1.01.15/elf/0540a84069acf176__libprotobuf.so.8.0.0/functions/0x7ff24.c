// 功能：实现 FindAllExtensionNumbers：查询、读取或获取所需数据；调用 std::__cxx11::string::_M_construct<char*>、memcmp、operator_delete、std::vector<int,std::allocator<int>>::_M_realloc_insert<int_const&>、std::_Rb_tree_increment，操作全局量 LAB_0007ff92、LAB_0007ff96，根据条件分支处理，包含循环遍历。
// 名称：FindAllExtensionNumbers
// 地址：0x7ff24
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SimpleDescriptorDatabase::DescriptorIndex<google::protobuf::FileDescriptorProto
   const*>::FindAllExtensionNumbers(std::__cxx11::string const&, std::vector<int,
   std::allocator<int> >*) */

undefined4 __thiscall
google::protobuf::SimpleDescriptorDatabase::
DescriptorIndex<google::protobuf::FileDescriptorProto_const*>::FindAllExtensionNumbers
          (DescriptorIndex<google::protobuf::FileDescriptorProto_const*> *this,string *param_1,
          vector *param_2)

{
  undefined1 *__s2;
  DescriptorIndex<google::protobuf::FileDescriptorProto_const*> *pDVar1;
  int iVar2;
  DescriptorIndex<google::protobuf::FileDescriptorProto_const*> *pDVar3;
  undefined4 *puVar4;
  size_t __n;
  DescriptorIndex<google::protobuf::FileDescriptorProto_const*> *pDVar5;
  uint __n_00;
  DescriptorIndex<google::protobuf::FileDescriptorProto_const*> *pDVar6;
  undefined4 uVar7;
  void *__s1;
  uint uVar8;
  undefined1 *local_44;
  uint uStack_40;
  undefined1 auStack_3c [16];
  undefined4 local_2c;

  local_44 = auStack_3c;
  std::__cxx11::string::_M_construct<char*>
            (&local_44,*(int *)param_1,*(int *)param_1 + *(int *)(param_1 + 4),0);
  __s2 = local_44;
  pDVar5 = this + 0x34;
  local_2c = 0;
  pDVar3 = pDVar5;
  if (*(DescriptorIndex<google::protobuf::FileDescriptorProto_const*> **)(this + 0x38) ==
      (DescriptorIndex<google::protobuf::FileDescriptorProto_const*> *)0x0) {
    if (local_44 == auStack_3c) {
      return 0;
    }
  }
  else {
    pDVar1 = *(DescriptorIndex<google::protobuf::FileDescriptorProto_const*> **)(this + 0x38);
    do {
      while( true ) {
        pDVar6 = pDVar1;
        __s1 = *(void **)(pDVar6 + 0x10);
        uVar8 = *(uint *)(pDVar6 + 0x14);
        __n_00 = uVar8;
        if (uStack_40 <= uVar8) {
          __n_00 = uStack_40;
        }
        if (__n_00 == 0) break;
        iVar2 = memcmp(__s1,__s2,__n_00);
        if (iVar2 == 0) {
          iVar2 = uVar8 - uStack_40;
        }
        if (-1 < iVar2) {
          iVar2 = memcmp(__s2,__s1,__n_00);
          if (iVar2 == 0) goto LAB_0007ff92;
          goto LAB_0007ff96;
        }
LAB_0007ffda:
        pDVar1 = *(DescriptorIndex<google::protobuf::FileDescriptorProto_const*> **)(pDVar6 + 0xc);
        if (*(DescriptorIndex<google::protobuf::FileDescriptorProto_const*> **)(pDVar6 + 0xc) ==
            (DescriptorIndex<google::protobuf::FileDescriptorProto_const*> *)0x0) goto LAB_0007ffa8;
      }
      if ((int)(uVar8 - uStack_40) < 0) goto LAB_0007ffda;
LAB_0007ff92:
      iVar2 = uStack_40 - uVar8;
LAB_0007ff96:
      if ((-1 < iVar2) && (*(int *)(pDVar6 + 0x28) < 0)) goto LAB_0007ffda;
      pDVar1 = *(DescriptorIndex<google::protobuf::FileDescriptorProto_const*> **)(pDVar6 + 8);
      pDVar3 = pDVar6;
    } while (*(DescriptorIndex<google::protobuf::FileDescriptorProto_const*> **)(pDVar6 + 8) !=
             (DescriptorIndex<google::protobuf::FileDescriptorProto_const*> *)0x0);
LAB_0007ffa8:
    if (__s2 == auStack_3c) goto LAB_0007ffb8;
  }
  operator_delete(__s2);
LAB_0007ffb8:
  uVar7 = 0;
  if (pDVar5 != pDVar3) {
    while ((__n = *(size_t *)(pDVar3 + 0x14), __n == *(size_t *)(param_1 + 4) &&
           ((__n == 0 ||
            (iVar2 = memcmp(*(void **)(pDVar3 + 0x10),*(void **)param_1,__n), iVar2 == 0))))) {
      puVar4 = *(undefined4 **)(param_2 + 4);
      if (puVar4 == *(undefined4 **)(param_2 + 8)) {
        std::vector<int,std::allocator<int>>::_M_realloc_insert<int_const&>
                  ((vector<int,std::allocator<int>> *)param_2,puVar4,
                   (_Rb_tree_node_base *)(pDVar3 + 0x28));
      }
      else {
        *puVar4 = *(undefined4 *)(pDVar3 + 0x28);
        *(undefined4 **)(param_2 + 4) = puVar4 + 1;
      }
      uVar7 = 1;
      pDVar3 = (DescriptorIndex<google::protobuf::FileDescriptorProto_const*> *)
               std::_Rb_tree_increment((_Rb_tree_node_base *)pDVar3);
      if (pDVar3 == pDVar5) {
        return 1;
      }
    }
  }
  return uVar7;
}
