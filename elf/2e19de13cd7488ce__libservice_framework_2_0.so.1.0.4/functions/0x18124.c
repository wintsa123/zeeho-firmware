// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::decStrong、FUN_000170c2、FUN_00018060、std::__cxx11::string::_M_dispose、FUN_000180be，操作全局量 DAT_0002e088、PTR_FUN_0001beb0_1_0002e16c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00018124
// 地址：0x18124
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_00018124(undefined4 *param_1)

{
  int *piVar1;

  *param_1 = &DAT_0002e088;
  piVar1 = (int *)param_1[0x32];
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  piVar1 = (int *)param_1[0x31];
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  piVar1 = (int *)param_1[0x30];
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  FUN_000170c2(param_1 + 0x2a);
  FUN_00018060(param_1 + 0x23);
  std::__cxx11::string::_M_dispose();
  param_1[0xf] = &PTR_FUN_0001beb0_1_0002e16c;
  FUN_000180be(param_1 + 0x17,param_1[0x19]);
  FUN_000170c2(param_1 + 0x11);
  FUN_00018098(param_1 + 8,param_1[10]);
  FUN_000170c2(param_1 + 2);
  return param_1;
}
