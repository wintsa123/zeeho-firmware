// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextBlock::blockFormat、QTextFormat::intProperty、FUN_41b287dc、QTextBlock::textDirection、FUN_41ae827e，使用字符串 "style=""，并访问全局量 DAT_41bcccdd，根据条件分支处理。
// 名称：FUN_41b2a524
// 地址：0x41b2a524
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2a524(QString *param_1,QTextBlock *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  float fVar5;
  QTextFormat aQStack_60 [8];
  undefined4 local_58;
  char *local_54;
  QTextCharFormat aQStack_50 [8];
  QTextFormat aQStack_48 [8];
  int local_40 [2];
  int local_38;
  undefined4 uStack_34;
  int local_30;
  int local_2c;

  QTextBlock::blockFormat();
  iVar2 = QTextFormat::intProperty(aQStack_60,0x1010);
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  FUN_41b287dc(param_1,iVar2);
  iVar2 = QTextBlock::textDirection();
  if (iVar2 == 1) {
    FUN_41ae827e(&local_38,&DAT_41bcccdd);
    FUN_41b2c654(param_1,local_38,uStack_34);
  }
  local_58 = 8;
  local_54 = " style=\"";
  FUN_41b2c654(param_1,8," style=\"");
  QTextBlock::begin();
  if (local_30 == local_2c) {
    FUN_41ae827e(&local_38,"-qt-paragraph-type:empty;");
    FUN_41b2c654(param_1,local_38,uStack_34);
  }
  fVar5 = (float)QTextFormat::doubleProperty(aQStack_60,0x1030);
  QString::number((double)fVar5,(char)aQStack_50,0x67);
  fVar5 = (float)QTextFormat::doubleProperty(aQStack_60,0x1031);
  QString::number((double)fVar5,(char)aQStack_48,0x67);
  fVar5 = (float)QTextFormat::doubleProperty(aQStack_60,0x1032);
  QString::number((double)fVar5,(char)local_40,0x67);
  fVar5 = (float)QTextFormat::doubleProperty(aQStack_60,0x1033);
  cVar1 = (char)(QTextFormat *)&local_38;
  QString::number((double)fVar5,cVar1,0x67);
  FUN_41b28998(param_1,aQStack_50,aQStack_48,local_40,(QTextFormat *)&local_38);
  FUN_41ad6ade((QTextFormat *)&local_38);
  FUN_41ad6ade(local_40);
  FUN_41ad6ade(aQStack_48);
  FUN_41ad6ade(aQStack_50);
  FUN_41ae827e((QTextFormat *)&local_38," -qt-block-indent:");
  FUN_41b2c654(param_1,local_38,uStack_34);
  iVar2 = QTextFormat::intProperty(aQStack_60,0x1040);
  QString::number((int)&local_38,iVar2);
  QString::append(param_1);
  FUN_41ad6ade((QTextFormat *)&local_38);
  FUN_41b172be(param_1,0x3b);
  FUN_41ae827e((QTextFormat *)&local_38," text-indent:");
  FUN_41b2c654(param_1,local_38,uStack_34);
  fVar5 = (float)QTextFormat::doubleProperty(aQStack_60,0x1034);
  QString::number((double)fVar5,cVar1,0x67);
  QString::append(param_1);
  FUN_41ad6ade((QTextFormat *)&local_38);
  FUN_41ae827e((QTextFormat *)&local_38,"px;");
  FUN_41b2c654(param_1,local_38,uStack_34);
  iVar2 = QTextBlock::userState(param_2);
  if (iVar2 != -1) {
    FUN_41ae827e((QTextFormat *)&local_38," -qt-user-state:");
    FUN_41b2c654(param_1,local_38,uStack_34);
    iVar2 = QTextBlock::userState(param_2);
    QString::number((int)&local_38,iVar2);
    QString::append(param_1);
    FUN_41ad6ade((QTextFormat *)&local_38);
    FUN_41b172be(param_1,0x3b);
  }
  iVar2 = QTextFormat::intProperty(aQStack_60,0x1049);
  if (iVar2 == 0) goto LAB_41b2a780;
  iVar2 = QTextFormat::intProperty(aQStack_60,0x1049);
  if (iVar2 == 3) {
    pcVar4 = " min-height:";
LAB_41b2a874:
    FUN_41ae827e((QTextFormat *)&local_38,pcVar4);
    FUN_41b2c654(param_1,local_38,uStack_34);
  }
  else if (iVar2 < 4) {
    if (iVar2 - 1U < 2) {
      pcVar4 = " line-height:";
      goto LAB_41b2a874;
    }
  }
  else if (iVar2 == 4) {
    pcVar4 = " line-spacing:";
    goto LAB_41b2a874;
  }
  fVar5 = (float)QTextFormat::doubleProperty(aQStack_60,0x1048);
  QString::number((double)fVar5,cVar1,0x67);
  QString::append(param_1);
  FUN_41ad6ade((QTextFormat *)&local_38);
  iVar2 = QTextFormat::intProperty(aQStack_60,0x1049);
  if (iVar2 == 1) {
    pcVar4 = "%;";
  }
  else {
    pcVar4 = "px;";
  }
  FUN_41ae827e((QTextFormat *)&local_38,pcVar4);
  FUN_41b2c654(param_1,local_38,uStack_34);
LAB_41b2a780:
  uVar3 = QTextFormat::intProperty(aQStack_60,0x7000);
  FUN_41b28950(param_1,uVar3);
  QTextCharFormat::QTextCharFormat(aQStack_50);
  if (local_30 == local_2c) {
    QTextBlock::charFormat();
    FUN_41b2a4ae((QTextFormat *)local_40,param_1 + 4,aQStack_48);
    QTextFormat::toCharFormat();
    QTextFormat::operator=((QTextFormat *)aQStack_50,(QTextFormat *)&local_38);
    QTextFormat::~QTextFormat((QTextFormat *)&local_38);
    QTextFormat::~QTextFormat((QTextFormat *)local_40);
    QTextFormat::~QTextFormat(aQStack_48);
  }
  QTextFormat::clearProperty((int)aQStack_50);
  iVar2 = QTextFormat::hasProperty((int)aQStack_60);
  if (iVar2 != 0) {
    QTextFormat::brushProperty((QTextFormat *)local_40,(int)aQStack_60);
    if (*(int *)(local_40[0] + 4) != 0) {
      QTextFormat::property((QTextFormat *)&local_38,(int)aQStack_60);
      QTextFormat::setProperty((int)aQStack_50,(QVariant *)0x820);
      QVariant::~QVariant((QVariant *)&local_38);
    }
    QBrush::~QBrush((QBrush *)local_40);
  }
  QTextFormat::properties();
  iVar2 = *(int *)(local_38 + 4);
  FUN_41b258c6((QTextFormat *)&local_38);
  if (iVar2 != 0) {
    FUN_41b29220(param_1,aQStack_50);
  }
  FUN_41b172be(param_1,0x22);
  QTextFormat::~QTextFormat((QTextFormat *)aQStack_50);
  QTextFormat::~QTextFormat(aQStack_60);
  return;
}
