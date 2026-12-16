// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0001f814、FUN_0008b624、strchr、FUN_0009500a、snprintf，使用字符串 "FAIL "，根据条件分支处理，返回处理结果。
// 名称：FUN_000956d6
// 地址：0x956d6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000956d6(undefined4 param_1,char *param_2,char *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 uStack_20;
  char *pcStack_1c;

  uStack_20 = param_1;
  pcStack_1c = param_2;
  iVar1 = FUN_0001f814(param_2,&uStack_20);
  if (iVar1 == 0) {
    iVar1 = FUN_0008b624(param_1,&uStack_20);
    if ((iVar1 == 0) || (pcVar3 = strchr(param_2,0x20), pcVar3 != (char *)0x0)) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = FUN_0009500a(param_1,iVar1,param_3,param_4);
    }
  }
  else {
    uVar2 = snprintf(param_3,param_4,"FAIL\n");
    if ((int)uVar2 < 0) {
      uVar2 = 0;
    }
    else if (param_4 <= uVar2) {
      uVar2 = 0;
    }
  }
  return uVar2;
}
