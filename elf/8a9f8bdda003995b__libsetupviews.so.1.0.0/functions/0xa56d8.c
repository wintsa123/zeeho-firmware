// 功能：SetupBtView 信号分发器：index 1 的 LoadPlugIn 槽加载 libbtsettingctrl.so（版本 BtSettingControl/0.1），失败打印 [err]load libbtsettingctrl.so eror. / dynamic change err；成功调用插件虚方法初始化并 connect BtSettingControl::exit() 到 exitSlot；index 2 为 exitSlot（deleteLater）；index 0 为 paintFinished；并处理元方法清理。
// 名称：FUN_000a56d8
// 地址：0xa56d8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000a56d8(SetupBtView *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  QDebug *pQVar3;
  QDebug aQStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  char *pcStack_24;
  char *pcStack_20;
  char *pcStack_1c;
  char *pcStack_18;
  char *pcStack_14;

  if (param_2 == 0) {
    if (param_3 == 1) {
      uStack_2c = 1;
      uStack_28 = 0x38;
      pcStack_24 = "src/extendedview/setupbt.cpp";
      pcStack_20 = "void SetupBtView::LoadPlugIn()";
      pcStack_1c = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_30,"LoadPlugIn");
      QDebug::operator<<(pQVar3,0x38);
      QDebug::~QDebug(aQStack_30);
      if (*(int *)(param_1 + 0x30) == 0) {
        uStack_2c = QString::fromAscii_helper("libbtsettingctrl.so",0x13);
        piVar1 = (int *)SetupControl::loadFuncPlugin((QString *)&uStack_2c);
        QString::~QString((QString *)&uStack_2c);
        if (piVar1 == (int *)0x0) {
          uStack_2c = 1;
          uStack_28 = 0x49;
          pcStack_24 = "src/extendedview/setupbt.cpp";
          pcStack_20 = "void SetupBtView::LoadPlugIn()";
          pcStack_1c = "default";
          QMessageLogger::debug();
          pQVar3 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
          pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[BtSetting]");
          QDebug::operator<<(pQVar3,"[err]load libbtsettingctrl.so eror. ");
        }
        else {
          iVar2 = (**(code **)(*piVar1 + 4))(piVar1,"BtSettingControl/0.1");
          uStack_2c = 1;
          *(int *)(param_1 + 0x30) = iVar2;
          if (iVar2 != 0) {
            uStack_28 = 0x3f;
            pcStack_24 = "src/extendedview/setupbt.cpp";
            pcStack_20 = "void SetupBtView::LoadPlugIn()";
            pcStack_1c = "default";
            QMessageLogger::debug();
            pQVar3 = (QDebug *)QDebug::operator<<(aQStack_30,"LoadPlugIn");
            QDebug::operator<<(pQVar3,0x3f);
            QDebug::~QDebug(aQStack_30);
            uStack_2c = 1;
            uStack_28 = 0x40;
            pcStack_24 = "src/extendedview/setupbt.cpp";
            pcStack_20 = "void SetupBtView::LoadPlugIn()";
            pcStack_1c = "default";
            QMessageLogger::debug();
            pQVar3 = (QDebug *)QDebug::operator<<(aQStack_30,*(int *)(param_1 + 0x20));
            pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,*(int *)(param_1 + 0x24));
            pQVar3 = (QDebug *)
                     QDebug::operator<<(pQVar3,(*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20))
                                               + 1);
            QDebug::operator<<(pQVar3,(*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x24)) + 1);
            QDebug::~QDebug(aQStack_30);
            (**(code **)(**(int **)(param_1 + 0x30) + 0x14))
                      (*(int **)(param_1 + 0x30),param_1 + 0x38);
            (**(code **)(**(int **)(param_1 + 0x30) + 0x10))
                      (*(int **)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x20),
                       *(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),
                       *(undefined4 *)(param_1 + 0x2c));
            (**(code **)(**(int **)(param_1 + 0x30) + 8))();
            QObject::connect((QString *)&uStack_2c,piVar1,"2exit()",param_1,"1exitSlot()",0);
            QMetaObject::Connection::~Connection((Connection *)&uStack_2c);
            return;
          }
          uStack_28 = 0x46;
          pcStack_24 = "src/extendedview/setupbt.cpp";
          pcStack_20 = "void SetupBtView::LoadPlugIn()";
          pcStack_1c = "default";
          QMessageLogger::debug();
          pQVar3 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
          pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[BtSetting]");
          QDebug::operator<<(pQVar3,"[err]dynamic change err libbtsettingctrl.so eror. ");
        }
        QDebug::~QDebug(aQStack_30);
      }
      return;
    }
    if (param_3 == 2) {
      pcStack_24 = (char *)0x1;
      pcStack_20 = (char *)0x50;
      pcStack_1c = "src/extendedview/setupbt.cpp";
      pcStack_18 = "void SetupBtView::exitSlot()";
      pcStack_14 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"exitSlot");
      QDebug::operator<<(pQVar3,0x50);
      QDebug::~QDebug((QDebug *)&uStack_28);
      QObject::deleteLater();
      return;
    }
    if (param_3 == 0) {
      SetupBtView::paintFinished(param_1);
      return;
    }
  }
  else if (((param_2 == 10) && (*(code **)param_4[1] == SetupBtView::paintFinished)) &&
          (((undefined4 *)param_4[1])[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
  }
  return;
}
