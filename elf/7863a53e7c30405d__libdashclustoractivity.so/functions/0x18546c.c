// 功能：DownloadUpgrade 元调用分派（qt_static_metacall）：按方法索引分派升级流程：0 显示下载进度 showDownLoadProcess；1 显示蓝牙升级解压进度 showUnzipProcess(315,315,708,324)；2 下载失败槽(置状态2、背景图、hide)；3 置状态4并显示解压进度；4 调 Vertify 后 DoUpgrade 或失败置3；5/6 显示不同阶段解压进度；错误时更新界面。
// 名称：FUN_0018546c
// 地址：0x18546c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0018546c(DownloadUpgrade *param_1,undefined4 param_2,int param_3)

{
  QDebug *pQVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  char *pcStack_24;
  DownloadUpgrade *pDStack_20;
  char *pcStack_1c;
  char *pcStack_18;

  switch(param_2) {
  case 0:
    iVar2 = **(int **)(param_3 + 4);
    pcStack_24 = (char *)0x1;
    pDStack_20 = (DownloadUpgrade *)0x8e;
    pcStack_1c = "../Menu/Upgrade/downloadupgrade.cpp";
    pcStack_18 = "void DownloadUpgrade::slot_showDownloadProgress(int)";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<((QDebug *)&uStack_28,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DownloadUpgrade");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_showDownloadProgress");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar2);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_showDownloadProgress");
    QDebug::operator<<(pQVar1,0x8e);
    QDebug::~QDebug((QDebug *)&uStack_28);
    DownloadUpgrade::showDownLoadProcess(param_1,iVar2);
    QWidget::update();
    return;
  case 1:
    iVar2 = **(int **)(param_3 + 4);
    uStack_2c = 1;
    uStack_28 = 0x95;
    pcStack_24 = "../Menu/Upgrade/downloadupgrade.cpp";
    pDStack_20 = (DownloadUpgrade *)0x1a40ed;
    pcStack_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<((QDebug *)&uStack_30,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DownloadUpgrade");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar2);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_showBT960UpgradeProgress");
    QDebug::operator<<(pQVar1,0x95);
    QDebug::~QDebug((QDebug *)&uStack_30);
    param_1[0xb0] = (DownloadUpgrade)0x1;
    uStack_2c = 0x13b;
    uStack_28 = 0x13b;
    pcStack_24 = (char *)0x2c4;
    pDStack_20 = (DownloadUpgrade *)0x144;
    DownloadUpgrade::showUnzipProcess(param_1,0x13b,0x13b,0x2c4,0x144,iVar2);
    QWidget::update();
    return;
  case 2:
    uStack_2c = 1;
    uStack_28 = 0x9d;
    pcStack_24 = "../Menu/Upgrade/downloadupgrade.cpp";
    pDStack_20 = (DownloadUpgrade *)0x1a4144;
    pcStack_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<((QDebug *)&uStack_30,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DownloadUpgrade");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_downloadFailed");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_downloadFailed");
    QDebug::operator<<(pQVar1,0x9d);
    QDebug::~QDebug((QDebug *)&uStack_30);
    if (*(int *)(param_1 + 0xa8) != 0) {
      QWidget::hide();
    }
    *(undefined4 *)(param_1 + 0xa0) = 2;
    piVar3 = *(int **)(*(int *)(param_1 + 4) + 8);
    pcVar4 = *(code **)(*piVar3 + 0x508);
    QString::QString((QString *)&uStack_2c,":/res/upgrade/bg.png");
    (*pcVar4)(piVar3,1,(QString *)&uStack_2c);
    QString::~QString((QString *)&uStack_2c);
    QWidget::update();
    return;
  case 3:
    *(undefined4 *)(param_1 + 0xa0) = 4;
    piVar3 = *(int **)(*(int *)(param_1 + 4) + 8);
    pcVar4 = *(code **)(*piVar3 + 0x508);
    QString::QString((QString *)&uStack_28,"");
    (*pcVar4)(piVar3,0,(QString *)&uStack_28);
    QString::~QString((QString *)&uStack_28);
    uStack_28 = 0x159;
    pcStack_24 = (char *)0x122;
    pDStack_20 = (DownloadUpgrade *)0x2e2;
    pcStack_1c = (char *)0x12b;
    uStack_30 = 299;
    uStack_2c = 0;
    DownloadUpgrade::showUnzipProcess(param_1,0x159,0x122,0x2e2);
    QWidget::update();
    return;
  case 4:
    break;
  case 5:
    pcStack_1c = (char *)**(undefined4 **)(param_3 + 4);
    pcStack_18 = (char *)0x159;
    pDStack_20 = (DownloadUpgrade *)0x12b;
    DownloadUpgrade::showUnzipProcess(param_1,0x159,0x122,0x2e2);
    return;
  case 6:
    *(undefined4 *)(param_1 + 0xa0) = 9;
    piVar3 = *(int **)(*(int *)(param_1 + 4) + 8);
    pcVar4 = *(code **)(*piVar3 + 0x508);
    QString::QString((QString *)&uStack_28,"");
    (*pcVar4)(piVar3,0,(QString *)&uStack_28);
    QString::~QString((QString *)&uStack_28);
    uStack_28 = 0x13b;
    pcStack_24 = (char *)0x13b;
    pDStack_20 = (DownloadUpgrade *)0x2c4;
    pcStack_1c = (char *)0x144;
    uStack_30 = 0x144;
    uStack_2c = 0;
    DownloadUpgrade::showUnzipProcess(param_1,0x13b,0x13b,0x2c4);
    return;
  default:
    return;
  }
  pDStack_20 = param_1;
  pcStack_1c = (char *)param_2;
  pcStack_18 = (char *)param_3;
  iVar2 = DownloadUpgrade::Vertify();
  if (iVar2 < 0) {
    *(undefined4 *)(param_1 + 0xa0) = 3;
    piVar3 = *(int **)(*(int *)(param_1 + 4) + 8);
    pcVar4 = *(code **)(*piVar3 + 0x508);
    QString::QString((QString *)&pcStack_1c,":/res/upgrade/bg.png");
    (*pcVar4)(piVar3,1,(QString *)&pcStack_1c);
    QString::~QString((QString *)&pcStack_1c);
    if (*(int *)(param_1 + 0xa4) != 0) {
      QWidget::hide();
    }
  }
  else {
    DownloadUpgrade::DoUpgrade();
  }
  QWidget::update();
  return;
}
