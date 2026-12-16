// 功能：实现 qInstallMessageHandler：输出日志或调试信息；调用 ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT_4178cbf8，根据条件分支处理，包含循环遍历。
// 名称：qInstallMessageHandler
// 地址：0x414db68a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qInstallMessageHandler(void (*)(QtMsgType, QMessageLogContext const&, QString const&)) */

undefined4 qInstallMessageHandler(_func_void_QtMsgType_QMessageLogContext_ptr_QString_ptr *param_1)

{
  bool bVar1;
  undefined4 uVar2;

  uVar2 = DAT_4178cbf8;
  if (param_1 == (_func_void_QtMsgType_QMessageLogContext_ptr_QString_ptr *)0x0) {
    param_1 = FUN_414dc6ec + 1;
  }
  do {
    ExclusiveAccess(0x4178cbf8);
    bVar1 = (bool)hasExclusiveAccess(0x4178cbf8);
  } while (!bVar1);
  DAT_4178cbf8 = param_1;
  return uVar2;
}
