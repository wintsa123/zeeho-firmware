// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000363a4、FUN_00037194、FUN_000346e4，根据条件分支处理，返回处理结果。
// 名称：FUN_00037200
// 地址：0x37200
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00037200(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_000363a4(param_1,param_2,0);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00037194(iVar1,param_3,param_4);
    FUN_000346e4(iVar1);
  }
  return uVar2;
}
