// 功能：comparePhoneBookData，电话簿记录排序比较器：把两条记录经 getInstance()->getPy 拆成 QString 列表后逐项比较，全部相同则按列表长度决定先后。
// 名称：comparePhoneBookData
// 地址：0x33bd8
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::comparePhoneBookData(BtPhonebookRecord, BtPhonebookRecord) */

bool Api_BtPhone::comparePhoneBookData(void)

{
  short sVar1;
  ushort uVar2;
  Api_BtPhone *pAVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  short extraout_r2;
  short extraout_r2_00;
  ushort extraout_r2_01;
  bool bVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  char cStack00000070;
  char cStack0000019c;
  undefined4 local_50;
  RefCount *local_4c;
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  RefCount *local_40;
  RefCount *local_3c [2];

  QString::fromUtf8((QString *)&local_50,&cStack00000070,-1);
  pAVar3 = (Api_BtPhone *)QString::fromUtf8((QString *)&local_4c,&cStack0000019c,-1);
  getInstance(pAVar3);
  pAVar3 = (Api_BtPhone *)getPy(aQStack_48);
  getInstance(pAVar3);
  getPy(aQStack_44);
  iVar4 = QList<QString>::size((QList<QString> *)aQStack_48);
  if ((iVar4 != 0) && (iVar4 = QList<QString>::size((QList<QString> *)aQStack_44), iVar4 != 0)) {
    for (iVar4 = 0;
        (iVar5 = QList<QString>::size((QList<QString> *)aQStack_48), iVar4 < iVar5 &&
        (iVar5 = QList<QString>::size((QList<QString> *)aQStack_44), iVar4 < iVar5));
        iVar4 = iVar4 + 1) {
      puVar6 = (undefined4 *)QList<QString>::operator[]((int)aQStack_48);
      local_40 = (RefCount *)*puVar6;
      QtPrivate::RefCount::ref(local_40);
      puVar6 = (undefined4 *)QList<QString>::operator[]((int)aQStack_44);
      local_3c[0] = (RefCount *)*puVar6;
      QtPrivate::RefCount::ref(local_3c[0]);
      uVar7 = FUN_0002f2b4(local_40,0);
      sVar1 = FUN_0002f2b4(local_3c[0],0,uVar7);
      if (sVar1 != extraout_r2) {
        uVar9 = FUN_0002f2b4(local_40,0);
        uVar12 = (ulonglong)uVar9;
        local_4c = local_3c[0];
LAB_00033d16:
        uVar2 = FUN_0002f2b4(local_4c,(int)(uVar12 >> 0x20),(int)uVar12);
        bVar10 = extraout_r2_01 < uVar2;
LAB_00033cfe:
        QString::~QString((QString *)local_3c);
        QString::~QString((QString *)&local_40);
        goto LAB_00033c2e;
      }
      uVar11 = FUN_0002f2b4(local_50,iVar4);
      sVar1 = FUN_0002f2b4(local_4c,(int)((ulonglong)uVar11 >> 0x20),(int)uVar11);
      if (sVar1 != extraout_r2_00) {
        uVar12 = FUN_0002f2b4(local_50);
        goto LAB_00033d16;
      }
      iVar5 = QList<QString>::size((QList<QString> *)aQStack_48);
      iVar8 = QList<QString>::size((QList<QString> *)aQStack_44);
      if ((iVar5 + -1 == iVar4) || (iVar8 + -1 == iVar4)) {
        if (iVar5 < iVar8) {
          bVar10 = true;
        }
        else {
          bVar10 = false;
        }
        goto LAB_00033cfe;
      }
      QString::~QString((QString *)local_3c);
      QString::~QString((QString *)&local_40);
    }
  }
  bVar10 = false;
LAB_00033c2e:
  QList<QString>::~QList((QList<QString> *)aQStack_44);
  QList<QString>::~QList((QList<QString> *)aQStack_48);
  QString::~QString((QString *)&local_4c);
  QString::~QString((QString *)&local_50);
  return bVar10;
}
