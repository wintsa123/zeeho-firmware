// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012256，根据条件分支处理，返回处理结果。
// 名称：FUN_00012848
// 地址：0x12848
// 组件：procrank
// 反编译器：Ghidra 12.2

undefined4 FUN_00012848(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_00012256(*param_1,param_1[3],param_1[2],param_1[3],param_1[4],param_1[5],param_2,
                         param_3);
  }
  return uVar1;
}
