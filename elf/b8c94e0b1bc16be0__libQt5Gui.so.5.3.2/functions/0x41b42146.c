// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad6ab4、FUN_41b4212e、FUN_41ad6ade、QTextCursor::~QTextCursor，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b42146
// 地址：0x41b42146
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b42146(int param_1)

{
  int iVar1;

  iVar1 = FUN_41ad6ab4(*(undefined4 *)(param_1 + 0x20));
  if (iVar1 == 0) {
    FUN_41b4212e(*(undefined4 *)(param_1 + 0x20));
  }
  FUN_41ad6ade(param_1 + 0x1c);
  QTextCursor::~QTextCursor((QTextCursor *)(param_1 + 0xc));
  return param_1;
}
