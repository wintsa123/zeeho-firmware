// 功能：按 SDK 连接状态切换投屏活动状态，在部分分支停止镜像并更新主屏资源，实例为空时记录日志后返回。
// 名称：OnSdkConnectStatusHandler
// 地址：0x2eec4
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::OnSdkConnectStatusHandler(ECSDKFrameWork::ECSDKConnectedStatus,
   ECSDKFrameWork::ECSDKConnectedType) */

void EasyConnectModuleImpl::OnSdkConnectStatusHandler
               (EasyConnectModuleImpl *param_1,undefined4 param_2)

{
  QDebug *pQVar1;
  ECIntegration *this;
  undefined4 uVar2;
  QDebug aQStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  local_30 = 1;
  uStack_2c = 0x451;
  local_28 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_24 =
  "void EasyConnectModuleImpl::OnSdkConnectStatusHandler(ECSDKFrameWork::ECSDKConnectedStatus, ECSDKFrameWork::ECSDKConnectedType)"
  ;
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"OnSdkConnectStatusHandler");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x451);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_34);
  this = *(ECIntegration **)(param_1 + 0xb0);
  if (this == (ECIntegration *)0x0) {
    local_30 = 1;
    uStack_2c = 0x452;
    local_28 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_24 =
    "void EasyConnectModuleImpl::OnSdkConnectStatusHandler(ECSDKFrameWork::ECSDKConnectedStatus, ECSDKFrameWork::ECSDKConnectedType)"
    ;
    local_20 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x452);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"pEcInstance");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"is Null!");
    QDebug::operator<<(pQVar1,"easyconnectmoduleimpl/easyconnectmoduleimpl.cpp");
    QDebug::~QDebug(aQStack_34);
    return;
  }
  switch(param_2) {
  case 0:
    if (*(int *)(param_1 + 100) == 4) {
      return;
    }
    uVar2 = 0;
    break;
  case 1:
    easyconnect_service::ECIntegration::stopMirror(this);
    ruleTriggerActivity(param_1,0,2);
    setECActivieState(param_1,1);
    FUN_0002b7fc(&local_30,"MainScreen");
    curResoureStateSetting(param_1,&local_30,0);
    std::__cxx11::string::_M_dispose();
    return;
  default:
    goto switchD_0002efb0_caseD_2;
  case 3:
    uVar2 = 3;
    break;
  case 5:
    uVar2 = 6;
    break;
  case 6:
  case 7:
    easyconnect_service::ECIntegration::stopMirror(this);
    ruleTriggerActivity(param_1,0,2);
    goto switchD_0002efb0_caseD_2;
  }
  setECActivieState(param_1,uVar2);
switchD_0002efb0_caseD_2:
  return;
}
