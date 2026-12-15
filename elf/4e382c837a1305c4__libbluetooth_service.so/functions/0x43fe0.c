// 功能：实现 debugList：中止执行流程或报告断言失败；调用 spbt::AutoConnectDevice::debugList、__android_log_print、abort、mMaxRecord、memcmp，使用字符串 "AutoConnectDevice"，并访问全局量 DAT_0006ba84，根据条件分支处理。
// 名称：debugList
// 地址：0x43fe0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::AutoConnectDevice::debugList() */

void spbt::AutoConnectDevice::debugList(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *__s1;
  undefined4 local_28;
  undefined2 local_24;

  if (DAT_0006ba84 == 0) {
    __android_log_print(6,"AutoConnectDevice",
                        "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n",
                        "BluetoothCallBackEventHandler/AutoConnectDevice.cpp","debugList",0x27a);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_28 = 0;
  local_24 = 0;
  __android_log_print(3,"AutoConnectDevice","[%s:%d] mMaxRecord(%d).\n","debugList",0x27e,
                      DAT_0006ba80);
  for (uVar3 = 0; iVar1 = DAT_0006ba84, uVar3 < DAT_0006ba80; uVar3 = uVar3 + 1) {
    __s1 = (void *)(DAT_0006ba84 + uVar3 * 0xc);
    iVar2 = memcmp(__s1,&local_28,6);
    if (iVar2 != 0) {
      __android_log_print(3,"AutoConnectDevice",
                          "[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x) recordProfile(0x%x).\n","debugList",
                          0x287,*(undefined1 *)(iVar1 + uVar3 * 0xc),*(undefined1 *)((int)__s1 + 1),
                          *(undefined1 *)((int)__s1 + 2),*(undefined1 *)((int)__s1 + 3),
                          *(undefined1 *)((int)__s1 + 4),*(undefined1 *)((int)__s1 + 5),
                          *(undefined4 *)((int)__s1 + 8));
    }
  }
  return;
}
