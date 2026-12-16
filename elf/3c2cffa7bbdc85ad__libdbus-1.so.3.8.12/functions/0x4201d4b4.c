// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4201d454，根据条件分支处理，返回处理结果。
// 名称：FUN_4201d4b4
// 地址：0x4201d4b4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4201d4b4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_4201d454(param_1,0,param_2,param_4,param_4);
  if (((iVar1 == 0) || (iVar1 = FUN_4201d454(param_1,1,param_2), iVar1 == 0)) ||
     (iVar1 = FUN_4201d454(param_1,2,param_2), iVar1 == 0)) {
    return false;
  }
  iVar1 = FUN_4201d454(param_1,3,param_2);
  return iVar1 != 0;
}
