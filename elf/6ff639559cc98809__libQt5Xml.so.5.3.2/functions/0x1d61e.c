// 功能：QDomNode：追加 Child。
// 名称：appendChild
// 地址：0x1d61e
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::appendChild(QDomNode const&) */

QDomNode * QDomNode::appendChild(QDomNode *param_1)

{
  int *piVar1;
  QDomNodePrivate *pQVar2;
  int *in_r1;
  undefined4 *in_r2;
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  piVar1 = (int *)*in_r1;
  if (piVar1 == (int *)0x0) {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = '.';
    local_1c[5] = '\n';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/xml/dom/qdom.cpp";
    local_10 = "QDomNode QDomNode::appendChild(const QDomNode&)";
    local_c = "default";
    QMessageLogger::warning(local_1c,"Calling appendChild() on a null node does nothing.");
    QDomNode(param_1);
  }
  else {
    pQVar2 = (QDomNodePrivate *)(**(code **)(*piVar1 + 0x1c))(piVar1,*in_r2);
    QDomNode(param_1,pQVar2);
  }
  return param_1;
}
