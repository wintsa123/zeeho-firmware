// 功能：CommonMessageBox 元调用分派（qt_static_metacall）：索引0 btnClicked(result)；1 激活信号(序号1)；3 slot_OK；4 slot_Cancle；5 主按钮超时计数(每调用 +1，达到 30 停表并 btnClicked(0))；6 slot_enterMotoplayCancle(值为4时 deleteLater)；其余调用 QObject::deleteLater。
// 名称：FUN_001865a4
// 地址：0x1865a4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_001865a4(CommonMessageBox *param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  QDebug aQStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  char *pcStack_24;
  char *pcStack_20;
  char *pcStack_1c;
  undefined4 uStack_18;

  switch(param_2) {
  case 0:
    CommonMessageBox::btnClicked(param_1,**(undefined4 **)(param_3 + 4));
    return;
  case 1:
    uStack_18 = CommonMessageBox::staticMetaObject;
    QMetaObject::activate
              ((QObject *)param_1,(QMetaObject *)CommonMessageBox::staticMetaObject,1,
               (void **)(aQStack_30 + 0x20));
    return;
  case 2:
    break;
  case 3:
    CommonMessageBox::slot_OK(param_1);
    return;
  case 4:
    CommonMessageBox::slot_Cancle(param_1);
    return;
  case 5:
    iVar2 = *(int *)(param_1 + 200);
    *(int *)(param_1 + 200) = iVar2 + 1;
    if (iVar2 + 1 < 0x1e) {
      QWidget::update();
      return;
    }
    QTimer::stop();
    CommonMessageBox::btnClicked(param_1,0);
    break;
  case 6:
    iVar2 = **(int **)(param_3 + 4);
    uStack_2c = 1;
    uStack_28 = 0x22a;
    pcStack_24 = "../Menu/UiCommon/CommonMessageBox.cpp";
    pcStack_20 = "void CommonMessageBox::slot_enterMotoplayCancle(int)";
    pcStack_1c = "default";
    QMessageLogger::debug();
    puVar1 = (undefined4 *)QDebug::operator<<(aQStack_30,"===|slot_enterMotoplayCancle: %1");
    QTextStream::operator<<((QTextStream *)*puVar1,iVar2);
    if (((QTextStream *)*puVar1)[0x14] != (QTextStream)0x0) {
      QTextStream::operator<<((QTextStream *)*puVar1,' ');
    }
    QDebug::~QDebug(aQStack_30);
    if (iVar2 == 4) {
      QObject::deleteLater();
    }
    return;
  default:
    return;
  }
  QObject::deleteLater();
  return;
}
