// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000128a4，读写参数对象字段。
// 名称：FUN_00012a18
// 地址：0x12a18
// 组件：discplayer_server
// 反编译器：Ghidra 12.2

undefined4 *
FUN_00012a18(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_000128a4(param_1,&stderr,param_3,0x118,param_4);
  *param_1 = &_ITM_registerTMCloneTable;
  param_1[4] = 0x253d0;
  param_1[1] = 0x25370;
  return param_1;
}
