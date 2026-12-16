// 功能：QDomDocument：创建 DocumentFragment。
// 名称：createDocumentFragment
// 地址：0x1f23c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomDocument::createDocumentFragment() */

void QDomDocument::createDocumentFragment(void)

{
  QDomDocumentFragment *in_r0;
  void *pvVar1;
  QDomDocumentFragmentPrivate *pQVar2;
  int *in_r1;

  if (*in_r1 == 0) {
    pvVar1 = operator_new(0x44);
    FUN_0001f1c0();
    *in_r1 = (int)pvVar1;
  }
  pQVar2 = (QDomDocumentFragmentPrivate *)FUN_0001e298(*in_r1);
  QDomDocumentFragment::QDomDocumentFragment(in_r0,pQVar2);
  return;
}
