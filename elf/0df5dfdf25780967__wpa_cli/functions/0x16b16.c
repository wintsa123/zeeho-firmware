// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00015ef4、snprintf、FUN_00016adc，使用字符串 "%02x:%02x:%02x:%02x:%02x:%02x"，根据条件分支处理，返回处理结果。
// 名称：FUN_00016b16
// 地址：0x16b16
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

undefined4 FUN_00016b16(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte local_24;
  byte local_23;
  byte local_22;
  byte local_21;
  byte local_20;
  byte local_1f;
  char acStack_1c [20];

  iVar1 = FUN_00015ef4(param_2,&local_24);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    snprintf(acStack_1c,0x12,"%02x:%02x:%02x:%02x:%02x:%02x",(uint)local_24,(uint)local_23,
             (uint)local_22,(uint)local_21,(uint)local_20,(uint)local_1f);
    uVar2 = FUN_00016adc(param_1,acStack_1c);
  }
  return uVar2;
}
