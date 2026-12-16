// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、FUN_00016c16、FUN_00011da4，使用字符串 "is"，根据条件分支处理，返回处理结果。
// 名称：FUN_000133bc
// 地址：0x133bc
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

undefined4 FUN_000133bc(undefined4 param_1,char *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  char *param3;
  undefined1 auStack_1010 [4100];

  if (param_4 < param_3) {
    param3 = " is";
    if (1 < param_3) {
      param3 = "s are";
    }
    printf("Invalid %s command - at least %d argument%s required.\n",param_2,param_3,param3);
  }
  else {
    iVar1 = FUN_00016c16(auStack_1010,0x1000,param_2,param_4,param_5);
    if (-1 < iVar1) {
      uVar2 = FUN_00011da4(param_1,auStack_1010);
      return uVar2;
    }
  }
  return 0xffffffff;
}
