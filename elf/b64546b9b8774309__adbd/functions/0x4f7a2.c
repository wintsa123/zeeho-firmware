// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004eb6c、FUN_0004f866、FUN_0004f7f8、FUN_0004eb82，根据条件分支处理，返回处理结果。
// 名称：FUN_0004f7a2
// 地址：0x4f7a2
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0004f7a2(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_0004eb6c();
  if (((iVar1 == 0) || (iVar2 = FUN_0004f866(iVar1,param_2), iVar2 == 0)) ||
     (iVar2 = FUN_0004f7f8(param_1,iVar1), iVar2 == 0)) {
    if (iVar1 != 0) {
      FUN_0004eb82(iVar1);
    }
    iVar1 = 0;
  }
  return iVar1;
}
