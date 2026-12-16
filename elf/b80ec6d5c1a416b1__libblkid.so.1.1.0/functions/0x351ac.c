// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000341d4、__errno_location、FUN_00035094，根据条件分支处理，返回处理结果。
// 名称：FUN_000351ac
// 地址：0x351ac
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_000351ac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int *piVar2;

  iVar1 = FUN_000341d4(param_1,param_4,param_5);
  if (iVar1 == 0) {
    piVar2 = __errno_location();
    return -*piVar2;
  }
  iVar1 = FUN_00035094(param_1,param_2,param_3,iVar1);
  return iVar1;
}
