// 功能：实现 CsrTmBlueCoreHciMsgHandler：处理相关业务逻辑；调用 FUN_00297264，根据条件分支处理，读写参数对象字段。
// 名称：CsrTmBlueCoreHciMsgHandler
// 地址：0x297428
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrTmBlueCoreHciMsgHandler(int param_1)

{
  if (**(short **)(param_1 + 0x24) == -0x7ff5) {
    FUN_00297264();
  }
  return;
}
