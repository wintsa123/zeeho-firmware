// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、strchr、FUN_000ab2c6、FUN_000ab294、FUN_000ab1fc，使用字符串 "ui_lib.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000ab3ec
// 地址：0xab3ec
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000ab3ec(int param_1,undefined4 param_2,undefined4 param_3,byte *param_4,char *param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  byte *local_10;
  int local_c;

  local_c = -1;
  if (param_4 == (byte *)0x0) {
    FUN_00020326(0x28,0x6c,0x43,"ui_lib.c",0xca);
  }
  else if (param_5 == (char *)0x0) {
    FUN_00020326(0x28,0x6c,0x43,"ui_lib.c",0xce);
  }
  else {
    for (local_10 = param_4; *local_10 != 0; local_10 = local_10 + 1) {
      pcVar1 = strchr(param_5,(uint)*local_10);
      if (pcVar1 != (char *)0x0) {
        FUN_00020326(0x28,0x6c,0x68,"ui_lib.c",0xd6);
      }
    }
    iVar2 = FUN_000ab2c6(param_1,param_2,param_6,param_7,param_8,param_9);
    if (iVar2 != 0) {
      iVar3 = FUN_000ab294(param_1);
      if (iVar3 < 0) {
        FUN_000ab1fc(iVar2);
      }
      else {
        *(undefined4 *)(iVar2 + 0x10) = param_3;
        *(byte **)(iVar2 + 0x14) = param_4;
        *(char **)(iVar2 + 0x18) = param_5;
        local_c = FUN_0003ffa8(*(undefined4 *)(param_1 + 4),iVar2);
        if (local_c < 1) {
          local_c = local_c + -1;
        }
      }
    }
  }
  return local_c;
}
