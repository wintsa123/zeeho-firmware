// 功能：实现 parents：处理相关业务逻辑；调用 device::BnDeviceManager::parents，返回处理结果。
// 名称：parents
// 地址：0x1d474
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::BnDeviceManager::parents(android::String8 const&) */

String8 * device::BnDeviceManager::parents(String8 *param_1)

{
  int in_r1;
  int *piVar1;

  piVar1 = *(int **)(in_r1 + 0x54);
  (**(code **)(*(int *)((int)piVar1 + *(int *)(*piVar1 + -0x30)) + 0x10))
            (param_1,*(int *)(*piVar1 + -0x30) + (int)piVar1);
  return param_1;
}
