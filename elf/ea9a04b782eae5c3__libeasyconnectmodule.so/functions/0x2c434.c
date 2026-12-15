// 功能：EasyConnectModuleImpl::duckAudio：在状态对象存在且尚未 duck 时通过 SPAudioSetting::createVolume 创建音量对象执行音频闪避（虚表首项传 1，随后虚表 +4 传 0x2d），置标志 +0x10=1，销毁音量对象并记录结果日志。
// 名称：duckAudio
// 地址：0x2c434
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::duckAudio() */

void __thiscall EasyConnectModuleImpl::duckAudio(EasyConnectModuleImpl *this)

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
  local_2c[4] = '2';
  local_2c[5] = '\x02';
  local_2c[6] = '\0';
  local_2c[7] = '\0';
  local_24 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_20 = "void EasyConnectModuleImpl::duckAudio()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"duckAudio");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x232);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  if (*(int *)(this + 0x94) == 0) {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = '3';
    local_2c[5] = '\x02';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_20 = "void EasyConnectModuleImpl::duckAudio()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x233);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"!mCurState");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Qshare ptr is Null!");
    QDebug::operator<<(pQVar1,"easyconnectmoduleimpl/easyconnectmoduleimpl.cpp");
    QDebug::~QDebug(aQStack_30);
  }
  else {
    pVVar2 = (Volume *)audio::SPAudioSetting::createVolume();
    if (*(char *)(*(int *)(this + 0x94) + 0x10) == '\0') {
      uVar3 = (*(code *)**(undefined4 **)pVVar2)(pVVar2,1);
      local_2c[0] = '\x01';
      local_2c[1] = '\0';
      local_2c[2] = '\0';
      local_2c[3] = '\0';
      local_2c[4] = '9';
      local_2c[5] = '\x02';
      local_2c[6] = '\0';
      local_2c[7] = '\0';
      local_24 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
      local_20 = "void EasyConnectModuleImpl::duckAudio()";
      local_1c = "default";
      QMessageLogger::debug(local_2c,"[QT][EasyConnectModule]%s result:%d\n","duckAudio",uVar3);
      uVar3 = (**(code **)(*(int *)pVVar2 + 4))(pVVar2,0x2d);
      *(undefined1 *)(*(int *)(this + 0x94) + 0x10) = 1;
    }
    else {
      uVar3 = 0;
    }
    audio::SPAudioSetting::destroy(pVVar2);
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = '>';
    local_2c[5] = '\x02';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_20 = "void EasyConnectModuleImpl::duckAudio()";
    local_1c = "default";
    QMessageLogger::debug(local_2c,"[QT][EasyConnectModule]%s result:%d","duckAudio",uVar3);
  }
  return;
}
