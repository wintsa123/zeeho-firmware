// 功能：DeviceListBluetooth：判断是否为 BtProfileDisconnectedExcept。
// 名称：isBtProfileDisconnectedExcept
// 地址：0x347d0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* DeviceListBluetooth::isBtProfileDisconnectedExcept() */

undefined4 __thiscall DeviceListBluetooth::isBtProfileDisconnectedExcept(DeviceListBluetooth *this)

{
  int *piVar1;
  QDebug *pQVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
  QDebug aQStack_70 [4];
  AutoPrint aAStack_6c [8];
  undefined4 local_64;
  undefined4 uStack_60;
  char *local_5c;
  char *local_58;
  char *local_54;
  uint local_50;
  uint local_4c;
  uint uStack_48;
  uint uStack_44;
  uint local_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint local_30;
  uint uStack_2c;

  AutoPrint::AutoPrint(aAStack_6c,"devicelistbluetooth.cpp","isBtProfileDisconnectedExcept");
  piVar1 = (int *)BlueToothModule::btGetBondedDevicelist();
  if (piVar1 == (int *)0x0) {
    iVar4 = 0x56;
  }
  else {
    iVar4 = piVar1[1];
    if (iVar4 != 0) {
      for (iVar7 = 0; iVar7 < *piVar1; iVar7 = iVar7 + 1) {
        puVar6 = (uint *)(iVar7 * 0x28 + iVar4);
        local_50 = *puVar6;
        local_4c = puVar6[1];
        uStack_48 = puVar6[2];
        uStack_44 = puVar6[3];
        local_40 = puVar6[4];
        uStack_3c = puVar6[5];
        uStack_38 = puVar6[6];
        uStack_34 = puVar6[7];
        local_30 = puVar6[8];
        uStack_2c = puVar6[9];
        local_64 = 1;
        uStack_60 = 99;
        local_5c = "devicelistbluetooth.cpp";
        local_58 = "bool DeviceListBluetooth::isBtProfileDisconnectedExcept()";
        local_54 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_70,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[devicelistbluetooth]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"isBtProfileDisconnectedExcept");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"deviceinfo.addr.address");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"hex:");
        hex(*(QTextStream **)pQVar2);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,local_50 & 0xff);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,local_50 >> 8 & 0xff);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,local_50 >> 0x10 & 0xff);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,local_50 >> 0x18);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,local_4c & 0xff);
        QDebug::operator<<(pQVar2,local_4c >> 8 & 0xff);
        QDebug::~QDebug(aQStack_70);
        iVar3 = memcmp(&local_50,this + 0xc,6);
        if (iVar3 == 0) {
          AutoPrint::point(aAStack_6c,0x66);
        }
        else {
          iVar3 = BlueToothModule::btGetHfpConnectionState(*(_BTAddr **)(this + 8));
          if ((((iVar3 != 0) ||
               (iVar3 = BlueToothModule::btGetA2dpConnectionState(*(_BTAddr **)(this + 8)),
               iVar3 != 0)) ||
              (iVar3 = BlueToothModule::btGetPbapConnectionState(*(_BTAddr **)(this + 8)),
              iVar3 != 0)) ||
             (iVar3 = BlueToothModule::btGetHidConnectionState(*(_BTAddr **)(this + 8)), iVar3 != 0)
             ) {
            AutoPrint::point(aAStack_6c,0x6e);
            uVar5 = 0;
            goto LAB_0003492a;
          }
        }
      }
      goto LAB_00034938;
    }
    iVar4 = 0x5d;
  }
  AutoPrint::point(aAStack_6c,iVar4);
LAB_00034938:
  uVar5 = 1;
LAB_0003492a:
  AutoPrint::~AutoPrint(aAStack_6c);
  return uVar5;
}
