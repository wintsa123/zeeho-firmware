// 功能：实现 FindLastLessOrEqual：检查条件或比较数据并返回判断结果；调用 memcmp、std::_Rb_tree_decrement，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FindLastLessOrEqual
// 地址：0x7fd8c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SimpleDescriptorDatabase::DescriptorIndex<std::pair<void const*, int>
   >::FindLastLessOrEqual(std::__cxx11::string const&) */

_Rb_tree_node_base * __thiscall
google::protobuf::SimpleDescriptorDatabase::DescriptorIndex<std::pair<void_const*,int>>::
FindLastLessOrEqual(DescriptorIndex<std::pair<void_const*,int>> *this,string *param_1)

{
  int iVar1;
  uint __n;
  DescriptorIndex<std::pair<void_const*,int>> *pDVar2;
  DescriptorIndex<std::pair<void_const*,int>> *pDVar3;
  DescriptorIndex<std::pair<void_const*,int>> *pDVar4;
  uint uVar5;
  uint uVar6;
  void *__s1;

  pDVar4 = this + 0x1c;
  if (*(DescriptorIndex<std::pair<void_const*,int>> **)(this + 0x20) !=
      (DescriptorIndex<std::pair<void_const*,int>> *)0x0) {
    __s1 = *(void **)param_1;
    uVar6 = *(uint *)(param_1 + 4);
    pDVar2 = *(DescriptorIndex<std::pair<void_const*,int>> **)(this + 0x20);
    do {
      uVar5 = *(uint *)(pDVar2 + 0x14);
      __n = uVar6;
      if (uVar5 <= uVar6) {
        __n = uVar5;
      }
      if ((__n == 0) || (iVar1 = memcmp(__s1,*(void **)(pDVar2 + 0x10),__n), iVar1 == 0)) {
        iVar1 = uVar6 - uVar5;
      }
      if (iVar1 < 0) {
        pDVar3 = *(DescriptorIndex<std::pair<void_const*,int>> **)(pDVar2 + 8);
        pDVar4 = pDVar2;
      }
      else {
        pDVar3 = *(DescriptorIndex<std::pair<void_const*,int>> **)(pDVar2 + 0xc);
      }
      pDVar2 = pDVar3;
    } while (pDVar3 != (DescriptorIndex<std::pair<void_const*,int>> *)0x0);
  }
  if (*(_Rb_tree_node_base **)(this + 0x24) != (_Rb_tree_node_base *)pDVar4) {
    pDVar4 = (DescriptorIndex<std::pair<void_const*,int>> *)
             std::_Rb_tree_decrement((_Rb_tree_node_base *)pDVar4);
  }
  return (_Rb_tree_node_base *)pDVar4;
}
