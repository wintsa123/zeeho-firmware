// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QCursor::~QCursor、QTextCursor::~QTextCursor、FUN_4186e0e4、FUN_4186e0ca、FUN_418ddac8，操作全局量 PTR_FUN_418e0580_1_41a2a690，读写参数对象字段，返回处理结果。
// 名称：FUN_418e0580
// 地址：0x418e0580
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418e0580(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_418e0580_1_41a2a690;
  QCursor::~QCursor((QCursor *)(param_1 + 0x5d));
  QTextCursor::~QTextCursor((QTextCursor *)(param_1 + 0x5a));
  FUN_4186e0e4(param_1 + 0x54);
  FUN_4186e0ca(param_1 + 0x50);
  FUN_418ddac8(param_1);
  return param_1;
}
