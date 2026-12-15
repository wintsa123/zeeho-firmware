// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009bdc2，根据条件分支处理。
// 名称：FUN_0009a008
// 地址：0x9a008
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009a008(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_0009bdc2(param_1,0,0,1,0x40,param_2);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_2;
    puVar1[1] = param_3;
    puVar1[5] = param_5;
    puVar1[2] = param_4;
    puVar1[6] = param_6;
    puVar1[7] = param_7;
    puVar1[8] = 0xffffffff;
    puVar1[9] = 0xffffffff;
    puVar1[10] = 0xffffffff;
  }
  return;
}
