// 功能：调用 operator_new 分配对象存储空间。
// 名称：CreateUnlinkedNode<Aws::External::tinyxml2::XMLDeclaration,52>
// 地址：0x3b3b20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLDeclaration*
   Aws::External::tinyxml2::XMLDocument::CreateUnlinkedNode<Aws::External::tinyxml2::XMLDeclaration,
   52>(Aws::External::tinyxml2::MemPoolT<52>&) */

XMLDeclaration * __thiscall
Aws::External::tinyxml2::XMLDocument::CreateUnlinkedNode<Aws::External::tinyxml2::XMLDeclaration,52>
          (XMLDocument *this,MemPoolT *param_1)

{
  void *pvVar1;
  XMLDeclaration *this_00;

  pvVar1 = (void *)(**(code **)(*(int *)param_1 + 0xc))(param_1);
  this_00 = operator_new(0x34,pvVar1);
  XMLDeclaration::XMLDeclaration(this_00,this);
  *(MemPoolT **)(this_00 + 0x30) = param_1;
  DynArray<Aws::External::tinyxml2::XMLNode*,10>::Push
            ((DynArray<Aws::External::tinyxml2::XMLNode*,10> *)(this + 0x58),(XMLNode *)this_00);
  return this_00;
}
