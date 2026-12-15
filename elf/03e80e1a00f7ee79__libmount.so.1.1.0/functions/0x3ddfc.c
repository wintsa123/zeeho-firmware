// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003ce24、__errno_location、FUN_0003dce4，根据条件分支处理，返回处理结果。
// 名称：FUN_0003ddfc
// 地址：0x3ddfc
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0003ddfc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int *piVar2;

  iVar1 = FUN_0003ce24(param_1,param_4,param_5);
  if (iVar1 == 0) {
    piVar2 = __errno_location();
    return -*piVar2;
  }
  iVar1 = FUN_0003dce4(param_1,param_2,param_3,iVar1);
  return iVar1;
}
