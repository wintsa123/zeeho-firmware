// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004fd74，根据条件分支处理，返回处理结果。
// 名称：FUN_0004fdd4
// 地址：0x4fdd4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0004fdd4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;

  iVar1 = FUN_0004fd74();
  if (((((iVar1 == 0) && (iVar1 = FUN_0004fd74(param_1,param_2,0x7f,param_4), iVar1 == 0)) &&
       (iVar1 = FUN_0004fd74(param_1,0x3f,extraout_r2,param_4), iVar1 == 0)) &&
      ((iVar1 = FUN_0004fd74(param_1), iVar1 == 0 &&
       (iVar1 = FUN_0004fd74(param_1,0x3f,0x7f,param_4), iVar1 == 0)))) &&
     ((iVar1 = FUN_0004fd74(param_1,0,0x7f,param_4), iVar1 == 0 &&
      ((iVar1 = FUN_0004fd74(param_1,param_2,0,param_4), iVar1 == 0 &&
       (iVar1 = FUN_0004fd74(param_1,0x3f,0,param_4), iVar1 == 0)))))) {
    iVar1 = FUN_0004fd74(param_1,0,0,param_4);
    return iVar1;
  }
  return iVar1;
}
