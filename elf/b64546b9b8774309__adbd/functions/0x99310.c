// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003de5c、FUN_0003fa24、FUN_0002dd30、lu、FUN_0002e48a，使用字符串 "%s 0 "，并访问全局量 DAT_000cbd60，根据条件分支处理。
// 名称：FUN_00099310
// 地址：0x99310
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_00099310(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined1 *param_4,
            int param_5)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined1 *local_28;
  int local_10;
  int local_c;

  if (param_3 == (undefined4 *)0x0) {
    uVar2 = 1;
  }
  else {
    if (param_3[3] == 0) {
      pcVar3 = "";
    }
    else {
      pcVar3 = "-";
    }
    iVar1 = FUN_0003de5c(param_1,param_5,0x80);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else if (param_3[1] == 0) {
      iVar1 = FUN_0003fa24(param_1,"%s 0\n",param_2);
      if (iVar1 < 1) {
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
    }
    else {
      iVar1 = FUN_0002dd30(param_3);
      if (iVar1 < 0x21) {
        iVar1 = FUN_0003fa24(param_1,"%s %s%lu (%s0x%lx)\n",param_2,pcVar3,*(undefined4 *)*param_3,
                             pcVar3,*(undefined4 *)*param_3);
        if (iVar1 < 1) {
          return 0;
        }
      }
      else {
        *param_4 = 0;
        if (*pcVar3 == '-') {
          pcVar3 = " (Negative)";
        }
        else {
          pcVar3 = "";
        }
        iVar1 = FUN_0003fa24(param_1,&DAT_000cbd60,param_2,pcVar3);
        if (iVar1 < 1) {
          return 0;
        }
        local_c = FUN_0002e48a(param_3,param_4 + 1);
        if ((char)param_4[1] < '\0') {
          local_c = local_c + 1;
          local_28 = param_4;
        }
        else {
          local_28 = param_4 + 1;
        }
        for (local_10 = 0; local_10 < local_c; local_10 = local_10 + 1) {
          if ((local_10 % 0xf == 0) &&
             ((iVar1 = FUN_0003dcba(param_1,&DAT_000cbd68), iVar1 < 1 ||
              (iVar1 = FUN_0003de5c(param_1,param_5 + 4,0x80), iVar1 == 0)))) {
            return 0;
          }
          if (local_c == local_10 + 1) {
            puVar4 = &DAT_000cbd34;
          }
          else {
            puVar4 = &DAT_000cbd6c;
          }
          iVar1 = FUN_0003fa24(param_1,"%02x%s",local_28[local_10],puVar4);
          if (iVar1 < 1) {
            return 0;
          }
        }
        iVar1 = FUN_0003dbde(param_1,&DAT_000cbd68,1);
        if (iVar1 < 1) {
          return 0;
        }
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}
