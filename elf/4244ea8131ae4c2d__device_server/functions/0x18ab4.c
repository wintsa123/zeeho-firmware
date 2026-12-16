// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sp、android::RefBase::~RefBase，操作全局量 DAT_00040d10、PTR_LAB_00018b10_1_00040d34，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00018ab4
// 地址：0x18ab4
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_00018ab4(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined **ppuVar1;
  undefined *puVar2;
  int iVar3;

  if (param_2 == 0) {
    puVar2 = (undefined *)*param_3;
  }
  else {
    puVar2 = &DAT_00040d10;
  }
  *param_1 = puVar2;
  if (param_2 == 0) {
    ppuVar1 = (undefined **)param_3[1];
    iVar3 = *(int *)(puVar2 + -0xc);
  }
  else {
    iVar3 = 8;
    ppuVar1 = &PTR_LAB_00018b10_1_00040d34;
  }
  *(undefined ***)((int)param_1 + iVar3) = ppuVar1;
  android::sp<device::DeviceItf>::~sp((sp<device::DeviceItf> *)(param_1 + 1));
  if (param_2 << 0x1e < 0) {
    android::RefBase::~RefBase((RefBase *)(param_1 + 2));
  }
  return param_1;
}
