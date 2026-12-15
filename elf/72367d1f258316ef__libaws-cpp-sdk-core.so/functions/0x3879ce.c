// 功能：XMLComment::Accept 把自身作为 const XMLComment& 传给 Visitor::Visit 虚接口，由访问者完成该类节点的遍历处理。
// 名称：Accept
// 地址：0x3879ce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLComment::Accept(Aws::External::tinyxml2::XMLVisitor*) const */

undefined4 __thiscall
Aws::External::tinyxml2::XMLComment::Accept(XMLComment *this,XMLVisitor *param_1)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(*(int *)param_1 + 0x20))(param_1,this);
  return uVar1;
}
