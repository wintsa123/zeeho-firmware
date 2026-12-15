// 功能：DashTheme01：更新 MusicInfo。
// 名称：updateMusicInfo
// 地址：0xc91b4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::updateMusicInfo(QString) */

void __thiscall DashTheme01::updateMusicInfo(DashTheme01 *this,undefined4 param_2)

{
  QString *pQVar1;
  int local_20;
  QString aQStack_1c [8];

  if (*(int *)(this + 0x748) != 6) {
    QString::QString(aQStack_1c,"|");
    QString::split((QList<QString> *)&local_20,param_2,aQStack_1c,0,1);
    QString::~QString(aQStack_1c);
    if (*(int *)(local_20 + 0xc) - *(int *)(local_20 + 8) == 2) {
      pQVar1 = (QString *)QList<QString>::operator[]((int)&local_20);
      QString::operator=((QString *)(this + 0x750),pQVar1);
      pQVar1 = (QString *)QList<QString>::operator[]((int)&local_20);
      QString::operator=((QString *)(this + 0x754),pQVar1);
      showCurrentToolbarContent(this,*(int *)(this + 0x6f4));
    }
    QList<QString>::~QList((QList<QString> *)&local_20);
  }
  return;
}
