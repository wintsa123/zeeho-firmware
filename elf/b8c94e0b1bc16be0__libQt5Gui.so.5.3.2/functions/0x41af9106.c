// 功能：实现 read：查询、读取或获取所需数据；调用 QImageReader::read、QMessageLogger::warning、FUN_41af89a4、FUN_41af9558、FUN_41af9568，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_41af9392，根据条件分支处理。
// 名称：read
// 地址：0x41af9106
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageReader::read(QImage*) */

uint __thiscall QImageReader::read(QImageReader *this,QImage *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  QRect *pQVar5;
  int iVar6;
  int *piVar7;
  code *pcVar8;
  QImageReader aQStack_44 [4];
  QFileInfo aQStack_40 [4];
  undefined1 auStack_3c [4];
  int local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  if (param_1 == (QImage *)0x0) {
    local_38 = 1;
    uStack_34 = 0x490;
    local_30 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qimagereader.cpp";
    local_2c = "bool QImageReader::read(QImage*)";
    local_28 = "default";
    QMessageLogger::warning((char *)&local_38,"QImageReader::read: cannot read into null pointer");
    return 0;
  }
  if ((*(int *)(*(int *)this + 0x10) == 0) && (iVar1 = FUN_41af89a4(), iVar1 == 0)) {
    return 0;
  }
  iVar1 = (**(code **)(**(int **)(*(int *)this + 0x10) + 0x20))(*(int **)(*(int *)this + 0x10),4);
  if (iVar1 != 0) {
    iVar6 = *(int *)this;
    iVar1 = FUN_41af9558(iVar6 + 0x24);
    if (iVar1 != 0) {
      piVar7 = *(int **)(iVar6 + 0x10);
      iVar1 = (**(code **)(*piVar7 + 0x20))(piVar7,1);
      iVar6 = *(int *)this;
      if ((iVar1 != 0) || (iVar1 = FUN_41af9568(iVar6 + 0x14), iVar1 != 0)) {
        piVar7 = *(int **)(iVar6 + 0x10);
        pcVar8 = *(code **)(*piVar7 + 0x1c);
        ::QVariant::QVariant((QVariant *)&local_38,(QSize *)(iVar6 + 0x24));
        (*pcVar8)(piVar7,4,(QVariant *)&local_38);
        ::QVariant::~QVariant((QVariant *)&local_38);
      }
    }
  }
  iVar1 = (**(code **)(**(int **)(*(int *)this + 0x10) + 0x20))(*(int **)(*(int *)this + 0x10),1);
  if (iVar1 != 0) {
    iVar6 = *(int *)this;
    pQVar5 = (QRect *)(iVar6 + 0x14);
    iVar1 = FUN_41af9568(pQVar5);
    if (iVar1 == 0) {
      piVar7 = *(int **)(iVar6 + 0x10);
      pcVar8 = *(code **)(*piVar7 + 0x1c);
      ::QVariant::QVariant((QVariant *)&local_38,pQVar5);
      (*pcVar8)(piVar7,1,(QVariant *)&local_38);
      ::QVariant::~QVariant((QVariant *)&local_38);
    }
  }
  iVar1 = (**(code **)(**(int **)(*(int *)this + 0x10) + 0x20))(*(int **)(*(int *)this + 0x10),3);
  if (iVar1 != 0) {
    iVar6 = *(int *)this;
    pQVar5 = (QRect *)(iVar6 + 0x2c);
    iVar1 = FUN_41af9568(pQVar5);
    if (iVar1 == 0) {
      piVar7 = *(int **)(iVar6 + 0x10);
      pcVar8 = *(code **)(*piVar7 + 0x1c);
      ::QVariant::QVariant((QVariant *)&local_38,pQVar5);
      (*pcVar8)(piVar7,3,(QVariant *)&local_38);
      ::QVariant::~QVariant((QVariant *)&local_38);
    }
  }
  iVar1 = (**(code **)(**(int **)(*(int *)this + 0x10) + 0x20))(*(int **)(*(int *)this + 0x10),7);
  if (iVar1 != 0) {
    piVar7 = *(int **)(*(int *)this + 0x10);
    pcVar8 = *(code **)(*piVar7 + 0x1c);
    ::QVariant::QVariant((QVariant *)&local_38,*(int *)(*(int *)this + 0x3c));
    (*pcVar8)(piVar7,7,(QVariant *)&local_38);
    ::QVariant::~QVariant((QVariant *)&local_38);
  }
  uVar2 = (**(code **)(**(int **)(*(int *)this + 0x10) + 0x10))
                    (*(int **)(*(int *)this + 0x10),param_1);
  iVar1 = *(int *)this;
  if (uVar2 == 0) {
    *(undefined4 *)(iVar1 + 0x44) = 4;
    FUN_41ae827e(&local_38,"Unable to read image data");
    FUN_41af952c(iVar1 + 0x48,local_38,uStack_34);
    return 0;
  }
  iVar1 = (**(code **)(**(int **)(iVar1 + 0x10) + 0x20))(*(int **)(iVar1 + 0x10),1);
  iVar6 = *(int *)this;
  if ((iVar1 == 0) || (iVar1 = FUN_41af9568(iVar6 + 0x14), iVar1 != 0)) {
    iVar1 = (**(code **)(**(int **)(iVar6 + 0x10) + 0x20))(*(int **)(iVar6 + 0x10),4);
    iVar6 = *(int *)this;
    if ((iVar1 == 0) ||
       ((iVar1 = FUN_41af9558(iVar6 + 0x24), iVar1 == 0 ||
        (iVar1 = FUN_41af9568(iVar6 + 0x14), iVar1 == 0)))) {
      iVar1 = (**(code **)(**(int **)(iVar6 + 0x10) + 0x20))(*(int **)(iVar6 + 0x10),3);
      iVar6 = *(int *)this;
      if ((iVar1 != 0) && (iVar1 = FUN_41af9568(iVar6 + 0x2c), iVar1 == 0)) goto LAB_41af9392;
      iVar1 = FUN_41af9584(iVar6 + 0x14);
      if (iVar1 != 0) {
        QImage::copy((QRect *)&local_38);
        uVar4 = *(undefined4 *)(param_1 + 0xc);
        *(char **)(param_1 + 0xc) = local_2c;
        local_2c = (char *)uVar4;
        QImage::~QImage((QImage *)&local_38);
      }
      iVar1 = *(int *)this;
      goto LAB_41af931a;
    }
    iVar1 = (**(code **)(**(int **)(iVar6 + 0x10) + 0x20))(*(int **)(iVar6 + 0x10),3);
    iVar6 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 = FUN_41af9568(iVar6 + 0x2c), iVar1 == 0)) goto LAB_41af9392;
LAB_41af9418:
    iVar1 = FUN_41af9584(iVar6 + 0x2c);
    if (iVar1 == 0) goto LAB_41af9392;
  }
  else {
    iVar1 = (**(code **)(**(int **)(iVar6 + 0x10) + 0x20))(*(int **)(iVar6 + 0x10),4);
    iVar6 = *(int *)this;
    if ((iVar1 == 0) || (iVar1 = FUN_41af9558(iVar6 + 0x24), iVar1 == 0)) {
      iVar6 = (**(code **)(**(int **)(iVar6 + 0x10) + 0x20))(*(int **)(iVar6 + 0x10),3);
      iVar1 = *(int *)this;
      if ((iVar6 != 0) && (iVar6 = FUN_41af9568(iVar1 + 0x2c), iVar6 == 0)) goto LAB_41af9392;
LAB_41af931a:
      iVar6 = FUN_41af9558(iVar1 + 0x24);
      if (iVar6 != 0) {
        QImage::scaled((QImage *)&local_38,param_1,iVar1 + 0x24,0,1);
        uVar4 = *(undefined4 *)(param_1 + 0xc);
        *(char **)(param_1 + 0xc) = local_2c;
        local_2c = (char *)uVar4;
        QImage::~QImage((QImage *)&local_38);
      }
      iVar6 = *(int *)this;
      goto LAB_41af9418;
    }
    iVar1 = (**(code **)(**(int **)(iVar6 + 0x10) + 0x20))(*(int **)(iVar6 + 0x10),3);
    iVar6 = *(int *)this;
    if (((iVar1 != 0) && (iVar1 = FUN_41af9568(iVar6 + 0x2c), iVar1 == 0)) ||
       (iVar1 = FUN_41af9568(iVar6 + 0x2c), iVar1 != 0)) goto LAB_41af9392;
  }
  QImage::copy((QRect *)&local_38);
  uVar4 = *(undefined4 *)(param_1 + 0xc);
  *(char **)(param_1 + 0xc) = local_2c;
  local_2c = (char *)uVar4;
  QImage::~QImage((QImage *)&local_38);
LAB_41af9392:
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_41bfaac4 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_41bfaac4), iVar1 != 0)) {
    qgetenv((char *)&local_38);
    DAT_41bfaac8 = *(int *)(local_38 + 4) != 0;
    __cxa_guard_release(&DAT_41bfaac4);
    FUN_41adc2cc(&local_38);
  }
  if (DAT_41bfaac8 == 0) {
    fileName(aQStack_44);
    QFileInfo::QFileInfo(aQStack_40,(QString *)aQStack_44);
    QFileInfo::baseName();
    FUN_41ae827e(&local_38,&DAT_41bc940a);
    uVar3 = QString::endsWith(auStack_3c,local_38,uStack_34,1);
    FUN_41ad6ade(auStack_3c);
    QFileInfo::~QFileInfo(aQStack_40);
    FUN_41ad6ade(aQStack_44);
    if (uVar3 != 0) {
      QImage::setDevicePixelRatio(param_1,2.0);
      uVar2 = uVar3;
    }
  }
  else {
    uVar2 = (uint)DAT_41bfaac8;
  }
  return uVar2;
}
