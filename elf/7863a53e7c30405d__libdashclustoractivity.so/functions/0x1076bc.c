// 功能：BaseWidget::slots_cutSound：音量减槽；读取 Api_BtPhone::getCurrentVolume 写入 this+0x210，减一后限制到 0–15，再经 vtable+0x484 与 vtable+0x48c(host,音量) 刷新音量显示。
// 名称：slots_cutSound
// 地址：0x1076bc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_cutSound() */

void __thiscall BaseWidget::slots_cutSound(BaseWidget *this)

{
  undefined4 uVar1;
  QDebug *pQVar2;
  int iVar3;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  uVar1 = Api_BtPhone::getCurrentVolume();
  local_3c = 1;
  uStack_38 = 0xfaf;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::slots_cutSound()";
  local_2c = "default";
  *(undefined4 *)(this + 0x210) = uVar1;
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_48);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xfaf);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slots_cutSound");
  QString::QString(aQStack_44,"===|slots_cutSound: %1");
  QString::arg(aQStack_40,aQStack_44,*(undefined4 *)(this + 0x210),0,10,0x20);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_40);
  QDebug::operator<<(pQVar2,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  iVar3 = *(int *)(this + 0x210) + -1;
  if (iVar3 < 0x10) {
    if (iVar3 < 0) {
      iVar3 = 0;
    }
  }
  else {
    iVar3 = 0xf;
  }
  *(int *)(this + 0x210) = iVar3;
  (**(code **)(**(int **)(this + 0x44) + 0x484))();
  (**(code **)(**(int **)(this + 0x44) + 0x48c))
            (*(int **)(this + 0x44),*(undefined4 *)(this + 0x210));
  return;
}
