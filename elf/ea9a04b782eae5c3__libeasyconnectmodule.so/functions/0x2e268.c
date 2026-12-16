// 功能：EasyConnectModuleImpl::requestDialog：记录日志后对传入的 QString 增加引用计数并调用 showDialog 显示提示对话框。
// 名称：requestDialog
// 地址：0x2e268
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::requestDialog(QString) */

void __thiscall
EasyConnectModuleImpl::requestDialog(EasyConnectModuleImpl *this,undefined4 *param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  int *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = (int *)0x1;
  uStack_28 = 0x421;
  local_24 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_20 = "void EasyConnectModuleImpl::requestDialog(QString)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"requestDialog");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x421);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  local_2c = (int *)*param_2;
  if (1 < *local_2c + 1U) {
    QBasicAtomicOps<4>::ref<int>(local_2c);
  }
  showDialog(this,(QString *)&local_2c);
  QString::~QString((QString *)&local_2c);
  return;
}
