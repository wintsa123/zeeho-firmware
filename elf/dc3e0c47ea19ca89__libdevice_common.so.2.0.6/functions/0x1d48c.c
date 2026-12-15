// 功能：实现 HWControllerPath：处理相关业务逻辑；调用 device::BnDeviceManager::HWControllerPath，读写参数对象字段，返回处理结果。
// 名称：HWControllerPath
// 地址：0x1d48c
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::BnDeviceManager::HWControllerPath(unsigned int, unsigned int) */

uint device::BnDeviceManager::HWControllerPath(uint param_1,uint param_2)

{
  int *piVar1;

  piVar1 = *(int **)(param_2 + 0x54);
  (**(code **)(*(int *)((int)piVar1 + *(int *)(*piVar1 + -0x30)) + 0x14))
            (param_1,(int)piVar1 + *(int *)(*piVar1 + -0x30));
  return param_1;
}
