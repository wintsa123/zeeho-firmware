// 功能：实现 connectFisrtDevice：中止执行流程或报告断言失败；调用 spbt::AutoConnectDevice::connectFisrtDevice、FUN_0004320c、__android_log_print、abort、memcmp，使用字符串 "AutoConnectDevice"，并访问全局量 DAT_0006ba84，根据条件分支处理。
// 名称：connectFisrtDevice
// 地址：0x43c28
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::AutoConnectDevice::connectFisrtDevice() */

int __thiscall spbt::AutoConnectDevice::connectFisrtDevice(AutoConnectDevice *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined8 *__s1;
  undefined4 uVar5;
  uint local_48;
  int local_3c [2];
  undefined2 local_34;

  iVar2 = FUN_0004320c();
  if (iVar2 == 0) {
    __android_log_print(3,"AutoConnectDevice","[%s:%d] %s\n","connectFisrtDevice",0xf5,
                        "It is no device to auto connect.");
  }
  else {
    local_3c[1] = 0;
    local_34 = 0;
    if (DAT_0006ba84 == 0) {
      uVar5 = 0xfc;
      pcVar4 = "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n";
LAB_00043c90:
      __android_log_print(6,"AutoConnectDevice",pcVar4,
                          "BluetoothCallBackEventHandler/AutoConnectDevice.cpp","connectFisrtDevice"
                          ,uVar5);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    for (local_48 = 0; local_48 < DAT_0006ba80; local_48 = local_48 + 1) {
      __s1 = (undefined8 *)(local_48 * 0xc + DAT_0006ba84);
      iVar3 = memcmp(__s1,local_3c + 1,6);
      if (iVar3 != 0) {
        if (((*(int *)(this + 0x38) == *(int *)(this + 0x3c)) ||
            ((uint)((*(int *)(this + 0x3c) - *(int *)(this + 0x38) >> 1) * -0x55555555) <
             (uint)(byte)this[0x10])) ||
           (iVar3 = isDeviceInRecordConnectedDeviceList
                              (this,*(undefined4 *)__s1,*(undefined4 *)((int)__s1 + 4)), iVar3 != 0)
           ) {
          piVar1 = BlueToothOperationFactory::oper;
          if (BlueToothOperationFactory::oper == (int *)0x0) {
            uVar5 = 0x114;
            pcVar4 = "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n";
            goto LAB_00043c90;
          }
          local_3c[0] = 0;
          iVar3 = (**(code **)(*BlueToothOperationFactory::oper + 0xd0))
                            (BlueToothOperationFactory::oper,__s1,*(undefined4 *)(__s1 + 1),local_3c
                            );
          if (iVar3 != 0) {
            uVar5 = 0x117;
            pcVar4 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
            goto LAB_00043c90;
          }
          if (1 < local_3c[0] - 1U) {
            iVar3 = (**(code **)(*piVar1 + 200))(piVar1,__s1,*(undefined4 *)(__s1 + 1));
            if (iVar3 == 0) {
              *__s1 = 0;
              *(undefined8 *)((int)__s1 + 4) = 0;
              return iVar2;
            }
            uVar5 = 0x120;
            pcVar4 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
            goto LAB_00043c90;
          }
        }
        *__s1 = 0;
        *(undefined8 *)((int)__s1 + 4) = 0;
      }
    }
  }
  return 0;
}
