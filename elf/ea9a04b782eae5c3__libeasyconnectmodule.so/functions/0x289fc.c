// 功能：ECIntegration：注册 CarCmds。
// 名称：registerCarCmds
// 地址：0x289fc
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* easyconnect_service::ECIntegration::registerCarCmds(std::vector<ECSDKFrameWork::ECCarCmd,
   std::allocator<ECSDKFrameWork::ECCarCmd> >&) */

void easyconnect_service::ECIntegration::registerCarCmds(vector *param_1)

{
  int iVar1;
  undefined4 in_r1;
  code *pcVar2;
  char local_1c [8];
  char *local_14;

  pcVar2 = *(code **)(**(int **)(param_1 + 0xc) + 0x30);
  iVar1 = (*pcVar2)(*(int **)(param_1 + 0xc),in_r1,0,pcVar2,param_1);
  local_1c[0] = '\x01';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  if (iVar1 == 0) {
    local_1c[4] = 'F';
    local_1c[5] = '\x01';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "easyconnectmoduleimpl/ECIntegration.cpp";
    QMessageLogger::debug(local_1c,"[QT][ECIntegration]ECIntegration::registerCarCmds is success\n")
    ;
  }
  else {
    local_1c[4] = 'D';
    local_1c[5] = '\x01';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "easyconnectmoduleimpl/ECIntegration.cpp";
    QMessageLogger::debug
              (local_1c,"[QT][Err][ECIntegration][ECIntegration]","EC registerCarCmds is fail");
  }
  return;
}
