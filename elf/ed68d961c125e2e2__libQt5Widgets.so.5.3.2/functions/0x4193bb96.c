// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::cursor、QCursor::shape、QCursor::~QCursor、QStyleOption::QStyleOption、QStyleOption::init，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4193bb96
// 地址：0x4193bb96
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4193bb96(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  QCursor aQStack_48 [16];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  if ((*(char *)(param_1 + 0x1f9) != '\0') && (*(int *)(param_1 + 0x1e0) == 1)) {
    QWidget::cursor();
    iVar1 = QCursor::shape();
    QCursor::~QCursor(aQStack_48);
    if (iVar1 != 0xe) {
      QStyleOption::QStyleOption((QStyleOption *)aQStack_48,1,0);
      QStyleOption::init((QStyleOption *)aQStack_48,*(QWidget **)(param_1 + 4));
      local_38 = *(undefined4 *)(param_1 + 0x1fc);
      uStack_34 = *(undefined4 *)(param_1 + 0x200);
      uStack_30 = *(undefined4 *)(param_1 + 0x204);
      uStack_2c = *(undefined4 *)(param_1 + 0x208);
      piVar2 = (int *)QWidget::style(*(QWidget **)(param_1 + 4));
      (**(code **)(*piVar2 + 0x58))(piVar2,0x2b,aQStack_48,param_2,*(undefined4 *)(param_1 + 4));
      QStyleOption::~QStyleOption((QStyleOption *)aQStack_48);
    }
  }
  return;
}
