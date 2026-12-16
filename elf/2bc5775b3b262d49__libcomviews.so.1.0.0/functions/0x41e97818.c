// 功能：调用 ComVolumeWidget::volumeChanged 处理状态变化。
// 名称：volumeChanged
// 地址：0x41e97818
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControlPrivate::volumeChanged(QString const&, int, bool) */

void __thiscall
BaseControlPrivate::volumeChanged
          (BaseControlPrivate *this,QString *param_1,int param_2,bool param_3)

{
  QDebug *pQVar1;
  ComVolumeWidget *pCVar2;
  undefined4 uVar3;
  QWidget *this_00;
  int iVar4;
  QWeakPointer<QObject> *this_01;
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x48;
  local_34 = "base/basecontrol.cpp";
  local_30 = "void BaseControlPrivate::volumeChanged(const QString&, int, bool)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[basecontrol]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"volumeChanged");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_2);
  QDebug::operator<<(pQVar1,param_3);
  this_01 = (QWeakPointer<QObject> *)(this + 4);
  QDebug::~QDebug(aQStack_40);
  pCVar2 = (ComVolumeWidget *)QWeakPointer<QObject>::data(this_01);
  if (pCVar2 == (ComVolumeWidget *)0x0) {
    spappframework::UIManager::getDeskTopRect();
    uVar3 = spappframework::UIManager::getUIHerarchy(0);
    pCVar2 = operator_new(0x30);
    ComVolumeWidget::ComVolumeWidget(pCVar2,local_3c,uStack_38,local_34,local_30,uVar3);
    QWeakPointer<QObject>::assign<QObject>((QObject *)this_01);
    this_00 = (QWidget *)QWeakPointer<QObject>::data(this_01);
    if (this_00 != (QWidget *)0x0) {
      iVar4 = QWeakPointer<QObject>::isNull((QWeakPointer<QObject> *)(this + 0x14));
      if (iVar4 == 0) {
        QWeakPointer<QObject>::data((QWeakPointer<QObject> *)(this + 0x14));
        QWidget::stackUnder(this_00);
      }
      ComVolumeWidget::volumeChanged((ComVolumeWidget *)this_00,param_1,param_2,param_3);
      QWidget::show();
    }
  }
  else {
    ComVolumeWidget::volumeChanged(pCVar2,param_1,param_2,param_3);
  }
  return;
}
