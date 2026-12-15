// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000805d0，返回处理结果。
// 名称：FUN_00097332
// 地址：0x97332
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00097332(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_c;
  undefined4 uStack_8;

  local_c = param_2;
  uStack_8 = param_3;
  FUN_000805d0(param_1,&local_c,0,param_4,param_1);
  return local_c;
}
