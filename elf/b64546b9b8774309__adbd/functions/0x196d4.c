// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、snprintf、FUN_00016930，使用字符串 "FAIL%04x"，根据条件分支处理，返回处理结果。
// 名称：FUN_000196d4
// 地址：0x196d4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000196d4(undefined4 param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  size_t sVar4;
  char acStack_1c [12];

  sVar1 = strlen(param_2);
  sVar4 = 0xffff;
  if ((int)sVar1 < 0x10000) {
    sVar4 = sVar1;
  }
  snprintf(acStack_1c,9,"FAIL%04x",sVar4);
  iVar2 = FUN_00016930(param_1,acStack_1c,8);
  if (iVar2 == 0) {
    uVar3 = FUN_00016930(param_1,param_2,sVar4);
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
