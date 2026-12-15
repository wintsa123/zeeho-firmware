// 功能：内部函数：中止执行流程或报告断言失败；调用 android::RefBase::RefBase、__assert_fail、get、device::DeviceManagerNotifierDeathRecipient::DeviceManagerNotifierDeathRecipient、android::RefBase::incStrong，使用字符串 "manager.get()"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001e1a0
// 地址：0x1e1a0
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

int * FUN_0001e1a0(int *param_1,int param_2,pointer_____offset_0xc___ *param_3,undefined4 *param_4,
                  int param_5)

{
  pointer_____offset_0xc___ *ppuVar1;
  pointer_____offset_0xc___ puVar2;
  pointer_____offset_0xc___ puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;

  ppuVar1 = param_3;
  if (param_2 != 0) {
    android::RefBase::RefBase((RefBase *)(param_1 + 3));
    ppuVar1 = &device::DeviceManagerNotifierDeathRecipient::VTT;
  }
  puVar3 = ppuVar1[1];
  puVar2 = ppuVar1[2];
  *param_1 = (int)puVar3;
  *(pointer_____offset_0xc___ *)((int)param_1 + *(int *)(puVar3 + -0xc)) = puVar2;
  if (param_2 == 0) {
    puVar2 = *param_3;
  }
  else {
    puVar2 = device::DeviceManagerNotifierDeathRecipient::vtable + 0xc;
  }
  *param_1 = (int)puVar2;
  if (param_2 == 0) {
    puVar3 = param_3[3];
    iVar4 = *(int *)(puVar2 + -0xc);
  }
  else {
    iVar4 = 0xc;
    puVar3 = device::DeviceManagerNotifierDeathRecipient::vtable + 0x34;
  }
  *(pointer_____offset_0xc___ *)((int)param_1 + iVar4) = puVar3;
  param_1[1] = 0;
  piVar6 = (int *)*param_4;
  if (piVar6 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("manager.get()","IDeviceManager.cpp",0xae,
                  "device::DeviceManagerNotifierDeathRecipient::DeviceManagerNotifierDeathRecipient(const android::sp<device::BnDeviceManager>&, int)"
                 );
  }
  android::RefBase::incStrong((void *)(*(int *)(*piVar6 + -0xc) + (int)piVar6));
  piVar5 = (int *)param_1[1];
  if (piVar5 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar5 + -0xc) + (int)piVar5));
  }
  param_1[1] = (int)piVar6;
  param_1[2] = param_5;
  return param_1;
}
