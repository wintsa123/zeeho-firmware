// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextFormat::stringProperty、FUN_41ad6ade、FUN_41b28fe8、QTextFormat::hasProperty、FUN_41ae827e，使用字符串 "font-size:"，并访问全局量 LAB_41b29286，根据条件分支处理。
// 名称：FUN_41b29220
// 地址：0x41b29220
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41b29220(QString *param_1,QTextFormat *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  QTextFormat *this;
  float fVar10;
  float fVar11;
  int local_58;
  QTextFormat aQStack_54 [4];
  undefined4 local_50;
  char *local_4c;
  int local_48;
  undefined4 uStack_44;
  int local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined2 local_34;

  this = (QTextFormat *)(param_1 + 4);
  QTextFormat::stringProperty((int)&local_48);
  uVar9 = 0;
  if (*(int *)(local_48 + 4) != 0) {
    QTextFormat::stringProperty((int)&local_40);
    iVar2 = operator==((QString *)&local_48,(QString *)&local_40);
    FUN_41ad6ade((QString *)&local_40);
    if (iVar2 == 0) {
      FUN_41b28fe8(param_1,(QString *)&local_48);
      uVar9 = 1;
    }
    else {
      uVar9 = 0;
    }
  }
  FUN_41ad6ade((QString *)&local_48);
  uVar3 = QTextFormat::hasProperty((int)param_2);
  if (uVar3 == 0) {
LAB_41b29286:
    uVar3 = QTextFormat::hasProperty((int)param_2);
    if (uVar3 == 0) {
      uVar3 = QTextFormat::hasProperty((int)param_2);
      if (uVar3 != 0) {
        FUN_41ae827e(&local_40," font-size:");
        FUN_41b2c654(param_1,local_40,local_3c);
        iVar2 = QTextFormat::intProperty(param_2,0x2009);
        QString::number((int)&local_40,iVar2);
        QString::append(param_1);
        FUN_41ad6ade(&local_40);
        pcVar8 = "px;";
        goto LAB_41b29354;
      }
    }
    else {
      iVar2 = QTextFormat::intProperty(param_2,0x2002);
      if (iVar2 + 1U < 5) {
        bVar1 = (&DAT_41bcd10c)[iVar2];
        FUN_41ae827e(&local_40," font-size:");
        FUN_41b2c654(param_1,local_40,local_3c);
        FUN_41ae827e(&local_40,"small" + bVar1);
        FUN_41b2c654(param_1,local_40,local_3c);
        FUN_41b172be(param_1,0x3b);
        uVar9 = uVar3;
      }
    }
  }
  else {
    fVar11 = (float)QTextFormat::doubleProperty(param_2,0x2001);
    fVar10 = (float)QTextFormat::doubleProperty(this,0x2001);
    if (fVar10 == fVar11) goto LAB_41b29286;
    FUN_41ae827e(&local_40," font-size:");
    FUN_41b2c654(param_1,local_40,local_3c);
    fVar11 = (float)QTextFormat::doubleProperty(param_2,0x2001);
    QString::number((double)fVar11,(char)&local_40,0x67);
    QString::append(param_1);
    FUN_41ad6ade(&local_40);
    pcVar8 = "pt;";
LAB_41b29354:
    FUN_41ae827e(&local_40,pcVar8);
    FUN_41b2c654(param_1,local_40,local_3c);
    uVar9 = uVar3;
  }
  uVar3 = QTextFormat::hasProperty((int)param_2);
  if (uVar3 != 0) {
    iVar2 = FUN_41b2c6a2(param_2);
    iVar4 = FUN_41b2c6a2(this);
    if (iVar2 != iVar4) {
      FUN_41ae827e(&local_40," font-weight:");
      FUN_41b2c654(param_1,local_40,local_3c);
      iVar2 = FUN_41b2c6a2(param_2);
      QString::number((int)&local_40,iVar2 << 3);
      QString::append(param_1);
      FUN_41ad6ade(&local_40);
      FUN_41b172be(param_1,0x3b);
      uVar9 = uVar3;
    }
  }
  uVar3 = QTextFormat::hasProperty((int)param_2);
  if (uVar3 != 0) {
    iVar2 = QTextFormat::boolProperty(param_2,0x2004);
    iVar4 = QTextFormat::boolProperty(this,0x2004);
    if (iVar4 != iVar2) {
      FUN_41ae827e(&local_40," font-style:");
      FUN_41b2c654(param_1,local_40,local_3c);
      iVar2 = QTextFormat::boolProperty(param_2,0x2004);
      if (iVar2 == 0) {
        pcVar8 = "normal";
      }
      else {
        pcVar8 = "italic";
      }
      FUN_41ae827e((QString *)&local_48,pcVar8);
      FUN_41b2c654(param_1,local_48,uStack_44);
      FUN_41b172be(param_1,0x3b);
      uVar9 = uVar3;
    }
  }
  local_50 = 0x11;
  local_4c = " text-decoration:";
  FUN_41b2c654(param_1,0x11," text-decoration:");
  iVar2 = QTextFormat::hasProperty((int)param_2);
  if ((iVar2 == 0) && (iVar2 = QTextFormat::hasProperty((int)param_2), iVar2 == 0)) {
LAB_41b294fa:
    iVar4 = 0;
LAB_41b294fe:
    iVar2 = iVar4;
  }
  else {
    iVar2 = QTextCharFormat::fontUnderline((QTextCharFormat *)param_2);
    iVar4 = QTextCharFormat::fontUnderline((QTextCharFormat *)this);
    if (iVar2 == iVar4) goto LAB_41b294fa;
    iVar2 = QTextCharFormat::fontUnderline((QTextCharFormat *)param_2);
    if (iVar2 != 0) {
      FUN_41ae827e(&local_40," underline");
      FUN_41b2c654(param_1,local_40,local_3c);
      iVar4 = iVar2;
      goto LAB_41b294fe;
    }
    iVar4 = 1;
  }
  iVar5 = QTextFormat::hasProperty((int)param_2);
  if (iVar5 != 0) {
    iVar6 = QTextFormat::boolProperty(param_2,0x2006);
    iVar7 = QTextFormat::boolProperty(this,0x2006);
    if (iVar7 != iVar6) {
      iVar4 = QTextFormat::boolProperty(param_2,0x2006);
      if (iVar4 == 0) {
        iVar4 = iVar5;
      }
      else {
        FUN_41ae827e(&local_40," overline");
        FUN_41b2c654(param_1,local_40,local_3c);
        iVar2 = iVar4;
      }
    }
  }
  iVar5 = QTextFormat::hasProperty((int)param_2);
  if (iVar5 == 0) {
LAB_41b2955c:
    if (iVar4 != 0) {
LAB_41b29842:
      if (iVar2 == 0) {
        pcVar8 = "none";
        goto LAB_41b295a2;
      }
      goto LAB_41b295b4;
    }
    QString::chop((int)param_1);
  }
  else {
    iVar5 = QTextFormat::boolProperty(param_2,0x2007);
    iVar6 = QTextFormat::boolProperty(this,0x2007);
    if (iVar6 == iVar5) goto LAB_41b2955c;
    iVar4 = QTextFormat::boolProperty(param_2,0x2007);
    if (iVar4 == 0) goto LAB_41b29842;
    pcVar8 = " line-through";
LAB_41b295a2:
    FUN_41ae827e(&local_40,pcVar8);
    FUN_41b2c654(param_1,local_40,local_3c);
LAB_41b295b4:
    FUN_41b172be(param_1,0x3b);
    uVar9 = 1;
  }
  QTextFormat::brushProperty((QTextFormat *)&local_58,(int)param_2);
  QTextFormat::brushProperty(aQStack_54,(int)this);
  iVar2 = QBrush::operator==((QBrush *)&local_58,(QBrush *)aQStack_54);
  if (iVar2 == 0) {
    QTextFormat::brushProperty((QTextFormat *)&local_40,(int)param_2);
    uVar3 = (uint)(*(int *)(local_40 + 4) != 0);
    QBrush::~QBrush((QBrush *)&local_40);
  }
  else {
    uVar3 = 0;
  }
  QBrush::~QBrush((QBrush *)aQStack_54);
  QBrush::~QBrush((QBrush *)&local_58);
  if (uVar3 != 0) {
    FUN_41ae827e(&local_40," color:");
    FUN_41b2c654(param_1,local_40,local_3c);
    QTextFormat::brushProperty((QTextFormat *)&local_58,(int)param_2);
    local_40 = *(int *)(local_58 + 8);
    local_3c = *(undefined4 *)(local_58 + 0xc);
    uStack_38 = *(undefined4 *)(local_58 + 0x10);
    local_34 = (undefined2)*(undefined4 *)(local_58 + 0x14);
    FUN_41b29078(aQStack_54,&local_40);
    QString::append(param_1);
    FUN_41ad6ade(aQStack_54);
    QBrush::~QBrush((QBrush *)&local_58);
    FUN_41b172be(param_1,0x3b);
    uVar9 = uVar3;
  }
  QTextFormat::brushProperty((QTextFormat *)&local_58,(int)param_2);
  QTextFormat::brushProperty(aQStack_54,(int)this);
  iVar2 = QBrush::operator==((QBrush *)&local_58,(QBrush *)aQStack_54);
  if (iVar2 == 0) {
    QTextFormat::brushProperty((QTextFormat *)&local_40,(int)param_2);
    uVar3 = (uint)(*(int *)(local_40 + 4) == 1);
    QBrush::~QBrush((QBrush *)&local_40);
  }
  else {
    uVar3 = 0;
  }
  QBrush::~QBrush((QBrush *)aQStack_54);
  QBrush::~QBrush((QBrush *)&local_58);
  if (uVar3 != 0) {
    FUN_41ae827e(&local_40," background-color:");
    FUN_41b2c654(param_1,local_40,local_3c);
    QTextFormat::brushProperty((QTextFormat *)&local_58,(int)param_2);
    local_40 = *(int *)(local_58 + 8);
    local_3c = *(undefined4 *)(local_58 + 0xc);
    uStack_38 = *(undefined4 *)(local_58 + 0x10);
    local_34 = (undefined2)*(undefined4 *)(local_58 + 0x14);
    FUN_41b29078(aQStack_54,&local_40);
    QString::append(param_1);
    FUN_41ad6ade(aQStack_54);
    QBrush::~QBrush((QBrush *)&local_58);
    FUN_41b172be(param_1,0x3b);
    uVar9 = uVar3;
  }
  iVar2 = FUN_41b2c6b4(param_2);
  iVar4 = FUN_41b2c6b4(this);
  if ((iVar2 != iVar4) && (iVar2 = FUN_41b2c6b4(param_2), iVar2 != 0)) {
    FUN_41ae827e(&local_40," vertical-align:");
    FUN_41b2c654(param_1,local_40,local_3c);
    iVar2 = FUN_41b2c6b4(param_2);
    if (iVar2 == 2) {
      pcVar8 = "sub";
LAB_41b29782:
      FUN_41ae827e(&local_40,pcVar8);
      FUN_41b2c654(param_1,local_40,local_3c);
    }
    else {
      if (iVar2 == 1) {
        pcVar8 = "super";
        goto LAB_41b29782;
      }
      if (iVar2 == 3) {
        pcVar8 = "middle";
        goto LAB_41b29782;
      }
      if (iVar2 == 4) {
        pcVar8 = "top";
        goto LAB_41b29782;
      }
      if (iVar2 == 5) {
        pcVar8 = "bottom";
        goto LAB_41b29782;
      }
    }
    FUN_41b172be(param_1,0x3b);
    uVar9 = 1;
  }
  iVar2 = QTextFormat::intProperty(param_2,0x1fe0);
  if (iVar2 == 0) goto LAB_41b297d0;
  iVar2 = QTextFormat::intProperty(param_2,0x1fe0);
  if (iVar2 == 1) {
    FUN_41ae827e(&local_40," text-transform:uppercase;");
    FUN_41b2c654(param_1,local_40,local_3c);
    uVar9 = 1;
    goto LAB_41b297d0;
  }
  if (iVar2 == 2) {
    pcVar8 = " text-transform:lowercase;";
LAB_41b2988c:
    FUN_41ae827e(&local_40,pcVar8);
    FUN_41b2c654(param_1,local_40,local_3c);
  }
  else if (iVar2 == 3) {
    pcVar8 = " font-variant:small-caps;";
    goto LAB_41b2988c;
  }
  uVar9 = 1;
LAB_41b297d0:
  fVar11 = (float)QTextFormat::doubleProperty(param_2,0x1fe2);
  if (fVar11 != 0.0) {
    FUN_41ae827e(&local_40," word-spacing:");
    FUN_41b2c654(param_1,local_40,local_3c);
    fVar11 = (float)QTextFormat::doubleProperty(param_2,0x1fe2);
    QString::number((double)fVar11,(char)&local_40,0x67);
    QString::append(param_1);
    FUN_41ad6ade(&local_40);
    FUN_41ae827e(&local_40,"px;");
    uVar9 = 1;
    FUN_41b2c654(param_1,local_40,local_3c);
  }
  return uVar9;
}
