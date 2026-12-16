// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDataStream::status、QDataStream::resetStatus、FUN_4156fcfc、FUN_415a5084、FUN_4156f206，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415a50d0
// 地址：0x415a50d0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QDataStream * FUN_415a50d0(QDataStream *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  QDataStream *pQVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  uint local_40;
  undefined1 *local_3c;
  int local_38 [2];
  undefined4 local_30;

  iVar1 = QDataStream::status(param_1);
  uVar7 = 0;
  QDataStream::resetStatus(param_1);
  local_38[0] = *param_2;
  *param_2 = (int)QMapDataBase::shared_null;
  FUN_4156fcfc((QVariant *)local_38);
  QDataStream::operator>>(param_1,(int *)&local_40);
  FUN_415a5084(param_2);
  while ((uVar7 < local_40 && (iVar2 = QDataStream::status(param_1), iVar2 == 0))) {
    local_3c = QArrayData::shared_null;
    local_30 = 0x80000000;
    local_38[0] = iVar2;
    pQVar3 = (QDataStream *)operator>>(param_1,(QString *)&local_3c);
    operator>>(pQVar3,(QVariant *)local_38);
    FUN_415a5084(param_2);
    bVar5 = true;
    iVar2 = *param_2 + 8;
    iVar6 = *(int *)(*param_2 + 0xc);
    while (iVar6 != 0) {
      iVar2 = operator<((QString *)(iVar6 + 0xc),(QString *)&local_3c);
      if (iVar2 != 0) {
        iVar4 = *(int *)(iVar6 + 8);
      }
      else {
        iVar4 = *(int *)(iVar6 + 4);
      }
      bVar5 = iVar2 == 0;
      iVar2 = iVar6;
      iVar6 = iVar4;
    }
    FUN_4156f206(*param_2,(QString *)&local_3c,(QVariant *)local_38,iVar2,bVar5);
    uVar7 = uVar7 + 1;
    QVariant::~QVariant((QVariant *)local_38);
    FUN_414d7bdc((QString *)&local_3c);
  }
  iVar2 = QDataStream::status(param_1);
  if (iVar2 != 0) {
    local_38[0] = *param_2;
    *param_2 = (int)QMapDataBase::shared_null;
    FUN_4156fcfc((QVariant *)local_38);
  }
  if (iVar1 != 0) {
    QDataStream::setStatus(param_1,iVar1);
  }
  return param_1;
}
