// 功能：QJsonDocument：比较两个值是否相等。
// 名称：operator==
// 地址：0x4158f73c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonDocument::TEMPNAMEPLACEHOLDERVALUE(QJsonDocument const&) const */

undefined4 __thiscall QJsonDocument::operator==(QJsonDocument *this,QJsonDocument *param_1)

{
  undefined4 uVar1;
  Data *pDVar2;
  Array *pAVar3;
  uint uVar4;
  Data *pDVar5;
  QJsonObject aQStack_28 [8];
  QJsonObject aQStack_20 [12];

  pDVar5 = *(Data **)param_1;
  pDVar2 = *(Data **)this;
  if (pDVar2 == pDVar5) {
    return 1;
  }
  if (pDVar2 != (Data *)0x0) {
    if (pDVar5 == (Data *)0x0) {
      return 0;
    }
    uVar4 = *(uint *)(*(int *)(pDVar2 + 8) + 0xc) & 1;
    if (uVar4 == (*(uint *)(*(int *)(pDVar5 + 8) + 0xc) & 1)) {
      pAVar3 = (Array *)(*(int *)(pDVar2 + 8) + 8);
      if (uVar4 == 0) {
        QJsonArray::QJsonArray((QJsonArray *)aQStack_28,pDVar2,pAVar3);
        QJsonArray::QJsonArray
                  ((QJsonArray *)aQStack_20,*(Data **)param_1,
                   (Array *)(*(int *)(*(Data **)param_1 + 8) + 8));
        uVar1 = QJsonArray::operator==((QJsonArray *)aQStack_28,(QJsonArray *)aQStack_20);
        QJsonArray::~QJsonArray((QJsonArray *)aQStack_20);
        QJsonArray::~QJsonArray((QJsonArray *)aQStack_28);
        return uVar1;
      }
      QJsonObject::QJsonObject(aQStack_28,pDVar2,(Object *)pAVar3);
      QJsonObject::QJsonObject
                (aQStack_20,*(Data **)param_1,(Object *)(*(int *)(*(Data **)param_1 + 8) + 8));
      uVar1 = QJsonObject::operator==(aQStack_28,aQStack_20);
      QJsonObject::~QJsonObject(aQStack_20);
      QJsonObject::~QJsonObject(aQStack_28);
      return uVar1;
    }
  }
  return 0;
}
