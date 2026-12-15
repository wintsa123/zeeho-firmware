// 功能：内部函数：中止执行流程或报告断言失败；调用 android::RefBase::RefBase、__assert_fail、usb::UsbTestMessageHandler::UsbTestMessageHandler，使用字符串 "mTest"，并访问全局量 DAT_00041f6c，根据条件分支处理。
// 名称：FUN_0001e78c
// 地址：0x1e78c
// 组件：device_server
// 反编译器：Ghidra 12.2

int * FUN_0001e78c(int *param_1,int param_2,undefined4 *param_3,int param_4,int param_5)

{
  undefined **ppuVar1;
  undefined *puVar2;
  int iVar3;
  undefined **ppuVar4;

  if (param_2 == 0) {
    ppuVar1 = (undefined **)*param_3;
  }
  else {
    android::RefBase::RefBase((RefBase *)(param_1 + 3));
    param_1[3] = (int)&DAT_00041f6c;
    ppuVar1 = &PTR_FUN_0001e99c_1_00041fb0;
  }
  *param_1 = (int)ppuVar1;
  if (param_2 == 0) {
    ppuVar4 = (undefined **)param_3[1];
    puVar2 = ppuVar1[-6];
  }
  else {
    puVar2 = (undefined *)0x0;
    ppuVar4 = &PTR_FUN_0001e99c_1_00041fb0;
  }
  *(undefined ***)((int)param_1 + (int)puVar2) = ppuVar4;
  if (param_2 == 0) {
    ppuVar1 = (undefined **)param_3[2];
    iVar3 = *(int *)(*param_1 + -0xc);
  }
  else {
    iVar3 = 0xc;
    ppuVar1 = &PTR_LAB_0001e9a4_1_00041fd8;
  }
  *(undefined ***)((int)param_1 + iVar3) = ppuVar1;
  param_1[1] = param_4;
  param_1[2] = param_5;
  if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mTest","UsbTest.cpp",0x18a,
                  "usb::UsbTestMessageHandler::UsbTestMessageHandler(usb::UsbTestImpl*, int)");
  }
  return param_1;
}
