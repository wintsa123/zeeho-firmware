// 功能：在使用中节点列表中线性查找给定节点并交换移除，标记该节点不再属于待删除集合。
// 名称：MarkInUse
// 地址：0x388e46
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLDocument::MarkInUse(Aws::External::tinyxml2::XMLNode*) */

void __thiscall Aws::External::tinyxml2::XMLDocument::MarkInUse(XMLDocument *this,XMLNode *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int local_c;

  local_c = 0;
  while( true ) {
    iVar1 = DynArray<Aws::External::tinyxml2::XMLNode*,10>::Size
                      ((DynArray<Aws::External::tinyxml2::XMLNode*,10> *)(this + 0x58));
    if (iVar1 <= local_c) {
      return;
    }
    puVar2 = (undefined4 *)
             DynArray<Aws::External::tinyxml2::XMLNode*,10>::operator[]
                       ((DynArray<Aws::External::tinyxml2::XMLNode*,10> *)(this + 0x58),local_c);
    if (param_1 == (XMLNode *)*puVar2) break;
    local_c = local_c + 1;
  }
  DynArray<Aws::External::tinyxml2::XMLNode*,10>::SwapRemove
            ((DynArray<Aws::External::tinyxml2::XMLNode*,10> *)(this + 0x58),local_c);
  return;
}
