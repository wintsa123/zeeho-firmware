// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 puts、argument、snprintf、FUN_00011c40，使用字符串 "Invalid \'bss_tm_req\' command - at least one…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012104
// 地址：0x12104
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

undefined4 FUN_00012104(undefined4 param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  char acStack_7f0 [2000];

  if (param_2 < 1) {
    puts("Invalid \'bss_tm_req\' command - at least one argument (STA addr) is needed");
  }
  else {
    uVar1 = snprintf(acStack_7f0,2000,"BSS_TM_REQ %s",(char *)*param_3);
    if (uVar1 < 2000) {
      iVar4 = 1;
      while( true ) {
        if (iVar4 == param_2) {
          uVar3 = FUN_00011c40(param_1,acStack_7f0);
          return uVar3;
        }
        uVar2 = snprintf(acStack_7f0 + uVar1,2000 - uVar1," %s",param_3[iVar4]);
        if (((int)uVar2 < 0) || (2000 - uVar1 <= uVar2)) break;
        uVar1 = uVar1 + uVar2;
        iVar4 = iVar4 + 1;
      }
    }
  }
  return 0xffffffff;
}
