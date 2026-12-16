// 功能：BlueToothModule：判断是否为 BtDeviceAclConnected。
// 名称：isBtDeviceAclConnected
// 地址：0x2e3b0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::isBtDeviceAclConnected(_BTAddr*) */

undefined4 __thiscall
BlueToothModule::isBtDeviceAclConnected(BlueToothModule *this,_BTAddr *param_1)

{
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_30;
  undefined2 local_2c;
  AutoPrint aAStack_28 [12];

  AutoPrint::AutoPrint(aAStack_28,"bluetoothmodule.cpp","isBtDeviceAclConnected");
  iVar5 = 0;
  do {
    puVar2 = *(uint **)(this + 0x44);
    if ((int)(puVar2[3] - puVar2[2]) <= iVar5) {
      uVar4 = 0;
LAB_0002e40a:
      AutoPrint::~AutoPrint(aAStack_28);
      return uVar4;
    }
    if (1 < *puVar2) {
      QList<_BTAddr>::detach_helper((int)(this + 0x44));
    }
    puVar3 = *(undefined4 **)
              (*(int *)(this + 0x44) + (*(int *)(*(int *)(this + 0x44) + 8) + iVar5) * 4 + 0x10);
    local_30 = *puVar3;
    local_2c = *(undefined2 *)(puVar3 + 1);
    iVar1 = memcmp(&local_30,param_1,6);
    if (iVar1 == 0) {
      uVar4 = 1;
      goto LAB_0002e40a;
    }
    iVar5 = iVar5 + 1;
  } while( true );
}
