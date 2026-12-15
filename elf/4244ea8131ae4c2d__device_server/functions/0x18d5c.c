// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、android::RefBase::weakref_type::decWeak、FUN_00018bd8、android::RefBase::~RefBase，操作全局量 PTR_LAB_00019312_1_00040f64、PTR_LAB_00018d64_1_00040f90，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00018d5c
// 地址：0x18d5c
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00018ce0) */
/* WARNING: Removing unreachable block (ram,0x00018ce6) */
/* WARNING: Removing unreachable block (ram,0x00018cf0) */

undefined4 * FUN_00018d5c(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_00019312_1_00040f64;
  *param_1 = &PTR_LAB_00019312_1_00040f64;
  param_1[3] = &PTR_LAB_00018d64_1_00040f90;
  if (param_1[1] != 0) {
    android::RefBase::weakref_type::decWeak((void *)param_1[2]);
  }
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00018bd8(param_1 + 1);
  *param_1 = &PTR___cxa_pure_virtual_00040ef0;
  *(undefined **)(param_1 + 3) = &DAT_00040f1c;
  android::RefBase::~RefBase((RefBase *)(param_1 + 3));
  return param_1;
}
