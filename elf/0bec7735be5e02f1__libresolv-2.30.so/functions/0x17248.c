// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sprintf、strcpy，使用字符串 "%d%c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00017248
// 地址：0x17248
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00017248(undefined4 param_1,undefined4 param_2,int *param_3,uint *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  char acStack_4c [56];

  iVar1 = sprintf(acStack_4c,"%d%c",param_1,param_2);
  if (*param_4 < iVar1 + 1U) {
    uVar2 = 0xffffffff;
  }
  else {
    strcpy((char *)*param_3,acStack_4c);
    uVar3 = *param_4;
    uVar2 = 0;
    *param_3 = *param_3 + iVar1;
    *param_4 = uVar3 - iVar1;
  }
  return uVar2;
}
