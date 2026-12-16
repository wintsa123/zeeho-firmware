// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002976c、gcoOS_DebugStatus2Name，操作全局量 DAT_00055550，返回处理结果。
// 名称：FUN_00032720
// 地址：0x32720
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00032720(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_18;
  undefined4 local_14;

  DAT_00055550 = DAT_00055550 + 1;
  local_18 = param_2;
  local_14 = param_3;
  uVar1 = FUN_0002976c(param_1,0x1220,2,&local_18);
  gcoOS_DebugStatus2Name();
  DAT_00055550 = DAT_00055550 + 1;
  return uVar1;
}
