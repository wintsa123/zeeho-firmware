// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00026d6a、android::String8::~String8、android::RefBase::~RefBase，操作全局量 DAT_00042c2c、PTR_LAB_00027428_1_00042c50，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000273c4
// 地址：0x273c4
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_000273c4(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined **ppuVar1;
  undefined *puVar2;
  int iVar3;

  if (param_2 == 0) {
    puVar2 = (undefined *)*param_3;
  }
  else {
    puVar2 = &DAT_00042c2c;
  }
  *param_1 = puVar2;
  if (param_2 == 0) {
    ppuVar1 = (undefined **)param_3[1];
    iVar3 = *(int *)(puVar2 + -0xc);
  }
  else {
    iVar3 = 0xc;
    ppuVar1 = &PTR_LAB_00027428_1_00042c50;
  }
  *(undefined ***)((int)param_1 + iVar3) = ppuVar1;
  FUN_00026d6a(param_1 + 2);
  android::String8::~String8((String8 *)(param_1 + 1));
  if (param_2 << 0x1e < 0) {
    android::RefBase::~RefBase((RefBase *)(param_1 + 3));
  }
  return param_1;
}
