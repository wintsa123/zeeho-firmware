// 功能：内部函数：中止执行流程或报告断言失败；调用 memcmp、__android_log_print、abort，使用字符串 "BtRemoveBond"，并访问全局量 DAT_0006ba70，根据条件分支处理。
// 名称：FUN_00041960
// 地址：0x41960
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00041960(void *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_20;
  uint local_1c;

  iVar2 = DAT_0006ba70;
  if (DAT_0006ba70 == 0) {
    uVar5 = 0x16;
  }
  else {
    if (param_1 != (void *)0x0) {
      iVar4 = 0;
      local_20 = 0;
      local_1c = param_4 & 0xffff0000;
      iVar3 = memcmp(&local_20,param_1,6);
      iVar1 = DAT_0006ba6c;
      if (iVar3 != 0) {
        for (; iVar1 != iVar4; iVar4 = iVar4 + 1) {
          iVar3 = memcmp((void *)(iVar4 * 6 + iVar2),param_1,6);
          if (iVar3 == 0) {
            return 1;
          }
        }
      }
      return 0;
    }
    uVar5 = 0x17;
  }
  local_20 = param_3;
  local_1c = param_4;
  __android_log_print(6,"BtRemoveBond","[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n",
                      "BluetoothCallBackEventHandler/BtRemoveBond.cpp",
                      "isAddressOnRemoveDeviceArray",uVar5);
                    /* WARNING: Subroutine does not return */
  abort();
}
