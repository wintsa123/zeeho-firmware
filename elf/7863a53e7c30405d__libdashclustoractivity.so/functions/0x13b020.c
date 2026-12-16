// 功能：AmbientLightSetting::RightOperator：IpcModule 存在且当前值 this+0xac 与已下发值 this+0xb4 不同时，读取 setItem3 报文，并从 Menu 的 "AmbientLight" 当前选中项取出标题；按标题 "ECO"/"STREET"/"SPORT" 分别把 this+0xac 低字节写入报文的对应字节位置（低 2 字节/第 4 字节/低 3 字节），调用 ipc_set_setItem3 下发，同步 this+0xb4=this+0xac 并刷新控件。
// 名称：RightOperator
// 地址：0x13b020
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* AmbientLightSetting::RightOperator(QSharedPointer<OperatorWidget>) */

void AmbientLightSetting::RightOperator(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  RefCount *local_5c;
  QString aQStack_58 [4];
  int local_54 [2];
  int local_4c [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar1 = IpcModule::getInstance();
  if ((iVar1 != 0) && (*(int *)(param_1 + 0xb4) != *(int *)(param_1 + 0xac))) {
    IpcModule::get_ipc_setItem3();
    uVar2 = Menu::GetInstance((QWidget *)0x0);
    QString::QString(aQStack_58,"AmbientLight");
    Menu::GetWidget((QSharedPointer<OperatorWidget> *)local_54,uVar2,aQStack_58);
    QAbstractItemView::currentIndex();
    QList<configListItem>::QList((QList<configListItem> *)local_4c,(QList *)(local_54[0] + 0x8c));
    iVar3 = QList<configListItem>::operator[]((QList<configListItem> *)local_4c,local_4c[0]);
    local_5c = *(RefCount **)(iVar3 + 0xc);
    QtPrivate::RefCount::ref(local_5c);
    QList<configListItem>::~QList((QList<configListItem> *)local_4c);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)local_54);
    QString::~QString(aQStack_58);
    iVar3 = QString::operator==((QString *)&local_5c,"ECO");
    if (iVar3 == 0) {
      iVar3 = QString::operator==((QString *)&local_5c,"STREET");
      if (iVar3 == 0) {
        iVar3 = QString::operator==((QString *)&local_5c,"SPORT");
        if (iVar3 != 0) {
          uStack_2c._0_3_ = CONCAT12((char)*(undefined4 *)(param_1 + 0xac),(undefined2)uStack_2c);
        }
      }
      else {
        uStack_2c = CONCAT13((char)*(undefined4 *)(param_1 + 0xac),(undefined3)uStack_2c);
      }
    }
    else {
      uStack_2c._0_2_ = CONCAT11((char)*(undefined4 *)(param_1 + 0xac),(undefined1)uStack_2c);
    }
    IpcModule::ipc_set_setItem3(iVar1,local_3c,uStack_38,uStack_34,uStack_30,uStack_2c);
    *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_1 + 0xac);
    QWidget::update();
    QString::~QString((QString *)&local_5c);
  }
  return;
}
