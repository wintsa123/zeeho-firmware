// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00085074、FUN_00097188、FUN_0009ea74，根据条件分支处理，返回处理结果。
// 名称：FUN_000971b6
// 地址：0x971b6
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000971b6(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_00085074(param_1,0);
  iVar2 = iVar1;
  if (-1 < iVar1) {
    iVar2 = FUN_00097188(iVar1,param_2,param_3);
    FUN_0009ea74(iVar1);
  }
  return iVar2;
}
