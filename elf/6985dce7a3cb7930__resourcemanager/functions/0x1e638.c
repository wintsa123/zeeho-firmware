// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00016f54、FUN_0001e5d0、FUN_0001e604、FUN_0001e26e、FUN_0001f2d0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001e638
// 地址：0x1e638
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

SortedVectorImpl * FUN_0001e638(SortedVectorImpl *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_30;
  SortedVectorImpl aSStack_2c [24];

  FUN_00016f54();
  iVar1 = FUN_0001e5d0(param_2 + 0x3c,param_3);
  if (-1 < iVar1) {
    uVar2 = FUN_0001e604(param_2 + 0x3c,param_3);
    FUN_0001e26e(&local_30,uVar2);
    if (local_30 != 0) {
      FUN_0001f2d0(aSStack_2c,local_30,param_3);
      android::SortedVectorImpl::operator=(param_1,aSStack_2c);
      FUN_000141ac(aSStack_2c);
    }
    FUN_0001e254(&local_30);
  }
  return param_1;
}
