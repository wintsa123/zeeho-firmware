// 功能：实现 drag：处理相关业务逻辑；调用 QBasicDrag::drag、QCursor::QCursor、QGuiApplication::setOverrideCursor、QCursor::~QCursor、updateCursor，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：drag
// 地址：0x41ade290
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBasicDrag::drag(QDrag*) */

undefined4 QBasicDrag::drag(QDrag *param_1)

{
  QEventLoop *this;
  undefined4 in_r1;
  undefined4 in_r2;
  QCursor aQStack_14 [4];

  param_1[0x10] = (QDrag)0x1;
  *(undefined4 *)(param_1 + 0x20) = in_r1;
  *(undefined4 *)(param_1 + 0x18) = 0;
  param_1[0x1c] = (QDrag)0x0;
  QCursor::QCursor(aQStack_14,0x13,in_r2,1,param_1);
  QGuiApplication::setOverrideCursor(aQStack_14);
  QCursor::~QCursor(aQStack_14);
  updateCursor((QBasicDrag *)param_1,*(undefined4 *)(param_1 + 0x18));
  (**(code **)(*(int *)param_1 + 0x18))(param_1);
  this = operator_new(8);
  QEventLoop::QEventLoop(this,(QObject *)0x0);
  *(QEventLoop **)(param_1 + 0x14) = this;
  QEventLoop::exec(this,0);
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x10))();
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  (**(code **)(*(int *)param_1 + 0x28))(param_1);
  return *(undefined4 *)(param_1 + 0x18);
}
