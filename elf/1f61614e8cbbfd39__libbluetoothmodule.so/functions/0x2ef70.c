// 功能：蓝牙模块 btDisConnectAllExcept 中可见读取已绑定设备列表、转换蓝牙地址。
// 名称：btDisConnectAllExcept
// 地址：0x2ef70
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btDisConnectAllExcept(QByteArray) */

undefined4 __thiscall
BlueToothModule::btDisConnectAllExcept(BlueToothModule *this,undefined4 *param_2)

{
  QDebug *pQVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 local_58;
  undefined2 local_54;
  RefCount *local_50;
  undefined4 uStack_4c;
  char *local_48;
  char *local_44;
  char *local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  local_50 = (RefCount *)0x1;
  uStack_4c = 0x413;
  local_48 = "bluetoothmodule.cpp";
  local_44 = "BtModuleResult BlueToothModule::btDisConnectAllExcept(QByteArray)";
  local_40 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_58,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"btDisConnectAllExcept");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x413);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug((QDebug *)&local_58);
  piVar2 = (int *)btGetBondedDevicelist();
  if (piVar2 == (int *)0x0) {
    local_50 = (RefCount *)0x1;
    uStack_4c = 0x416;
    local_48 = "bluetoothmodule.cpp";
    local_44 = "BtModuleResult BlueToothModule::btDisConnectAllExcept(QByteArray)";
    local_40 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_58,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x416);
    QDebug::operator<<(pQVar1,"btGetBondedDevicelist get null ");
  }
  else {
    if (piVar2[1] != 0) {
      local_50 = (RefCount *)*param_2;
      QtPrivate::RefCount::ref(local_50);
      btChangeArrayToBtAddr(this,(QByteArray *)&local_50);
      QByteArray::~QByteArray((QByteArray *)&local_50);
      for (iVar5 = 0; iVar5 < *piVar2; iVar5 = iVar5 + 1) {
        puVar4 = (undefined4 *)(iVar5 * 0x28 + piVar2[1]);
        local_58 = *puVar4;
        uStack_4c = puVar4[1];
        local_48 = (char *)puVar4[2];
        local_44 = (char *)puVar4[3];
        local_40 = (char *)puVar4[4];
        uStack_3c = puVar4[5];
        uStack_38 = puVar4[6];
        uStack_34 = puVar4[7];
        local_30 = puVar4[8];
        uStack_2c = puVar4[9];
        local_54 = (undefined2)uStack_4c;
        local_50 = (RefCount *)local_58;
        iVar3 = memcmp(*(void **)(this + 0x8c),&local_58,6);
        if ((iVar3 != 0) &&
           ((((iVar3 = btGetHfpConnectionState((_BTAddr *)this), iVar3 == 2 ||
              (iVar3 = btGetA2dpConnectionState((_BTAddr *)this), iVar3 == 2)) ||
             (iVar3 = btGetSppConnectionState((_BTAddr *)this), iVar3 == 2)) ||
            (iVar3 = btGetHidConnectionState((_BTAddr *)this), iVar3 == 2)))) {
          btDisConnectAllByAddr((_BTAddr *)this);
        }
      }
      return 0;
    }
    local_50 = (RefCount *)0x1;
    uStack_4c = 0x41b;
    local_48 = "bluetoothmodule.cpp";
    local_44 = "BtModuleResult BlueToothModule::btDisConnectAllExcept(QByteArray)";
    local_40 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_58,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x41b);
    QDebug::operator<<(pQVar1,"btGetBondedDevicelist deviceinfo is null ");
  }
  QDebug::~QDebug((QDebug *)&local_58);
  return 1;
}
