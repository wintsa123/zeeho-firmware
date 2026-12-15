// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4201d2c8、FUN_4201d4b4、FUN_4201d2f0，根据条件分支处理，返回处理结果。
// 名称：FUN_4201d51c
// 地址：0x4201d51c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int FUN_4201d51c(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_4201d2c8();
  if ((iVar1 != 0) && (iVar2 = FUN_4201d4b4(iVar1,param_1), iVar2 == 0)) {
    FUN_4201d2f0(iVar1);
    iVar1 = 0;
  }
  return iVar1;
}
