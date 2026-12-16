// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QImage::QImage、FUN_000121dc、FUN_000121ee、QByteArray::fromRawData、QIODevice::read，使用字符串 "_q_icoOrigDepth"，并访问全局量 LAB_00012710，根据条件分支处理。
// 名称：FUN_00012602
// 地址：0x12602
// 组件：libqico.so
// 反编译器：Ghidra 12.2

QPaintDevice * FUN_00012602(QPaintDevice *param_1,uint *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int local_98;
  undefined1 auStack_94 [4];
  QImage aQStack_90 [12];
  undefined4 local_84;
  byte local_80;
  byte local_7f;
  ushort local_7a;
  undefined4 local_74;
  QImage aQStack_70 [16];
  int local_60 [4];
  int local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_30;

  QImage::QImage(aQStack_90);
  iVar2 = FUN_000121dc(param_2);
  if ((param_3 < iVar2) && (iVar2 = FUN_000121ee(param_2,param_3,&local_80), iVar2 != 0)) {
    pcVar4 = *(code **)(*(int *)param_2[5] + 0x44);
    (*pcVar4)((int *)param_2[5],pcVar4,local_74,0);
    QByteArray::fromRawData((char *)&local_98,0x13288);
    QIODevice::read(CONCAT44(param_2[5],(QString *)&local_50));
    if (*(size_t *)(local_50 + 4) == *(size_t *)(local_98 + 4)) {
      iVar2 = memcmp((void *)(*(int *)(local_50 + 0xc) + local_50),
                     (void *)(*(int *)(local_98 + 0xc) + local_98),*(size_t *)(local_50 + 4));
      bVar1 = iVar2 == 0;
    }
    else {
      bVar1 = false;
    }
    FUN_00012f12((QString *)&local_50);
    if (bVar1) {
      pcVar4 = *(code **)(*(int *)param_2[5] + 0x44);
      (*pcVar4)((int *)param_2[5],pcVar4,local_74,0);
      QIODevice::read(CONCAT44(param_2[5],(QString *)local_60));
      QImage::fromData((uchar *)&local_50,local_60[0] + *(int *)(local_60[0] + 0xc),
                       *(char **)(local_60[0] + 4));
      FUN_00012f12((QString *)local_60);
      local_60[0] = QString::fromLatin1_helper("_q_icoOrigDepth",0xf);
      QString::number((int)aQStack_70,(uint)local_7a);
      QImage::setText((QString *)&local_50,(QString *)local_60);
      FUN_00012f2c(aQStack_70);
      FUN_00012f2c((QString *)local_60);
      QPaintDevice::QPaintDevice(param_1);
      uVar6 = local_44;
      *(code **)param_1 = strcmp;
      local_44 = 0;
      *(uint *)(param_1 + 0xc) = uVar6;
      QImage::~QImage((QImage *)&local_50);
LAB_00012710:
      FUN_00012f12(&local_98);
      goto LAB_00012716;
    }
    iVar2 = FUN_00012222(param_2,local_74,(QString *)&local_50);
    if (iVar2 != 0) {
      uVar6 = local_44 >> 0x10;
      if (uVar6 == 0) {
        uVar6 = (uint)local_7a;
      }
      *param_2 = uVar6;
      if (uVar6 - 4 < 0x1d) {
        uVar5 = 1 << (uVar6 - 4 & 0xff);
        if ((uVar5 & 0x10101000) == 0) {
          if ((uVar5 & 0x11) == 0) goto LAB_00012792;
          uVar5 = 8;
          goto LAB_00012760;
        }
        param_2[4] = 0x20;
        local_30 = 0;
      }
      else {
LAB_00012792:
        uVar5 = 1;
LAB_00012760:
        param_2[4] = uVar5;
        if (local_30 == 0) {
          local_30 = 1 << (uVar6 & 0xff);
        }
      }
      param_2[1] = local_30;
      uVar5 = param_2[1];
      if (0x100 < (int)uVar5) {
        QPaintDevice::QPaintDevice(param_1);
        *(code **)param_1 = strcmp;
        *(undefined4 *)(param_1 + 0xc) = local_84;
        local_84 = 0;
        goto LAB_00012710;
      }
      param_2[3] = (uint)local_80;
      if (local_80 == 0) {
        param_2[3] = local_4c;
      }
      param_2[2] = (uint)local_7f;
      if (local_7f == 0) {
        param_2[2] = local_48 >> 1;
      }
      if (uVar6 == 0x18) {
        uVar7 = 4;
      }
      else if (uVar5 == 2) {
        uVar7 = 1;
      }
      else if ((int)uVar5 < 1) {
        uVar7 = 5;
      }
      else {
        uVar7 = 3;
      }
      QImage::QImage(aQStack_70,param_2[3],param_2[2],uVar7);
      iVar2 = QImage::isNull();
      if (iVar2 == 0) {
        FUN_0001233c(param_2,aQStack_70);
        iVar2 = QImage::isNull();
        if (iVar2 == 0) {
          FUN_000125c0(param_2,aQStack_70);
          iVar2 = QImage::isNull();
          if (iVar2 == 0) {
            uVar7 = QImage::width();
            uVar3 = QImage::height();
            QImage::QImage((QImage *)local_60,uVar7,uVar3,1);
            iVar2 = QImage::isNull();
            if (iVar2 == 0) {
              QImage::setColorCount((int)local_60);
              QImage::setColor((int)local_60,0);
              QImage::setColor((int)local_60,1);
              FUN_0001235e(param_2,(QImage *)local_60);
              iVar2 = QImage::isNull();
              if (iVar2 == 0) {
                QImage::operator=(aQStack_90,aQStack_70);
                QImage::setAlphaChannel(aQStack_90);
              }
            }
            QImage::~QImage((QImage *)local_60);
          }
        }
      }
      local_60[0] = QString::fromLatin1_helper("_q_icoOrigDepth",0xf);
      QString::number((int)auStack_94,(uint)local_7a);
      QImage::setText((QString *)aQStack_90,(QString *)local_60);
      FUN_00012f2c(auStack_94);
      FUN_00012f2c((QImage *)local_60);
      QImage::~QImage(aQStack_70);
    }
    FUN_00012f12(&local_98);
  }
  QPaintDevice::QPaintDevice(param_1);
  *(code **)param_1 = strcmp;
  *(undefined4 *)(param_1 + 0xc) = local_84;
  local_84 = 0;
LAB_00012716:
  QImage::~QImage(aQStack_90);
  return param_1;
}
