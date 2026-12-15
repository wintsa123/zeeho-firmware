// 功能：实现 fromVariantMap：处理相关业务逻辑；调用 QJsonObject::fromVariantMap、QJsonObject、QMapNodeBase::nextNode、QJsonValue::fromVariant、insert，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：fromVariantMap
// 地址：0x4159069e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonObject::fromVariantMap(QMap<QString, QVariant> const&) */

QJsonObject * __thiscall QJsonObject::fromVariantMap(QJsonObject *this,QMap *param_1)

{
  QMapNodeBase *this_00;
  QString aQStack_38 [8];
  QVariant aQStack_30 [20];

  QJsonObject(this);
  if (*(int *)(*(int *)param_1 + 0xc) != 0) {
    for (this_00 = *(QMapNodeBase **)(*(int *)param_1 + 0x14);
        this_00 != (QMapNodeBase *)(*(int *)param_1 + 8);
        this_00 = (QMapNodeBase *)QMapNodeBase::nextNode(this_00)) {
      QJsonValue::fromVariant(aQStack_30);
      insert(aQStack_38,(QJsonValue *)this);
      QJsonValue::~QJsonValue((QJsonValue *)aQStack_30);
    }
  }
  return this;
}
