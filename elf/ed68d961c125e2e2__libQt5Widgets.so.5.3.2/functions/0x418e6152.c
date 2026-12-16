// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDataStream::atEnd、QByteArray::QByteArray、QByteArray::reallocData、QDataStream::readRawData、QByteArray::resize，操作全局量 LAB_418e6210，根据条件分支处理，包含循环遍历。
// 名称：FUN_418e6152
// 地址：0x418e6152
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418e6152(int param_1,char *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  QDataStream *this;
  void *pvVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int local_a8;
  signed local_81;
  undefined4 *local_80;
  int local_7c;
  int local_78;
  undefined1 auStack_74 [4];
  QDataStream aQStack_70 [24];
  QDataStream aQStack_58 [24];
  uint *local_40 [7];

  local_80 = &QArrayData::shared_null;
  while (iVar2 = QDataStream::atEnd(), iVar2 == 0) {
    QByteArray::QByteArray((QByteArray *)local_40,0x400,'\0');
    if ((1 < *local_40[0]) || (local_40[0][3] != 0x10)) {
      if (*local_40[0] == 0) {
        uVar7 = 2;
      }
      else {
        uVar7 = 0;
      }
      if (*(char *)((int)local_40[0] + 0xb) < '\0') {
        uVar7 = uVar7 | 1;
      }
      QByteArray::reallocData((QByteArray *)local_40,local_40[0][1] + 1,uVar7);
    }
    QDataStream::readRawData(param_2,local_40[0][3] + (int)local_40[0]);
    QByteArray::resize((int)local_40);
    QByteArray::append((QByteArray *)&local_80);
    FUN_41873c34((QByteArray *)local_40);
  }
  QDataStream::QDataStream(aQStack_70,(QByteArray *)&local_80);
  bVar1 = FUN_418e60c0(param_1,aQStack_70,0);
  if ((bVar1 ^ 1) != 0) {
    this = (QDataStream *)local_40;
    QDataStream::QDataStream(this,(QByteArray *)&local_80);
    iVar3 = FUN_418e60c0(param_1,this,1);
    iVar2 = 0;
    if (iVar3 == 0) goto LAB_418e6210;
    QDataStream::~QDataStream(this);
  }
  this = aQStack_58;
  QDataStream::QDataStream(this,(QByteArray *)&local_80);
  while (iVar2 = QDataStream::atEnd(), iVar2 == 0) {
    QDataStream::operator>>(this,&local_81);
    if (local_81 == (signed)0xfd) {
      FUN_418e6060(&local_7c,*(undefined4 *)(param_1 + 0x10));
      iVar8 = param_1 + 0xac;
      iVar3 = FUN_418dbe88(iVar8,this,&local_7c,0);
      if (iVar3 == 0) {
        FUN_418e7142(&local_7c);
        break;
      }
      for (local_a8 = 0; local_a8 < *(int *)(local_7c + 0xc) - *(int *)(local_7c + 8);
          local_a8 = local_a8 + 1) {
        uVar9 = *(undefined4 *)(local_7c + (*(int *)(local_7c + 8) + local_a8) * 4 + 0x10);
        FUN_418d7bcc(&local_78,iVar8,uVar9);
        iVar2 = FUN_418dc2e8(&local_78);
        if (iVar2 != 0) {
          FUN_418d7bcc(auStack_74,param_3 + 0xac,uVar9);
          iVar2 = FUN_418dc2e8(auStack_74);
          if ((iVar2 == 0) && (iVar2 = FUN_418d8548(iVar8,auStack_74), iVar2 != 0)) {
            pvVar4 = operator_new(0xc);
            FUN_418d4fd6(pvVar4,uVar9);
            FUN_418d6fc0(local_40,pvVar4);
            if (**(uint **)(iVar2 + 0x24) < 2) {
              puVar5 = (undefined4 *)QListData::append();
            }
            else {
              puVar5 = (undefined4 *)FUN_418dc526(iVar2 + 0x24,0x7fffffff,1);
            }
            pvVar4 = operator_new(0x18);
            FUN_418d75b6(pvVar4,local_40);
            *puVar5 = pvVar4;
            FUN_418d7094(local_40);
          }
          FUN_4189290c(auStack_74);
        }
        FUN_4189290c(&local_78);
      }
      FUN_418e7142(&local_7c);
    }
    else {
      if (((byte)local_81 & 0xfd) != 0xfc) break;
      FUN_418e6000(&local_78,*(undefined4 *)(param_1 + 0x10));
      iVar3 = FUN_41911ecc(param_1 + 0x14,this,&local_78,local_81,bVar1 ^ 1,0);
      if (iVar3 == 0) {
        FUN_418e712c(&local_78);
        break;
      }
      for (iVar2 = 0; iVar2 < *(int *)(local_78 + 0xc) - *(int *)(local_78 + 8); iVar2 = iVar2 + 1)
      {
        uVar9 = *(undefined4 *)(local_78 + (*(int *)(local_78 + 8) + iVar2) * 4 + 0x10);
        FUN_4191238c(auStack_74,param_1 + 0x14,uVar9);
        iVar3 = FUN_418dc2e8(auStack_74);
        if (iVar3 != 0) {
          FUN_4191238c(local_40,param_3 + 0x14,uVar9);
          iVar3 = FUN_418dc2e8(local_40);
          if (iVar3 == 0) {
            piVar6 = (int *)FUN_418e70b8(local_40,0);
            FUN_41912640(param_1 + *piVar6 * 0x20 + 0x28,0,uVar9);
          }
          FUN_4189290c(local_40);
        }
        FUN_4189290c(auStack_74);
      }
      FUN_418e712c(&local_78);
    }
  }
LAB_418e6210:
  QDataStream::~QDataStream(this);
  QDataStream::~QDataStream(aQStack_70);
  FUN_41873c34((QByteArray *)&local_80);
  return iVar2;
}
