// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 driver_get_log_level、fprintf，使用字符串 "[GOC-D] %s opcode:0x%x cback=%p%s"，根据条件分支处理，返回处理结果。
// 名称：FUN_000290cc
// 地址：0x290cc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000290cc(uint param_1,undefined4 param_2,void *param_3)

{
  int iVar1;

  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] %s opcode:0x%x cback=%p%s","xmit_cb",param_1,param_3,"\n");
  }
  return 0;
}
