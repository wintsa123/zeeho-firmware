// 功能：将写入请求转发给内部访问设备实现，空句柄返回 -1。
// 名称：write
// 地址：0x515a4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAccessDevice::write(void*, unsigned int) */

undefined4 ECSDKFrameWork::ECSDKAccessDevice::write(void *param_1,uint param_2)

{
  undefined4 uVar1;

  if (*(int **)((int)param_1 + 4) == (int *)0x0) {
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x000515ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)((int)param_1 + 4) + 0x10))();
  return uVar1;
}
