// 功能：EasyConnectModuleImpl::unduckAudio：在状态对象存在且处于 duck 状态时通过 SPAudioSetting::createVolume 恢复音量（虚表首项传 0），清除标志 +0x10 并销毁音量对象、记录结果日志。
// 名称：unduckAudio
// 地址：0x2c624
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::unduckAudio() */

void __thiscall EasyConnectModuleImpl::unduckAudio(EasyConnectModuleImpl *this)

{
  QDebug *pQVar1;
  Volume *pVVar2;
  undefined4 uVar3;
  QDebug aQStack_30 [4];
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c[0] = '\x01';
  local_2c[1] = '\0';
  local_2c[2] = '\0';
  local_2c[3] = '\0';
  local_2c[4] = 'D';
  local_2c[5] = '\x02';
  local_2c[6] = '\0';
  local_2c[7] = '\0';
  local_24 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_20 = "void EasyConnectModuleImpl::unduckAudio()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"unduckAudio");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x244);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  if (*(int *)(this + 0x94) == 0) {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = 'E';
    local_2c[5] = '\x02';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_20 = "void EasyConnectModuleImpl::unduckAudio()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x245);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"!mCurState");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Qshare ptr is Null!");
    QDebug::operator<<(pQVar1,"easyconnectmoduleimpl/easyconnectmoduleimpl.cpp");
    QDebug::~QDebug(aQStack_30);
  }
  else {
    pVVar2 = (Volume *)audio::SPAudioSetting::createVolume();
    uVar3 = 0;
    if (*(char *)(*(int *)(this + 0x94) + 0x10) != '\0') {
      uVar3 = (*(code *)**(undefined4 **)pVVar2)(pVVar2,0);
      *(undefined1 *)(*(int *)(this + 0x94) + 0x10) = 0;
    }
    audio::SPAudioSetting::destroy(pVVar2);
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = 'O';
    local_2c[5] = '\x02';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_20 = "void EasyConnectModuleImpl::unduckAudio()";
    local_1c = "default";
    QMessageLogger::debug(local_2c,"[QT][EasyConnectModule]%s result:%d\n","unduckAudio",uVar3);
  }
  return;
}
