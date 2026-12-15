// 功能：AWS 传输进度回调：从 TransferHandle 读取已传输字节（+0x80）与总字节（+0x90），打印 "progressCallback userData ..." 后以这两个值调用 logctrl::sendProgress。
// 名称：FUN_00033134
// 地址：0x33134
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void FUN_00033134(undefined4 param_1,int *param_2)

{
  QDebug *pQVar1;
  logctrl *plVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x130;
  local_1c = "logctrl/logctrl.cpp";
  local_18 =
  "void awsProgerssCallBack(const Aws::Transfer::TransferManager*, const std::shared_ptr<const Aws::Transfer::TransferHandle>&)"
  ;
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[logctrl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"progressCallback userData");
  ExclusiveAccess((ulonglong *)(*param_2 + 0x80));
  DataMemoryBarrier(0x1b);
  QTextStream::operator<<(*(QTextStream **)pQVar1,*(ulonglong *)(*param_2 + 0x80));
  pQVar1 = (QDebug *)QDebug::maybeSpace(pQVar1);
  ExclusiveAccess((ulonglong *)(*param_2 + 0x90));
  DataMemoryBarrier(0x1b);
  QTextStream::operator<<(*(QTextStream **)pQVar1,*(ulonglong *)(*param_2 + 0x90));
  QDebug::maybeSpace(pQVar1);
  plVar2 = (logctrl *)QDebug::~QDebug(aQStack_28);
  plVar2 = (logctrl *)logctrl::getInstance(plVar2);
  ExclusiveAccess((int *)(*param_2 + 0x80));
  DataMemoryBarrier(0x1b);
  ExclusiveAccess((int *)(*param_2 + 0x90));
  DataMemoryBarrier(0x1b);
  logctrl::sendProgress(plVar2,*(int *)(*param_2 + 0x80),*(int *)(*param_2 + 0x90));
  return;
}
