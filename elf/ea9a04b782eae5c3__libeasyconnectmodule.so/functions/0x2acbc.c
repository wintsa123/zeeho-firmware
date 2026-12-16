// 功能：EasyConnectModuleImpl::unsetAudioRes：通过 AudioControl 把前座输出音源切换为 S+none_APP 并记录取消音频资源日志。
// 名称：unsetAudioRes
// 地址：0x2acbc
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::unsetAudioRes() */

void EasyConnectModuleImpl::unsetAudioRes(void)

{
  undefined4 uVar1;
  char local_1c [8];
  char *local_14;

  uVar1 = AudioControl::getInstance();
  AudioControl::setOutputSource(uVar1,0,"S+none_APP");
  local_1c[0] = '\x01';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  local_1c[4] = '\x14';
  local_1c[5] = '\x02';
  local_1c[6] = '\0';
  local_1c[7] = '\0';
  local_14 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  QMessageLogger::debug
            (local_1c,
             "[QT][EasyConnectModule]EasyConnectModuleImpl unset front seat audio successful!");
  return;
}
