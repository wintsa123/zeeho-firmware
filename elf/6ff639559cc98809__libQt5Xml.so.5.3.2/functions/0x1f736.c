// 功能：QDomNamedNodeMap：执行赋值操作。
// 名称：operator=
// 地址：0x1f736
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNamedNodeMap::TEMPNAMEPLACEHOLDERVALUE(QDomNamedNodeMap const&) */

QDomNamedNodeMap * __thiscall
QDomNamedNodeMap::operator=(QDomNamedNodeMap *this,QDomNamedNodeMap *param_1)

{
  int iVar1;
  void *pvVar2;

  if (*(int *)param_1 != 0) {
    FUN_00021d0e();
  }
  if (((*(int *)this != 0) && (iVar1 = FUN_00021d8c(), iVar1 == 0)) &&
     (pvVar2 = *(void **)this, pvVar2 != (void *)0x0)) {
    FUN_0001f724(pvVar2);
    operator_delete(pvVar2);
  }
  *(undefined4 *)this = *(undefined4 *)param_1;
  return this;
}
