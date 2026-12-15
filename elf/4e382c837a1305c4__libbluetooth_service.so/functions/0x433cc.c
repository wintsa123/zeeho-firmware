// 功能：实现 btSrv_setMaxPairDeviceNumber：中止执行流程或报告断言失败；调用 spbt::AutoConnectDevice::btSrv_setMaxPairDeviceNumber、free、malloc、__android_log_print、abort，使用字符串 "AutoConnectDevice"，并访问全局量 DAT_0006ba84，根据条件分支处理。
// 名称：btSrv_setMaxPairDeviceNumber
// 地址：0x433cc
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::AutoConnectDevice::btSrv_setMaxPairDeviceNumber(unsigned int) */

void spbt::AutoConnectDevice::btSrv_setMaxPairDeviceNumber(uint param_1)

{
  uint uVar1;
  undefined4 in_r1;
  int iVar2;
  size_t __size;
  uint uVar3;

  *(undefined4 *)(param_1 + 0x30) = in_r1;
  if (DAT_0006ba84 != (void *)0x0) {
    free(DAT_0006ba84);
    DAT_0006ba84 = (void *)0x0;
  }
  uVar3 = 0;
  iVar2 = 0;
  do {
    uVar1 = uVar3 & 0xff;
    uVar3 = uVar3 + 1;
    if ((1 << uVar1 & *(uint *)(param_1 + 0xc)) != 0) {
      iVar2 = iVar2 + 1;
    }
  } while (uVar3 != 6);
  DAT_0006ba80 = *(int *)(param_1 + 0x28) * *(int *)(param_1 + 0x24) * *(int *)(param_1 + 0x30) *
                 iVar2;
  if (DAT_0006ba80 == 0) {
    return;
  }
  __size = DAT_0006ba80 * 0xc;
  DAT_0006ba84 = malloc(__size);
  if (DAT_0006ba84 == (void *)0x0) {
    __android_log_print(6,"AutoConnectDevice",
                        "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n",
                        "BluetoothCallBackEventHandler/AutoConnectDevice.cpp",
                        "btSrv_setMaxPairDeviceNumber",0x15d);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  memset(DAT_0006ba84,0,__size);
  return;
}
