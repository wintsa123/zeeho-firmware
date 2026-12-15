// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::SortedVectorImpl::SortedVectorImpl、android::SortedVectorImpl::add、operator_new、FUN_0001a39c、android::RefBase::incStrong，操作全局量 PTR_FUN_000141ac_1_0003d704，读写参数对象字段，返回处理结果。
// 名称：FUN_0001a9e4
// 地址：0x1a9e4
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_0001a9e4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int *local_30;
  undefined **local_2c [5];

  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)local_2c,4,0);
  local_2c[0] = &PTR_FUN_000141ac_1_0003d704;
  android::SortedVectorImpl::add((SortedVectorImpl *)local_2c);
  piVar1 = operator_new(0x28);
  FUN_0001a39c(piVar1,param_2,param_3,(SortedVectorImpl *)local_2c);
  local_30 = piVar1;
  android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  uVar2 = FUN_00014a64(*(undefined4 *)(param_1 + 0x28),&local_30);
  FUN_0001a9c8(&local_30);
  FUN_000141ac((SortedVectorImpl *)local_2c);
  return uVar2;
}
