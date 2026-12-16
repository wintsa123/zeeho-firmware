// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sp、FUN_0001787c、android::RefBase::~RefBase，操作全局量 PTR_FUN_00017b90_1_0003d804、PTR_LAB_00017b98_1_0003d830，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00017b30
// 地址：0x17b30
// 组件：networkmanager
// 反编译器：Ghidra 12.2

int * FUN_00017b30(int *param_1,int param_2,int *param_3)

{
  undefined **ppuVar1;
  undefined **ppuVar2;
  undefined *puVar3;

  if (param_2 == 0) {
    ppuVar2 = (undefined **)*param_3;
  }
  else {
    ppuVar2 = &PTR_FUN_00017b90_1_0003d804;
  }
  *param_1 = (int)ppuVar2;
  if (param_2 == 0) {
    ppuVar1 = (undefined **)param_3[3];
    puVar3 = ppuVar2[-3];
  }
  else {
    puVar3 = (undefined *)0x8;
    ppuVar1 = &PTR_LAB_00017b98_1_0003d830;
  }
  *(undefined ***)((int)param_1 + (int)puVar3) = ppuVar1;
  android::sp<accessory::ServiceProtocol>::~sp((sp<accessory::ServiceProtocol> *)(param_1 + 1));
  if (param_2 != 0) {
    param_3 = (int *)&DAT_0003d7e8;
  }
  FUN_0001787c(param_1,param_3 + 1);
  if (param_2 << 0x1e < 0) {
    android::RefBase::~RefBase((RefBase *)(param_1 + 2));
  }
  return param_1;
}
