// 功能：实现 attributeNS：处理相关业务逻辑；调用 QDomElement::attributeNS、FUN_00021d28、FUN_0001dac0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：attributeNS
// 地址：0x1dae4
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomElement::attributeNS(QString, QString const&, QString const&) const */

undefined4 *
QDomElement::attributeNS
          (undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
          undefined4 *param_5)

{
  if (*param_2 == 0) {
    *param_1 = *param_5;
    FUN_00021d28();
  }
  else {
    FUN_0001dac0();
  }
  return param_1;
}
