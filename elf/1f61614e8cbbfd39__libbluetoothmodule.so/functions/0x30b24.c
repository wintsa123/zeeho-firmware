// 功能：蓝牙模块 alSetBtAudioPlayControl（音频） 中可见读取已绑定设备列表。
// 名称：alSetBtAudioPlayControl
// 地址：0x30b24
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00030cba) */
/* BlueToothModule::alSetBtAudioPlayControl(bool) */

void __thiscall BlueToothModule::alSetBtAudioPlayControl(BlueToothModule *this,bool param_1)

{
  QDebug *pQVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_58;
  undefined2 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  char *local_48;
  char *local_44;
  char *local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  local_50 = 1;
  uStack_4c = 0x7e6;
  local_48 = "bluetoothmodule.cpp";
  local_44 = "void BlueToothModule::alSetBtAudioPlayControl(bool)";
  local_40 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_58,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BlueToothModule::alSetBtAudioPlayControl! ");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug((QDebug *)&local_58);
  if (!param_1) {
    btDisallowAudioDsp(this);
    setBtAduioTakeState(this,false);
  }
  piVar2 = (int *)btGetBondedDevicelist();
  if (piVar2 == (int *)0x0) {
    local_50 = 1;
    uStack_4c = 0x7f4;
    local_48 = "bluetoothmodule.cpp";
    local_44 = "void BlueToothModule::alSetBtAudioPlayControl(bool)";
    local_40 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_58,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x7f4);
    QDebug::operator<<(pQVar1,"btGetBondedDevicelist get null ");
  }
  else {
    if (piVar2[1] != 0) {
      for (iVar3 = 0; iVar3 < *piVar2; iVar3 = iVar3 + 1) {
        puVar4 = (undefined4 *)(iVar3 * 0x28 + piVar2[1]);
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
        local_50 = local_58;
        btAudioIsDeviceAudioOccupied((_BTAddr *)this,(bool *)&local_58);
      }
      return;
    }
    local_50 = 1;
    uStack_4c = 0x7f9;
    local_48 = "bluetoothmodule.cpp";
    local_44 = "void BlueToothModule::alSetBtAudioPlayControl(bool)";
    local_40 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_58,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x7f9);
    QDebug::operator<<(pQVar1,"btGetBondedDevicelist deviceinfo is null ");
  }
  QDebug::~QDebug((QDebug *)&local_58);
  return;
}
