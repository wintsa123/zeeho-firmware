// 功能：实现 fromVariantList：处理相关业务逻辑；调用 QJsonArray::fromVariantList、QJsonArray、QJsonValue::fromVariant、append、QJsonValue::~QJsonValue，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：fromVariantList
// 地址：0x41590eb2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonArray::fromVariantList(QList<QVariant> const&) */

QJsonArray * __thiscall QJsonArray::fromVariantList(QJsonArray *this,QList *param_1)

{
  int iVar1;
  QVariant aQStack_28 [20];

  QJsonArray(this);
  for (iVar1 = *(int *)param_1 + 0x10 + *(int *)(*(int *)param_1 + 8) * 4;
      iVar1 != *(int *)param_1 + 0x10 + *(int *)(*(int *)param_1 + 0xc) * 4; iVar1 = iVar1 + 4) {
    QJsonValue::fromVariant(aQStack_28);
    append(this,(QJsonValue *)aQStack_28);
    QJsonValue::~QJsonValue((QJsonValue *)aQStack_28);
  }
  return this;
}
