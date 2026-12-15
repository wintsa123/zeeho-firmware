// 功能：实现 value：处理相关业务逻辑；调用 QXmlAttributes::value、index、FUN_00029aca、FUN_00021d28，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：value
// 地址：0x23954
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlAttributes::value(QLatin1String) const */

undefined4 *
QXmlAttributes::value(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = index(param_2,param_3,param_4);
  if (iVar1 == -1) {
    *param_1 = &QArrayData::shared_null;
  }
  else {
    iVar1 = FUN_00029aca(param_2 + 4,iVar1);
    *param_1 = *(undefined4 *)(iVar1 + 0xc);
    FUN_00021d28();
  }
  return param_1;
}
