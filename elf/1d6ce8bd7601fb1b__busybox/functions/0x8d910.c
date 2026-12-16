// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008ec80，操作全局量 DAT_000a5070，根据条件分支处理，返回处理结果。
// 名称：FUN_0008d910
// 地址：0x8d910
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0008d910(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if ((param_1 != 0) &&
     (iVar1 = FUN_0008ec80(&DAT_000a5070,param_1,param_3,param_4,param_4), uVar2 = 0, iVar1 != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}
