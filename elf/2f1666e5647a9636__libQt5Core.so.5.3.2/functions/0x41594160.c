// 功能：实现 indexOf：处理相关业务逻辑；调用 QFactoryLoader::indexOf、metaData、FUN_41594eb4、FUN_414d7bdc、QJsonObject::value，操作全局量 DAT_41688040、DAT_41688064，根据条件分支处理，包含循环遍历。
// 名称：indexOf
// 地址：0x41594160
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFactoryLoader::indexOf(QString const&) const */

int __thiscall QFactoryLoader::indexOf(QFactoryLoader *this,QString *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_78;
  undefined *local_5c;
  undefined *local_58;
  int local_54;
  undefined1 *local_50;
  QString aQStack_4c [4];
  QJsonObject aQStack_48 [8];
  QJsonArray aQStack_40 [8];
  QString aQStack_38 [20];

  local_5c = &DAT_41688040;
  local_58 = &DAT_41688064;
  metaData();
  iVar3 = 0;
  do {
    if (*(int *)(local_54 + 0xc) - *(int *)(local_54 + 8) <= iVar3) {
      iVar3 = -1;
LAB_4159423c:
      FUN_41594eb4(&local_54);
      FUN_414d7bdc(&local_58);
      FUN_414d7bdc(&local_5c);
      return iVar3;
    }
    QJsonObject::value(aQStack_38);
    QJsonValue::toObject();
    QJsonValue::~QJsonValue((QJsonValue *)aQStack_38);
    QJsonObject::value(aQStack_38);
    QJsonValue::toArray();
    QJsonValue::~QJsonValue((QJsonValue *)aQStack_38);
    iVar1 = QJsonArray::size(aQStack_40);
    for (local_78 = 0; local_78 < iVar1; local_78 = local_78 + 1) {
      QJsonArray::at((int)aQStack_38);
      local_50 = QArrayData::shared_null;
      QJsonValue::toString(aQStack_4c);
      iVar2 = QString::compare(aQStack_4c,param_1,0);
      FUN_414d7bdc(aQStack_4c);
      FUN_414d7bdc(&local_50);
      QJsonValue::~QJsonValue((QJsonValue *)aQStack_38);
      if (iVar2 == 0) {
        QJsonArray::~QJsonArray(aQStack_40);
        QJsonObject::~QJsonObject(aQStack_48);
        goto LAB_4159423c;
      }
    }
    iVar3 = iVar3 + 1;
    QJsonArray::~QJsonArray(aQStack_40);
    QJsonObject::~QJsonObject(aQStack_48);
  } while( true );
}
