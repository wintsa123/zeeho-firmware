// 功能：QDomElement：设置 AttributeNS。
// 名称：setAttributeNS
// 地址：0x20780
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomElement::setAttributeNS(QString, QString const&, double) */

void QDomElement::setAttributeNS(int *param_1,undefined4 param_2,undefined4 param_3)

{
  double in_d0;
  int *piVar1;
  undefined4 *local_1c;
  undefined4 uStack_18;

  if (*param_1 != 0) {
    local_1c = &QArrayData::shared_null;
    piVar1 = param_1;
    uStack_18 = param_3;
    QString::setNum(in_d0,(char)&local_1c,0x67);
    FUN_0002064c(*param_1,param_2,param_3,&local_1c,piVar1);
    FUN_00021dbe(&local_1c);
  }
  return;
}
