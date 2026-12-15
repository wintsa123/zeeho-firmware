// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017158、android::SortedVectorImpl::remove、android::SortedVectorImpl::add、FUN_000170c4，返回处理结果。
// 名称：FUN_0001717a
// 地址：0x1717a
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_0001717a(void *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_44 [56];

  FUN_00017158(auStack_44);
  android::SortedVectorImpl::remove(param_1);
  uVar1 = android::SortedVectorImpl::add(param_1);
  FUN_000170c4(auStack_44);
  return uVar1;
}
