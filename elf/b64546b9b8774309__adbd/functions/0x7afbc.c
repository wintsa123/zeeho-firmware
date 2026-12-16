// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007afee。
// 名称：FUN_0007afbc
// 地址：0x7afbc
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_0007afbc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = param_2;
  local_c = param_1;
  uVar1 = FUN_0007afee(param_1,&local_10,param_3,0,0,param_4,param_5);
  return uVar1;
}
