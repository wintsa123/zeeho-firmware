// 功能：QTabBar：设置 TabsClosable。
// 名称：setTabsClosable
// 地址：0x418f9e38
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::setTabsClosable(bool) */

void __thiscall QTabBar::setTabsClosable(QTabBar *this,bool param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  Connection aCStack_2c [8];

  iVar8 = *(int *)(this + 4);
  if ((bool)*(char *)(iVar8 + 0x140) != param_1) {
    *(bool *)(iVar8 + 0x140) = param_1;
    iVar6 = 0;
    piVar2 = (int *)QWidget::style((QWidget *)this);
    iVar3 = (**(code **)(*piVar2 + 0x78))(piVar2,0x5d,0,this,0);
    iVar7 = iVar8 + 0x114;
    if (param_1) {
      bVar1 = false;
      for (; iVar4 = FUN_418fa8f6(iVar7), iVar6 < iVar4; iVar6 = iVar6 + 1) {
        iVar4 = tabButton(this,iVar6,iVar3);
        if (iVar4 == 0) {
          pvVar5 = operator_new(0x18);
          FUN_418f753a(pvVar5,this);
          QObject::connect(aCStack_2c,pvVar5,"2clicked()",this,"1_q_closeTab()",0);
          QMetaObject::Connection::~Connection(aCStack_2c);
          setTabButton(this,iVar6,iVar3,pvVar5);
          bVar1 = true;
        }
      }
      if (bVar1) {
        FUN_418f7a80(iVar8);
      }
    }
    else {
      for (iVar8 = 0; iVar6 = FUN_418fa8f6(iVar7), iVar8 < iVar6; iVar8 = iVar8 + 1) {
        if (iVar3 == 0) {
          iVar6 = FUN_418faa76(iVar7,iVar8);
          if (*(int *)(iVar6 + 0x60) != 0) {
            FUN_418faa76(iVar7,iVar8);
            QObject::deleteLater();
            iVar6 = FUN_418faa76(iVar7,iVar8);
            *(undefined4 *)(iVar6 + 0x60) = 0;
          }
        }
        else if (iVar3 == 1) {
          iVar6 = FUN_418faa76(iVar7,iVar8);
          if (*(int *)(iVar6 + 100) != 0) {
            FUN_418faa76(iVar7,iVar8);
            QObject::deleteLater();
            iVar6 = FUN_418faa76(iVar7,iVar8);
            *(undefined4 *)(iVar6 + 100) = 0;
          }
        }
      }
    }
    QWidget::update((QWidget *)this);
  }
  return;
}
