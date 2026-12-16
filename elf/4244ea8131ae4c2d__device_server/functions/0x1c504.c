// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sp、android::RefBase::~RefBase，操作全局量 PTR_FUN_0001c558_1_00041670、PTR_LAB_0001c560_1_00041698，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001c504
// 地址：0x1c504
// 组件：device_server
// 反编译器：Ghidra 12.2

int * FUN_0001c504(int *param_1,int param_2,int *param_3)

{
  undefined **ppuVar1;
  undefined **ppuVar2;
  undefined *puVar3;

  if (param_2 == 0) {
    ppuVar2 = (undefined **)*param_3;
  }
  else {
    ppuVar2 = &PTR_FUN_0001c558_1_00041670;
  }
  *param_1 = (int)ppuVar2;
  if (param_2 == 0) {
    ppuVar1 = (undefined **)param_3[1];
    puVar3 = ppuVar2[-3];
  }
  else {
    puVar3 = (undefined *)0xc;
    ppuVar1 = &PTR_LAB_0001c560_1_00041698;
  }
  *(undefined ***)((int)param_1 + (int)puVar3) = ppuVar1;
  android::sp<usb::UsbManagerNotifierItf>::~sp((sp<usb::UsbManagerNotifierItf> *)(param_1 + 2));
  if (param_2 << 0x1e < 0) {
    android::RefBase::~RefBase((RefBase *)(param_1 + 3));
  }
  return param_1;
}
