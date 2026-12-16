// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextCursor::isNull、QTextCursor::QTextCursor、QTextCursor::position、QTextCursor::~QTextCursor，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_419092bc
// 地址：0x419092bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_419092bc(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_14;
  undefined4 uStack_10;

  uStack_14 = param_2;
  uStack_10 = param_3;
  iVar1 = QTextCursor::isNull();
  if (iVar1 == 0) {
    QTextCursor::QTextCursor((QTextCursor *)&uStack_14,(QTextCursor *)(param_1 + 0x48));
    QTextCursor::position();
    QTextCursor::~QTextCursor((QTextCursor *)&uStack_14);
  }
  return 0;
}
