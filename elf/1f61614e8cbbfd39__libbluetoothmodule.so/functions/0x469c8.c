// 功能：由 BlueToothModuleImpl::qt_metacall（0x46d54）转入，按元方法编号分派调用。
// 名称：FUN_000469c8
// 地址：0x469c8
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void FUN_000469c8(BlueToothModuleImpl *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  QDebug aQStack_28 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  char *pcStack_1c;
  char *pcStack_18;
  char *pcStack_14;
  char *pcStack_10;
  char *pcStack_c;

  if (param_2 == 0) {
    switch(param_3) {
    // 分派至 sendBleBroadcast。
    case 0:
      uVar2 = BlueToothModuleImpl::sendBleBroadcast(param_1);
      break;
    // 从参数表取值并调用 lockState。
    case 1:
      DAT_00069de4 = *(int *)param_4[1];
      uStack_24 = 1;
      uStack_20 = 0x4f2;
      pcStack_1c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
      pcStack_18 = "void BlueToothModuleImpl::lockState(int)";
      pcStack_14 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"g_stEnBTooth.m_ilockstate1");
      QDebug::operator<<(pQVar1,DAT_00069de4);
      QDebug::~QDebug(aQStack_28);
      BlueToothModuleImpl::serviceInit(param_1);
      return;
    // 从参数表取值并调用 chargerState。
    case 2:
      DAT_00069de8 = *(int *)param_4[1];
      pcStack_1c = (char *)0x1;
      pcStack_18 = (char *)0x4f8;
      pcStack_14 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
      pcStack_10 = "void BlueToothModuleImpl::chargerState(int)";
      pcStack_c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_20,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"g_stEnBTooth.m_ichargerstate ");
      QDebug::operator<<(pQVar1,DAT_00069de8);
      QDebug::~QDebug((QDebug *)&uStack_20);
      return;
    // 从参数表取值并调用 downchargerShutdownBluetooth。
    case 3:
      uVar2 = BlueToothModuleImpl::downchargerShutdownBluetooth(param_1,*(int *)param_4[1]);
      break;
    default:
      goto switchD_000469d2_default;
    }
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      *(undefined4 *)*param_4 = uVar2;
    }
  }
switchD_000469d2_default:
  return;
}
