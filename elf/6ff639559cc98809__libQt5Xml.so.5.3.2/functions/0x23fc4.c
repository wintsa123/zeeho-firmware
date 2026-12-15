// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QXmlAttributes::QXmlAttributes、QXmlNamespaceSupport::QXmlNamespaceSupport、memset、operator_new、QXmlLocator::QXmlLocator，操作全局量 PTR_FUN_000299c4_1_0003ca74，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00023fc4
// 地址：0x23fc4
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00023fc4(undefined4 *param_1,undefined4 param_2)

{
  QXmlLocator *this;
  QXmlLocator *pQVar1;

  *param_1 = &QArrayData::shared_null;
  param_1[5] = &QArrayData::shared_null;
  param_1[6] = &QArrayData::shared_null;
  param_1[7] = &QArrayData::shared_null;
  param_1[8] = &QArrayData::shared_null;
  param_1[1] = &QMapDataBase::shared_null;
  param_1[2] = &QMapDataBase::shared_null;
  param_1[3] = &QMapDataBase::shared_null;
  param_1[4] = &QMapDataBase::shared_null;
  param_1[10] = &QArrayData::shared_null;
  param_1[0xb] = &QArrayData::shared_null;
  param_1[0xc] = &QArrayData::shared_null;
  param_1[0xd] = &QArrayData::shared_null;
  param_1[0xe] = &QArrayData::shared_null;
  param_1[0xf] = &QArrayData::shared_null;
  QXmlAttributes::QXmlAttributes((QXmlAttributes *)(param_1 + 0x11));
  param_1[0x15] = 0;
  QXmlNamespaceSupport::QXmlNamespaceSupport((QXmlNamespaceSupport *)(param_1 + 0x16));
  param_1[0x17] = &QArrayData::shared_null;
  param_1[0x1c] = &QArrayData::shared_null;
  *(undefined2 *)(param_1 + 0x26) = 0;
  memset(param_1 + 0x29,0,0x200);
  param_1[0xa9] = &QArrayData::shared_null;
  memset(param_1 + 0xac,0,0x200);
  param_1[300] = &QArrayData::shared_null;
  memset(param_1 + 0x12f,0,0x200);
  param_1[0x1af] = &QArrayData::shared_null;
  param_1[0x1b2] = &QArrayData::shared_null;
  param_1[0x1b6] = param_2;
  param_1[0x1d] = 0;
  param_1[0x1b3] = &QHashData::shared_null;
  param_1[0x1b4] = &QHashData::shared_null;
  param_1[0x1b5] = &QHashData::shared_null;
  this = operator_new(8);
  QXmlLocator::QXmlLocator(this);
  pQVar1 = (QXmlLocator *)param_1[0x15];
  *(undefined ***)this = &PTR_FUN_000299c4_1_0003ca74;
  *(undefined4 *)(this + 4) = param_2;
  if (this != pQVar1) {
    param_1[0x15] = this;
    FUN_00029d56();
  }
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x10] = 0x10001;
  return param_1;
}
