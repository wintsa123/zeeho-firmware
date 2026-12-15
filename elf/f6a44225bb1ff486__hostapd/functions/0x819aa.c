// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033cfc、FUN_00081914，根据条件分支处理，返回处理结果。
// 名称：FUN_000819aa
// 地址：0x819aa
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_000819aa(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_00033cfc(100);
  if (iVar1 != 0) {
    FUN_00081914(iVar1,4);
    FUN_00081914(iVar1,0xc);
    FUN_00081914(iVar1,param_1);
  }
  return iVar1;
}
