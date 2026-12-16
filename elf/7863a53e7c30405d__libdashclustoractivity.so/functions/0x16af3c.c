// 功能：下键点击：转发 Menu::slot_keyDo；配置位同上且当前界面为 Music 时调用 BaseWidget::slots_cutSound 减小音量，返回 1。
// 名称：clickDown
// 地址：0x16af3c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme04::clickDown() */

undefined4 DashTheme04::clickDown(void)

{
  int in_r0;
  Menu *this;
  int iVar1;
  char *pcVar2;
  QString aQStack_20 [4];
  QString aQStack_1c [8];

  this = (Menu *)Menu::GetInstance((QWidget *)0x0);
  Menu::slot_keyDo(this);
  iVar1 = ConfigWord::GetInstance();
  if ((int)((uint)*(byte *)(iVar1 + 0x19) << 0x1e) < 0) {
    QString::QString(aQStack_20,"Music");
    iVar1 = Menu::GetInstance((QWidget *)0x0);
    (**(code **)**(undefined4 **)(iVar1 + 0x20))();
    pcVar2 = (char *)QMetaObject::className();
    QString::QString(aQStack_1c,pcVar2);
    iVar1 = QString::compare(aQStack_20,aQStack_1c,1);
    QString::~QString(aQStack_1c);
    QString::~QString(aQStack_20);
    if (iVar1 == 0) {
      BaseWidget::slots_cutSound(*(BaseWidget **)(*(int *)(in_r0 + 4) + 8));
    }
  }
  return 1;
}
