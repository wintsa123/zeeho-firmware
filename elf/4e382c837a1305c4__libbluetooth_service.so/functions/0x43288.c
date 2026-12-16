// 功能：实现 btSrv_stopAutoConnection：中止执行流程或报告断言失败；调用 spbt::AutoConnectDevice::btSrv_stopAutoConnection、__android_log_print、abort、memset，使用字符串 "AutoConnectDevice"，并访问全局量 DAT_0006ba84，根据条件分支处理。
// 名称：btSrv_stopAutoConnection
// 地址：0x43288
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::AutoConnectDevice::btSrv_stopAutoConnection() */

void spbt::AutoConnectDevice::btSrv_stopAutoConnection(void)

{
  int in_r0;
  undefined4 in_r3;
  undefined4 uVar1;
  undefined4 local_20;
  undefined4 local_1c;

  local_1c._2_2_ = (ushort)((uint)in_r3 >> 0x10);
  __android_log_print(3,"AutoConnectDevice"," %s [%s %d] in\n",
                      "BluetoothCallBackEventHandler/AutoConnectDevice.cpp",
                      "btSrv_stopAutoConnection",0xd5);
  if (DAT_0006ba84 == (void *)0x0) {
    uVar1 = 0xd8;
LAB_000432c8:
    __android_log_print(6,"AutoConnectDevice",
                        "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n",
                        "BluetoothCallBackEventHandler/AutoConnectDevice.cpp",
                        "btSrv_stopAutoConnection",uVar1);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  memset(DAT_0006ba84,0,DAT_0006ba80 * 0xc);
  if (*(char *)(in_r0 + 0x35) != '\0') {
    if (BlueToothOperationFactory::oper == (int *)0x0) {
      uVar1 = 0xe0;
      goto LAB_000432c8;
    }
    local_20 = 0;
    local_1c = (uint)local_1c._2_2_ << 0x10;
    (**(code **)(*BlueToothOperationFactory::oper + 0x324))
              (BlueToothOperationFactory::oper,0,&local_20,0x110,0);
    *(undefined1 *)(in_r0 + 0x35) = 0;
  }
  *(undefined1 *)(in_r0 + 0x34) = 0;
  return;
}
