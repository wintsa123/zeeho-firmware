// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00096ed8、FUN_000974ac、FUN_0007c16c、FUN_0009975c、FUN_000251a4，使用字符串 "can\'t get uid for %s"，并访问全局量 DAT_000d923c，根据条件分支处理。
// 名称：FUN_0007f620
// 地址：0x7f620
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0007f620(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;

  puVar2 = (undefined4 *)FUN_00096ed8();
  if (puVar2 == (undefined4 *)0x0) {
    FUN_000974ac("can\'t get uid for %s",param_1);
    iVar3 = 0;
  }
  else {
    pcVar5 = *(char **)(param_3 + 0x14);
    if (*(char **)(param_3 + 0x14) == (char *)0x0) {
      pcVar5 = DAT_000d923c;
    }
    pcVar4 = "sendmail";
    if (param_4 == 0) {
      pcVar4 = pcVar5;
    }
    FUN_0007c16c(&DAT_000d924c,"LOGNAME",*puVar2);
    FUN_0007c16c(&DAT_000d9240,"USER",*puVar2);
    FUN_0007c16c(&DAT_000d9244,&DAT_000a5e1e,puVar2[5]);
    FUN_0007c16c(&DAT_000d9248,"SHELL",pcVar5);
    uVar1 = DAT_000d91b0;
    iVar3 = FUN_0009975c();
    if (iVar3 == 0) {
      FUN_000251a4(puVar2);
      iVar3 = FUN_0009ea58(puVar2[5]);
      if (iVar3 < 0) {
        FUN_000974ac("can\'t change directory to \'%s\'",puVar2[5]);
        FUN_00080d34("/var/spool/cron");
      }
      FUN_00096d56("child running %s",pcVar4);
      if (-1 < param_2) {
        FUN_00097766(param_2,param_4 ^ 1);
        FUN_0009eaac(1,2);
      }
      FUN_0009ef02();
      if (param_4 == 0) {
        FUN_0009fccc(pcVar4,pcVar4,&DAT_000c69a3,*(undefined4 *)(param_3 + 4),0);
      }
      else {
        FUN_0009fccc(pcVar4,pcVar4,&DAT_000bc141,0);
      }
      DAT_000d91b0 = DAT_000d91b0 | 1;
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("can\'t execute \'%s\' for user %s",pcVar4,param_1);
    }
    DAT_000d91b0 = uVar1;
    if (iVar3 < 0) {
      iVar3 = 0;
      FUN_000977ac("vfork");
    }
  }
  if (-1 < param_2) {
    FUN_0009ea74(param_2);
  }
  return iVar3;
}
