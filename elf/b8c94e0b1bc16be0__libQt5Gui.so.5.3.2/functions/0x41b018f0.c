// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::startsWith、QFileInfo::QFileInfo、QFileInfo::absoluteFilePath、QFileInfo::~QFileInfo、FUN_41ad6a76，使用字符串 "ico"，并访问全局量 LAB_41b01a86，根据条件分支处理。
// 名称：FUN_41b018f0
// 地址：0x41b018f0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b018f0(int param_1,QString *param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  QImage *this;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 local_88;
  int local_84;
  uint *local_80;
  QImageReader aQStack_7c [4];
  char local_78;
  QImage aQStack_74 [16];
  int local_64;
  int local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  int local_50;
  undefined4 local_3c;
  int local_38;
  int iStack_34;
  undefined4 local_30;
  undefined4 local_2c;

  if (*(int *)(*(int *)param_2 + 4) == 0) {
    return;
  }
  iVar1 = QString::startsWith(param_2,0x3a,1);
  if (iVar1 == 0) {
    QFileInfo::QFileInfo((QFileInfo *)&local_54,param_2);
    QFileInfo::absoluteFilePath();
    QFileInfo::~QFileInfo((QFileInfo *)&local_54);
  }
  else {
    local_88 = *(undefined4 *)param_2;
    FUN_41ad6a76();
  }
  if (*param_3 < 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = (uint)~param_3[1] >> 0x1f;
  }
  local_54 = &QArrayData::shared_null;
  QImageReader::QImageReader(aQStack_7c,(QString *)&local_88,(QByteArray *)&local_54);
  FUN_41adc2cc((QByteArray *)&local_54);
  local_78 = '\0';
  QImageReader::format();
  if (*(int *)(local_84 + 4) != 0) {
    QImage::QImage(aQStack_74);
    iVar1 = qstrcmp((QByteArray *)&local_84,"ico");
    if (iVar1 == 0) {
      local_80 = &QListData::shared_null;
LAB_41b01a86:
      if ((local_78 == '\0') && (iVar1 = FUN_41b018a4(aQStack_7c,aQStack_74), iVar1 != 0)) {
        if ((uVar7 ^ 1) == 0) goto code_r0x41b01a9e;
        goto LAB_41b01ab2;
      }
      FUN_41b01f60(&local_64,&local_80);
      local_58 = (undefined4 *)(local_64 + 0x10 + *(int *)(local_64 + 0xc) * 4);
      for (local_5c = (undefined4 *)(local_64 + 0x10 + *(int *)(local_64 + 8) * 4); local_60 = 1,
          local_5c != local_58; local_5c = local_5c + 1) {
        uVar4 = *local_5c;
        local_60 = 1;
        do {
          FUN_41b01d2a((QByteArray *)&local_54,(QString *)&local_88,uVar4,param_4,param_5);
          FUN_41b025e0(param_1 + 4,(QByteArray *)&local_54);
          FUN_41b02410((QByteArray *)&local_54);
          local_60 = local_60 + -1;
        } while (local_60 != 0);
      }
      FUN_41b01d92(&local_64);
      if ((local_80[3] == local_80[2]) && (uVar7 != 0)) {
        QPixmap::QPixmap((QPixmap *)&local_54);
        local_3c = local_88;
        FUN_41ad6a76();
        local_38 = *param_3;
        iStack_34 = param_3[1];
        local_2c = param_5;
        local_30 = param_4;
        FUN_41b025e0(param_1 + 4,(QByteArray *)&local_54);
        FUN_41b02410((QByteArray *)&local_54);
      }
      FUN_41b01d92(&local_80);
      QImage::~QImage(aQStack_74);
      FUN_41adc2cc(&local_84);
      goto LAB_41b01bd2;
    }
    if ((uVar7 ^ 1) == 0) {
      do {
        if ((local_78 != '\0') || (iVar1 = FUN_41b018a4(aQStack_7c,aQStack_74), iVar1 == 0)) break;
        QImage::size();
      } while ((local_54 != (undefined4 *)*param_3) || (local_50 != param_3[1]));
      QImage::size();
      iVar1 = FUN_41b01cc4(&local_64,param_3);
      if (iVar1 == 0) {
        QPixmap::QPixmap((QPixmap *)&local_54);
        local_3c = local_88;
        FUN_41ad6a76();
        local_38 = *param_3;
        iStack_34 = param_3[1];
        local_2c = param_5;
        local_30 = param_4;
      }
      else {
        FUN_41b01d2a((QByteArray *)&local_54,(QString *)&local_88,aQStack_74,param_4,param_5);
      }
      FUN_41b025e0(param_1 + 4,(QByteArray *)&local_54);
      FUN_41b02410((QByteArray *)&local_54);
    }
    else {
      while ((local_78 == '\0' && (iVar1 = FUN_41b018a4(aQStack_7c,aQStack_74), iVar1 != 0))) {
        FUN_41b01d2a((QByteArray *)&local_54,(QString *)&local_88,aQStack_74,param_4,param_5);
        FUN_41b025e0(param_1 + 4,(QByteArray *)&local_54);
        FUN_41b02410((QByteArray *)&local_54);
      }
    }
    QImage::~QImage(aQStack_74);
  }
  FUN_41adc2cc((QByteArray *)&local_84);
LAB_41b01bd2:
  QImageReader::~QImageReader(aQStack_7c);
  FUN_41ad6ade((QString *)&local_88);
  return;
code_r0x41b01a9e:
  QImage::size();
  iVar1 = FUN_41b01cc4((QByteArray *)&local_54,param_3);
  if (iVar1 != 0) {
LAB_41b01ab2:
    QImage::size();
    for (iVar1 = 0; iVar1 < (int)(local_80[3] - local_80[2]); iVar1 = iVar1 + 1) {
      QImage::size();
      iVar2 = FUN_41b01cc4((QByteArray *)&local_54,&local_64);
      if (iVar2 != 0) {
        iVar2 = FUN_41b00374(aQStack_74);
        iVar3 = FUN_41b00374(local_80[local_80[2] + iVar1 + 4]);
        if (iVar3 < iVar2) {
          if (1 < *local_80) {
            puVar6 = local_80 + local_80[2] + 4;
            uVar4 = QListData::detach((int)&local_80);
            FUN_41affec4(local_80 + local_80[2] + 4,local_80 + local_80[3] + 4,puVar6);
            iVar2 = FUN_41ad6ab4(uVar4);
            if (iVar2 == 0) {
              FUN_41affe92(uVar4);
            }
          }
          QImage::operator=((QImage *)local_80[iVar1 + local_80[2] + 4],aQStack_74);
        }
        goto LAB_41b01a86;
      }
    }
    if (*local_80 < 2) {
      puVar5 = (undefined4 *)QListData::append();
    }
    else {
      puVar5 = (undefined4 *)FUN_41b01ee8(&local_80,0x7fffffff,1);
    }
    this = operator_new(0x10);
    QImage::QImage(this,aQStack_74);
    *puVar5 = this;
  }
  goto LAB_41b01a86;
}
