// 功能：处理 BT960 升级进度。100 和 -1 均走结束通知，其他值原样发送进度，单凭结束信号不能判断升级成功。
// 名称：bt960DFUProgress
// 地址：0x19888
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::bt960DFUProgress(int) */

void __thiscall OTAModule::bt960DFUProgress(OTAModule *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x23b;
  local_24 = "otamodule.cpp";
  local_20 = "void OTAModule::bt960DFUProgress(int)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BT960 DFU progress:");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_30);
  if (param_1 == 100) {
    local_2c = 1;
    uStack_28 = 0x23d;
    local_24 = "otamodule.cpp";
    local_20 = "void OTAModule::bt960DFUProgress(int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
    QDebug::operator<<(pQVar1,"BT960 upgrade successfully");
  }
  else {
    if (param_1 != -1) {
      bt960UpgradeProgress(this,param_1);
      return;
    }
    local_2c = 1;
    uStack_28 = 0x240;
    local_24 = "otamodule.cpp";
    local_20 = "void OTAModule::bt960DFUProgress(int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
    QDebug::operator<<(pQVar1,"BT960 upgrade failed!");
  }
  QDebug::~QDebug(aQStack_30);
  // 0x19964 汇合成功和异常分支，结束信号本身没有传进度值。
  upgradeBT960Finished(this);
  return;
}
