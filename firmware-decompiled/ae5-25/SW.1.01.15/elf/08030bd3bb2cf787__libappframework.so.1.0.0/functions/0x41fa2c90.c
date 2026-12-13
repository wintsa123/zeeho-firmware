// 功能：功能未能确认；可见对 __system_properties_init、QMessageLogger::debug 的调用。
// 名称：initial
// 地址：0x41fa2c90
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ServiceManagerImpl::initial() */

void spappframework::ServiceManagerImpl::initial(void)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  iVar1 = __system_properties_init();
  if (iVar1 != 0) {
    local_1c = 1;
    uStack_18 = 0x26;
    local_14 = "core/servicemanager/servicemanager.cpp";
    local_10 = "void spappframework::ServiceManagerImpl::initial()";
    local_c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ServiceManager]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x26);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"initial");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," ");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x26);
    QDebug::operator<<(pQVar2,"__system_properties_init] failed!!!");
    QDebug::~QDebug(aQStack_20);
  }
  return;
}
