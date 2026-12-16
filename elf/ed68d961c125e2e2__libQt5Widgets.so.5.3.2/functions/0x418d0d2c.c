// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::cmp、FUN_4186dff2、QLineEdit::cursorPosition、FUN_418d0a26、QDateTime::~QDateTime，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418d0d2c
// 地址：0x418d0d2c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d0d2c(int param_1,QVariant *param_2,QString *param_3)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 auStack_20 [4];
  QDateTime aQStack_1c [8];

  iVar1 = QVariant::cmp(param_2);
  if (((iVar1 == 0) || (iVar1 = operator==(param_3,(QString *)(param_1 + 0x16c)), iVar1 == 0)) ||
     (*(char *)(param_1 + 0x238) != '\0')) {
    local_28 = *(undefined4 *)param_3;
    *(undefined1 *)(param_1 + 0x238) = 1;
    FUN_4186dff2();
    local_24 = QLineEdit::cursorPosition(*(QLineEdit **)(param_1 + 0x100));
    FUN_418d0a26(aQStack_1c,param_1,&local_28,&local_24,auStack_20,0);
    QDateTime::~QDateTime(aQStack_1c);
    *(undefined1 *)(param_1 + 0x238) = 0;
    FUN_4186e0ca(&local_28);
  }
  return;
}
