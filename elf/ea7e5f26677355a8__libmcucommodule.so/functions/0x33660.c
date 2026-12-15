// 功能：按编号隐藏弹窗。若匹配当前编号，调用 +0x28 对象虚表 +0x30，否则从待处理列表中删除首个匹配项。
// 名称：hideFault
// 地址：0x33660
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::hideFault(int) */

void __thiscall DialogControl::hideFault(DialogControl *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  int iVar3;
  QDebug aQStack_58 [4];
  QDateTime aQStack_54 [4];
  QString aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0xb1;
  local_34 = "dialogmcu/dialogctrl.cpp";
  local_30 = "void DialogControl::hideFault(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[Dialogctrl]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_50,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_4c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_4c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xb1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"hideFault");
  QString::QString(aQStack_48,"===|hideFault: %1, %2");
  QString::arg(aQStack_44,aQStack_48,*(undefined4 *)(this + 0x18),0,10,0x20);
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QString::~QString(aQStack_50);
  QDateTime::~QDateTime(aQStack_54);
  QDebug::~QDebug(aQStack_58);
  if (*(int *)(this + 0x18) == param_1) {
    (**(code **)(**(int **)(this + 0x28) + 0x30))();
  }
  else {
    for (iVar3 = 0; iVar3 < *(int *)(*(int *)(this + 8) + 0xc) - *(int *)(*(int *)(this + 8) + 8);
        iVar3 = iVar3 + 1) {
      iVar2 = QList<DIALOG_INFO>::operator[]((QList<DIALOG_INFO> *)(this + 8),iVar3);
      if (*(int *)(iVar2 + 0xc) == param_1) {
        QList<DIALOG_INFO>::removeAt((QList<DIALOG_INFO> *)(this + 8),iVar3);
        return;
      }
    }
  }
  return;
}
