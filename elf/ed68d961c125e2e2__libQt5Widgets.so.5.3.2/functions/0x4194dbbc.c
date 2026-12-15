// 功能：实现 read：查询、读取或获取所需数据；调用 QTableWidgetItem::read、FUN_4194b50c、FUN_4194af7c、FUN_4194b368、FUN_4194b592，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：read
// 地址：0x4194dbbc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidgetItem::read(QDataStream&) */

QDataStream * __thiscall QTableWidgetItem::read(QTableWidgetItem *this,QDataStream *param_1)

{
  int iVar1;
  QTableWidgetItem *pQVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uStack_44;
  int aiStack_40 [2];
  undefined4 auStack_38 [2];
  undefined4 uStack_30;

  pQVar2 = this + 8;
  uStack_44 = *(uint *)pQVar2;
  *(undefined4 **)pQVar2 = &QArrayData::shared_null;
  FUN_4194b50c(aiStack_40);
  FUN_4194af7c(aiStack_40);
  FUN_4194af7c(&uStack_44);
  QDataStream::operator>>(param_1,(int *)&uStack_44);
  iVar1 = *(int *)pQVar2;
  uVar4 = 0;
  uVar3 = *(uint *)(iVar1 + 8) & 0x7fffffff;
  if ((int)uVar3 < (int)uStack_44) {
    uVar4 = 8;
    uVar3 = uStack_44;
  }
  else if (((-1 < *(char *)(iVar1 + 0xb)) && ((int)uStack_44 < *(int *)(iVar1 + 4))) &&
          ((int)uStack_44 < (int)uVar3 >> 1)) {
    uVar4 = 8;
    uVar3 = uStack_44;
  }
  FUN_4194b368(pQVar2,uStack_44,uVar3,uVar4);
  for (uVar3 = 0; uVar3 < uStack_44; uVar3 = uVar3 + 1) {
    aiStack_40[0] = -1;
    uStack_30 = 0x80000000;
    auStack_38[0] = 0;
    QDataStream::operator>>(param_1,aiStack_40);
    operator>>(param_1,(QVariant *)auStack_38);
    FUN_4194b592(pQVar2);
    iVar1 = *(int *)pQVar2;
    iVar5 = uVar3 * 0x18 + *(int *)(iVar1 + 0xc);
    *(int *)(iVar1 + iVar5) = aiStack_40[0];
    ::QVariant::operator=((QVariant *)(iVar1 + iVar5 + 8),(QVariant *)auStack_38);
    ::QVariant::~QVariant((QVariant *)auStack_38);
  }
  return param_1;
}
