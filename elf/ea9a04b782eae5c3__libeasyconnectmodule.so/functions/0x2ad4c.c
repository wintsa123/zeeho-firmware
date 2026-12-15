// 功能：EasyConnectModuleImpl：关闭 WifiEcService。
// 名称：closeWifiEcService
// 地址：0x2ad4c
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::closeWifiEcService() */

void __thiscall EasyConnectModuleImpl::closeWifiEcService(EasyConnectModuleImpl *this)

{
  char local_1c [8];
  char *local_14;

  local_1c[0] = '\x01';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  local_1c[4] = -0x7a;
  local_1c[5] = '\x02';
  local_1c[6] = '\0';
  local_1c[7] = '\0';
  local_14 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  QMessageLogger::debug
            (local_1c,"[QT][EasyConnectModule][ECS]-------------%s:%d\n","closeWifiEcService",0x286,
             this);
  return;
}
