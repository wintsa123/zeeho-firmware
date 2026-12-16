// 功能：AutoConnectDevice：判断是否为 DeviceConnectNumberFull。
// 名称：isDeviceConnectNumberFull
// 地址：0x43524
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::AutoConnectDevice::isDeviceConnectNumberFull() */

bool __thiscall spbt::AutoConnectDevice::isDeviceConnectNumberFull(AutoConnectDevice *this)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint local_4c;
  undefined1 auStack_48 [48];

  piVar1 = BlueToothOperationFactory::oper;
  if (BlueToothOperationFactory::oper == (int *)0x0) {
    uVar6 = 0x181;
    pcVar3 = "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n";
  }
  else {
    local_4c = 0;
    iVar2 = (**(code **)(*BlueToothOperationFactory::oper + 0x6c))
                      (BlueToothOperationFactory::oper,&local_4c);
    if (iVar2 == 0) {
      uVar4 = 0;
      uVar5 = 0;
      while( true ) {
        if (local_4c <= uVar4) {
          return (byte)this[0x10] <= uVar5;
        }
        uVar4 = uVar4 + 1;
        iVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,uVar4,auStack_48);
        if (iVar2 != 0) break;
        iVar2 = isDeviceConnectConfigProfile((_BTAddr *)this);
        if (iVar2 != 0) {
          uVar5 = uVar5 + 1;
        }
      }
      uVar6 = 0x18a;
      pcVar3 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
    }
    else {
      uVar6 = 0x184;
      pcVar3 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
    }
  }
  __android_log_print(6,"AutoConnectDevice",pcVar3,
                      "BluetoothCallBackEventHandler/AutoConnectDevice.cpp",
                      "isDeviceConnectNumberFull",uVar6);
                    /* WARNING: Subroutine does not return */
  abort();
}
