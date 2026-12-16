// 功能：以父节点深度计算缩进后打开当前元素，遍历其属性链表逐个 PushAttribute，返回 true 继续遍历子节点。
// 名称：VisitEnter
// 地址：0x38a032
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLPrinter::VisitEnter(Aws::External::tinyxml2::XMLElement const&,
   Aws::External::tinyxml2::XMLAttribute const*) */

undefined4 __thiscall
Aws::External::tinyxml2::XMLPrinter::VisitEnter
          (XMLPrinter *this,XMLElement *param_1,XMLAttribute *param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  XMLAttribute *local_24;
  int local_14;

  local_14 = 0;
  iVar1 = XMLNode::Parent((XMLNode *)param_1);
  if (iVar1 != 0) {
    piVar2 = (int *)XMLNode::Parent((XMLNode *)param_1);
    local_14 = (**(code **)(*piVar2 + 0x18))(piVar2);
  }
  if (local_14 == 0) {
    bVar5 = this[0x4d] != (XMLPrinter)0x0;
  }
  else {
    iVar1 = (**(code **)(*(int *)this + 0x2c))(this,local_14);
    bVar5 = iVar1 != 0;
  }
  pcVar3 = (char *)XMLElement::Name(param_1);
  OpenElement(this,pcVar3,bVar5);
  for (local_24 = param_2; local_24 != (XMLAttribute *)0x0;
      local_24 = (XMLAttribute *)XMLAttribute::Next(local_24)) {
    pcVar3 = (char *)XMLAttribute::Name(local_24);
    pcVar4 = (char *)XMLAttribute::Value(local_24);
    PushAttribute(this,pcVar3,pcVar4);
  }
  return 1;
}
