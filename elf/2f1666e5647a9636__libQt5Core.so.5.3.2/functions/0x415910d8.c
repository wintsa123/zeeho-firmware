// 功能：实现 toVariantList：处理相关业务逻辑；调用 QJsonArray::toVariantList、FUN_4159117c、QJsonValue::QJsonValue、QJsonValue::toVariant、FUN_4156fc5c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：toVariantList
// 地址：0x415910d8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonArray::toVariantList() const */

void QJsonArray::toVariantList(void)

{
  undefined4 *in_r0;
  undefined4 *in_r1;
  int iVar1;
  Base *pBVar2;
  undefined4 local_4c;
  QJsonValue aQStack_48 [16];
  QVariant aQStack_38 [20];

  *in_r0 = QListData::shared_null;
  if (in_r1[1] != 0) {
    iVar1 = 0;
    while( true ) {
      pBVar2 = (Base *)in_r1[1];
      if ((int)(*(uint *)(pBVar2 + 4) >> 1) <= iVar1) break;
      local_4c = FUN_4159117c(pBVar2,iVar1);
      QJsonValue::QJsonValue(aQStack_48,(Data *)*in_r1,pBVar2,(Value *)&local_4c);
      QJsonValue::toVariant();
      FUN_4156fc5c();
      iVar1 = iVar1 + 1;
      ::QVariant::~QVariant(aQStack_38);
      QJsonValue::~QJsonValue(aQStack_48);
    }
  }
  return;
}
