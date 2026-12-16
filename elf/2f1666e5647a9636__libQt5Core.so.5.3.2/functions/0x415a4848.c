// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDataStream::status、QDataStream::resetStatus、FUN_415a45dc、FUN_415a47f8、QHashData::willGrow，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415a4848
// 地址：0x415a4848
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QDataStream * FUN_415a4848(QDataStream *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  QDataStream *pQVar3;
  int *piVar4;
  int extraout_r1;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint local_40;
  undefined1 *local_3c;
  int local_38 [2];
  undefined4 local_30;

  iVar1 = QDataStream::status(param_1);
  uVar7 = 0;
  QDataStream::resetStatus(param_1);
  local_38[0] = *param_2;
  *param_2 = (int)QHashData::shared_null;
  FUN_415a45dc((QVariant *)local_38);
  QDataStream::operator>>(param_1,(int *)&local_40);
  while ((uVar7 < local_40 && (iVar2 = QDataStream::status(param_1), iVar2 == 0))) {
    local_3c = QArrayData::shared_null;
    local_30 = 0x80000000;
    local_38[0] = iVar2;
    pQVar3 = (QDataStream *)operator>>(param_1,(QString *)&local_3c);
    operator>>(pQVar3,(QVariant *)local_38);
    FUN_415a47f8(param_2);
    QHashData::willGrow((QHashData *)*param_2);
    iVar2 = qHash((QString *)&local_3c,*(uint *)(*param_2 + 0x1c));
    iVar5 = *param_2;
    if (*(int *)(iVar5 + 0x18) == 0) {
      piVar6 = param_2;
    }
    else {
      __aeabi_uidivmod();
      piVar6 = (int *)(*(int *)(iVar5 + 4) + extraout_r1 * 4);
      while ((iVar5 = *piVar6, iVar5 != *param_2 &&
             ((iVar2 != *(int *)(iVar5 + 4) ||
              (iVar5 = operator==((QString *)&local_3c,(QString *)(iVar5 + 8)), iVar5 == 0))))) {
        piVar6 = (int *)*piVar6;
      }
    }
    piVar4 = (int *)QHashData::allocateNode((QHashData *)*param_2,8);
    *piVar4 = *piVar6;
    piVar4[1] = iVar2;
    piVar4[2] = (int)local_3c;
    FUN_414d5462();
    QVariant::QVariant((QVariant *)(piVar4 + 4),(QVariant *)local_38);
    iVar2 = *param_2;
    *piVar6 = (int)piVar4;
    uVar7 = uVar7 + 1;
    *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
    QVariant::~QVariant((QVariant *)local_38);
    FUN_414d7bdc((QString *)&local_3c);
  }
  iVar2 = QDataStream::status(param_1);
  if (iVar2 != 0) {
    local_38[0] = *param_2;
    *param_2 = (int)QHashData::shared_null;
    FUN_415a45dc((QVariant *)local_38);
  }
  if (iVar1 != 0) {
    QDataStream::setStatus(param_1,iVar1);
  }
  return param_1;
}
