// 功能：QDomNode：执行赋值操作。
// 名称：operator=
// 地址：0x1ee2a
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::TEMPNAMEPLACEHOLDERVALUE(QDomNode const&) */

QDomNode * __thiscall QDomNode::operator=(QDomNode *this,QDomNode *param_1)

{
  int iVar1;

  if (*(int *)param_1 != 0) {
    FUN_00021d0e(*(int *)param_1 + 4);
  }
  if (((*(int *)this != 0) && (iVar1 = FUN_00021d8c(*(int *)this + 4), iVar1 == 0)) &&
     (*(int **)this != (int *)0x0)) {
    (**(code **)(**(int **)this + 4))();
  }
  *(undefined4 *)this = *(undefined4 *)param_1;
  return this;
}
