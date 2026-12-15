// 功能：RideDataInfo：绘制 Info。
// 名称：paintInfo
// 地址：0x12b428
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideDataInfo::paintInfo(QPainter*, QRect, QTextOption, int) */

void RideDataInfo::paintInfo(int param_1,QRectF *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  QString *pQVar3;
  int extraout_r1;
  char *pcVar4;
  int extraout_r1_00;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint in_fpscr;
  double dVar10;
  int in_stack_0000000c;
  int local_6c;
  QString aQStack_54 [4];
  QString aQStack_50 [4];
  undefined4 *local_4c;
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [20];
  undefined4 local_8;
  undefined4 uStack_4;

  local_8 = param_3;
  uStack_4 = param_4;
  QString::QString(aQStack_54,"km/h");
  QString::QString(aQStack_50,"km");
  iVar5 = *(int *)(param_1 + 0xa4);
  iVar8 = *(int *)(param_1 + 0x9c);
  local_6c = *(int *)(param_1 + 0x94);
  iVar6 = *(int *)(param_1 + 0xa0);
  iVar9 = *(int *)(param_1 + 0x98);
  iVar7 = *(int *)(param_1 + 0xa8);
  iVar1 = ConfigWord::GetInstance();
  if ((*(byte *)(iVar1 + 0xb) & 0x1f) >> 3 == 3) {
    if (0x31 < iVar8) {
      iVar8 = 0x32;
    }
  }
  else {
    iVar1 = ConfigWord::GetInstance();
    if ((*(byte *)(iVar1 + 0xb) & 0x1f) >> 3 == 1) {
      if (0xc6 < iVar8) {
        iVar8 = 199;
      }
    }
    else if (0x18 < iVar8) {
      iVar8 = 0x19;
    }
  }
  if (0xf423e < local_6c) {
    local_6c = 999999;
  }
  if (*(char *)(param_1 + 0xe4) != '\0') {
    QString::operator=(aQStack_54,"mph");
    QString::operator=(aQStack_50,"mi");
    dVar10 = (double)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
    iVar8 = (int)(longlong)(dVar10 * 0.621);
    dVar10 = (double)VectorSignedToFloat(local_6c,(byte)(in_fpscr >> 0x16) & 3);
    local_6c = (int)(longlong)(dVar10 * 0.621);
  }
  local_4c = &QArrayData::shared_null;
  puVar2 = (undefined4 *)
           QList<RideDataInfo::InfoType>::operator[]
                     ((QList<RideDataInfo::InfoType> *)(param_1 + 0x6c),in_stack_0000000c);
  switch(*puVar2) {
  case 0:
    if (*(int *)(param_1 + 0xe0) == 1) {
      QString::QString(aQStack_48,"%1.%2");
      QString::arg(aQStack_44,aQStack_48,local_6c / 10,local_6c / 10 >> 0x1f,0,10,0x20);
      QString::arg(aQStack_40,aQStack_44,local_6c % 10,local_6c % 10 >> 0x1f,0,10,0x20);
      pQVar3 = (QString *)QString::append(aQStack_40);
      QString::operator=((QString *)&local_4c,pQVar3);
    }
    else {
      iVar8 = *(int *)(param_1 + 0x90);
      if ((iVar8 - 2U < 2) || (iVar8 == 0)) {
        pcVar4 = "--";
        goto LAB_0012b5c6;
      }
      if (iVar8 == 4) {
        QString::number((int)aQStack_40,0);
        pQVar3 = (QString *)QString::append(aQStack_40);
        QString::operator=((QString *)&local_4c,pQVar3);
        goto LAB_0012b9c2;
      }
      QString::QString(aQStack_48,"%1.%2");
      QString::arg(aQStack_44,aQStack_48,local_6c / 10,local_6c / 10 >> 0x1f,0,10,0x20);
      QString::arg(aQStack_40,aQStack_44,local_6c % 10,local_6c % 10 >> 0x1f,0,10,0x20);
      pQVar3 = (QString *)QString::append(aQStack_40);
      QString::operator=((QString *)&local_4c,pQVar3);
    }
    pQVar3 = aQStack_48;
    QString::~QString(aQStack_40);
    QString::~QString(aQStack_44);
    break;
  case 1:
    if (*(int *)(param_1 + 0xe0) == 1) {
      QString::number((int)aQStack_40,iVar8);
      pQVar3 = (QString *)QString::append(aQStack_40);
      QString::operator=((QString *)&local_4c,pQVar3);
LAB_0012b706:
      QString::~QString(aQStack_40);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x90);
      if ((1 < iVar1 - 2U) && (iVar1 != 0)) {
        if (iVar1 == 4) {
          QString::number((int)aQStack_40,0);
          pQVar3 = (QString *)QString::append(aQStack_40);
          QString::operator=((QString *)&local_4c,pQVar3);
        }
        else {
          QString::number((int)aQStack_40,iVar8);
          pQVar3 = (QString *)QString::append(aQStack_40);
          QString::operator=((QString *)&local_4c,pQVar3);
        }
        goto LAB_0012b706;
      }
      QString::operator=((QString *)&local_4c,"--");
    }
    QRectF::QRectF((QRectF *)aQStack_40,(QRect *)&local_8);
    goto LAB_0012b71a;
  case 2:
    if (0x270e < iVar5) {
      iVar5 = 9999;
    }
    if (*(int *)(param_1 + 0xe0) == 1) {
      QString::number((int)aQStack_40,iVar5);
      pQVar3 = (QString *)QString::append(aQStack_40,&DAT_0018cd6d);
      QString::operator=((QString *)&local_4c,pQVar3);
      goto LAB_0012b9c2;
    }
    iVar8 = *(int *)(param_1 + 0x90);
    if ((iVar8 - 2U < 2) || (iVar8 == 0)) {
      pcVar4 = "--";
    }
    else {
      if (iVar8 != 4) {
        QString::number((int)aQStack_40,iVar5);
        pQVar3 = (QString *)QString::append(aQStack_40,&DAT_0018cd6d);
        QString::operator=((QString *)&local_4c,pQVar3);
        goto LAB_0012b9c2;
      }
      pcVar4 = &DAT_0018cd6c;
    }
LAB_0012b5c6:
    QString::operator=((QString *)&local_4c,pcVar4);
    goto LAB_0012b67c;
  case 3:
    if (0x270e < iVar6) {
      iVar6 = 9999;
    }
    if (*(int *)(param_1 + 0xe0) != 1) {
      iVar8 = *(int *)(param_1 + 0x90);
      if ((iVar8 - 2U < 2) || (iVar8 == 0)) {
        pcVar4 = "--";
      }
      else {
        if (iVar8 != 4) {
          QString::number((int)aQStack_40,iVar6);
          pQVar3 = (QString *)QString::append(aQStack_40,&DAT_0018cd6d);
          QString::operator=((QString *)&local_4c,pQVar3);
          goto LAB_0012b9c2;
        }
        pcVar4 = &DAT_0018cd6c;
      }
      goto LAB_0012b5c6;
    }
    QString::number((int)aQStack_40,iVar6);
    pQVar3 = (QString *)QString::append(aQStack_40,&DAT_0018cd6d);
    QString::operator=((QString *)&local_4c,pQVar3);
    goto LAB_0012b9c2;
  case 4:
    if (0x270e < iVar7) {
      iVar7 = 9999;
    }
    if (*(int *)(param_1 + 0xe0) != 1) {
      iVar8 = *(int *)(param_1 + 0x90);
      if ((iVar8 - 2U < 2) || (iVar8 == 0)) {
        pcVar4 = "--";
      }
      else {
        if (iVar8 != 4) {
          QString::number((int)aQStack_40,iVar7);
          pQVar3 = (QString *)QString::append(aQStack_40,&DAT_0018cd6d);
          QString::operator=((QString *)&local_4c,pQVar3);
          goto LAB_0012b9c2;
        }
        pcVar4 = &DAT_0018cd6c;
      }
      goto LAB_0012b5c6;
    }
    QString::number((int)aQStack_40,iVar7);
    pQVar3 = (QString *)QString::append(aQStack_40,&DAT_0018cd6d);
    QString::operator=((QString *)&local_4c,pQVar3);
LAB_0012b9c2:
    pQVar3 = aQStack_40;
    break;
  case 5:
    iVar8 = 59999;
    if (iVar9 < 60000) {
      iVar8 = iVar9;
    }
    if (*(int *)(param_1 + 0xe0) != 1) {
      iVar1 = *(int *)(param_1 + 0x90);
      if ((iVar1 - 2U < 2) || (iVar1 == 0)) {
        pcVar4 = "--";
      }
      else {
        if (iVar1 != 4) {
          if (0x3c < iVar9) {
            iVar1 = __aeabi_idiv(iVar8,0x3c);
            QString::number((int)aQStack_44,iVar1);
            pQVar3 = (QString *)QString::append(aQStack_44,"h");
            __aeabi_idivmod(iVar8,0x3c);
            QString::number((int)aQStack_40,extraout_r1_00);
            pQVar3 = (QString *)QString::append(pQVar3);
            pQVar3 = (QString *)QString::append(pQVar3,"min");
            QString::operator=((QString *)&local_4c,pQVar3);
            goto LAB_0012b99c;
          }
          QString::number((int)aQStack_40,iVar8);
          pQVar3 = (QString *)QString::append(aQStack_40,"min");
          QString::operator=((QString *)&local_4c,pQVar3);
          goto LAB_0012b9c2;
        }
        pcVar4 = "0min";
      }
      goto LAB_0012b5c6;
    }
    if (iVar9 < 0x3d) {
      QString::number((int)aQStack_40,iVar8);
      pQVar3 = (QString *)QString::append(aQStack_40,"min");
      QString::operator=((QString *)&local_4c,pQVar3);
      goto LAB_0012b9c2;
    }
    iVar1 = __aeabi_idiv(iVar8,0x3c);
    QString::number((int)aQStack_44,iVar1);
    pQVar3 = (QString *)QString::append(aQStack_44,"h");
    __aeabi_idivmod(iVar8,0x3c);
    QString::number((int)aQStack_40,extraout_r1);
    pQVar3 = (QString *)QString::append(pQVar3);
    pQVar3 = (QString *)QString::append(pQVar3,"min");
    QString::operator=((QString *)&local_4c,pQVar3);
LAB_0012b99c:
    pQVar3 = aQStack_44;
    QString::~QString(aQStack_40);
    break;
  default:
    goto switchD_0012b51c_default;
  }
  QString::~QString(pQVar3);
LAB_0012b67c:
  QRectF::QRectF((QRectF *)aQStack_40,(QRect *)&local_8);
LAB_0012b71a:
  QPainter::drawText(param_2,aQStack_40,(QTextOption *)&local_4c);
switchD_0012b51c_default:
  QString::~QString((QString *)&local_4c);
  QString::~QString(aQStack_50);
  QString::~QString(aQStack_54);
  return;
}
