// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QLineEdit::displayText、QLineEdit::cursorPosition、FUN_4186dff2、FUN_418c260e、QVariant::QVariant，操作全局量 LAB_418c29e8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418c2976
// 地址：0x418c2976
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c2976(int *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_54;
  int local_50;
  undefined4 local_4c;
  Private aPStack_48 [16];
  Private aPStack_38 [20];

  if (param_1[0x54] == 0) {
    return;
  }
  if ((char)param_1[0x65] < '\0') {
    return;
  }
  piVar4 = (int *)param_1[1];
  (**(code **)(*param_1 + 0x10))(aPStack_48,param_1);
  QLineEdit::displayText((QLineEdit *)&local_54);
  iVar2 = QLineEdit::cursorPosition((QLineEdit *)param_1[0x40]);
  local_50 = iVar2;
  iVar3 = (**(code **)(*piVar4 + 200))(piVar4,(QLineEdit *)&local_54,&local_50);
  if (iVar3 != 2) {
    local_4c = local_54;
    FUN_4186dff2();
    (**(code **)(*piVar4 + 0xcc))(piVar4,(QLineEdit *)&local_54);
    iVar3 = operator==((QString *)&local_54,(QString *)&local_4c);
    if ((iVar3 == 0) &&
       (iVar3 = (**(code **)(*piVar4 + 200))(piVar4,(QLineEdit *)&local_54,&local_50), iVar3 == 2))
    {
      bVar1 = true;
    }
    else {
      if (param_1[0x66] == 1) {
        FUN_418c260e(aPStack_38,param_1 + 0x48,aPStack_48,param_1 + 0x4c);
      }
      else {
        QVariant::QVariant((QVariant *)aPStack_38,(QVariant *)(param_1 + 0x44));
      }
      std::swap<QVariant::Private>(aPStack_48,aPStack_38);
      QVariant::~QVariant((QVariant *)aPStack_38);
      bVar1 = false;
    }
    FUN_4186e0ca((QString *)&local_4c);
    if (!bVar1) goto LAB_418c29e8;
  }
  (**(code **)(*param_1 + 0x2c))(aPStack_38,param_1,(QLineEdit *)&local_54);
  std::swap<QVariant::Private>(aPStack_48,aPStack_38);
  QVariant::~QVariant((QVariant *)aPStack_38);
LAB_418c29e8:
  (**(code **)(*param_1 + 0x38))(param_1);
  FUN_418c2642(param_1,aPStack_48,param_2,1);
  if (iVar2 != local_50) {
    QLineEdit::setCursorPosition((QLineEdit *)param_1[0x40],local_50);
  }
  FUN_4186e0ca((QLineEdit *)&local_54);
  QVariant::~QVariant((QVariant *)aPStack_48);
  return;
}
