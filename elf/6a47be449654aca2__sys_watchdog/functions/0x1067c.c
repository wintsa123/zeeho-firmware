// 功能：内部函数：中止执行流程或报告断言失败；调用 memset、interval、getopt_long、FUN_00010c24、FUN_00010c80，使用字符串 "Usage: sys_watchdog [options] [value] system…"，并访问全局量 DAT_00021e68，按多分支选择处理路径。
// 名称：FUN_0001067c
// 地址：0x1067c
// 组件：sys_watchdog
// 反编译器：Ghidra 12.2

void FUN_0001067c(size_t param_1,undefined4 param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  size_t __n;
  char *pcVar4;
  char *__function;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  size_t sVar10;
  int local_1d8;
  byte *local_1d4;
  char *local_1d0;
  size_t local_1cc;
  undefined4 *local_1c8;
  int local_1c4;
  undefined4 local_1bc;
  undefined4 local_1b8 [101];

  local_1c8 = local_1b8;
  local_1bc = 0;
  local_1cc = param_1;
  memset(local_1c8,0,400);
  uVar7 = 0;
  local_1c4 = 0;
  local_1d0 =
  "Usage: sys_watchdog [options] [value]\n\nsystem watchdog for fucntion check\n\nOptions:\n--help\n    Show this help message.\n--action xxx\n    the action of watchdog \n    feed : send the config info \n  ex : sys_watchdog --action feed\n--config xxx\n    the configs  \n  ex : sys_watchdog --action feed --config APPLECARPLAY --config ANDROIDAUTO\n--daemon [time interval]\n  run as a daemon with the time interval(second) \n  ex : sys_watchdog --action feed --config APPLECARPLAY --config ANDROIDAUTO --daemon 5\n  \n\n"
  ;
  iVar6 = 0;
switchD_00010774_caseD_66:
  iVar1 = getopt_long(local_1cc,param_2,"",&DAT_00021e68);
  if (iVar1 == -1) {
    sVar10 = (iVar6 + 4) * 8;
    local_1cc = sVar10;
    do {
      if (local_1c4 == 1) {
        iVar1 = -local_1cc;
        pvVar2 = memset((void *)((int)local_1b8 + iVar1 + -0x20),0,sVar10);
        uVar3 = FUN_00010c24(pvVar2,sVar10);
        puVar8 = local_1c8;
        for (iVar9 = 0; iVar6 != iVar9; iVar9 = iVar9 + 1) {
          FUN_00010c80(uVar3,*puVar8,1);
          puVar8 = puVar8 + 1;
        }
        FUN_000109b0(uVar3);
        local_1d0 = (char *)FUN_00010de4(uVar3);
        __n = FUN_00010e28(uVar3);
        pvVar2 = (void *)((int)local_1b8 + (iVar1 - (__n + 7 & 0xfffffff8)) + -0x20);
        memset(pvVar2,0,__n);
        FUN_00010f24(local_1d0,pvVar2,__n);
        iVar1 = FUN_00010fcc(pvVar2,__n);
        if (iVar1 != 0) {
          uVar7 = 0xc3;
          __function = "do_action_feed";
          pcVar4 = "!ret";
LAB_00010800:
                    /* WARNING: Subroutine does not return */
          __assert_fail(pcVar4,"cmd/main_watchdog.c",uVar7,__function);
        }
        FUN_00010e70(uVar3);
      }
      if (uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
      sleep(uVar7);
    } while( true );
  }
  switch(iVar1) {
  case 0x61:
    pcVar4 =
    "Usage: sys_watchdog [options] [value]\n\nsystem watchdog for fucntion check\n\nOptions:\n--help\n    Show this help message.\n--action xxx\n    the action of watchdog \n    feed : send the config info \n  ex : sys_watchdog --action feed\n--config xxx\n    the configs  \n  ex : sys_watchdog --action feed --config APPLECARPLAY --config ANDROIDAUTO\n--daemon [time interval]\n  run as a daemon with the time interval(second) \n  ex : sys_watchdog --action feed --config APPLECARPLAY --config ANDROIDAUTO --daemon 5\n  \n\n"
    ;
    break;
  case 0x62:
    FUN_00010ba0();
    goto switchD_00010774_caseD_66;
  case 99:
    FUN_00010a50();
    goto switchD_00010774_caseD_66;
  default:
    pcVar4 = local_1d0;
    break;
  case 0x65:
    local_1c4 = 1;
  case 0x66:
  case 0x67:
    goto switchD_00010774_caseD_66;
  case 0x68:
    uVar7 = atoi((char *)optarg);
    goto switchD_00010774_caseD_66;
  case 0x69:
    iVar1 = strcmp("feed",(char *)optarg);
    if (iVar1 == 0) {
      local_1c4 = 1;
    }
    goto switchD_00010774_caseD_66;
  case 0x6a:
    if (optarg == (byte *)0x0) {
      uVar7 = 0xca;
      __function = "stringValue";
      pcVar4 = "string";
      goto LAB_00010800;
    }
    local_1d8 = iVar6 + 1;
    local_1d4 = optarg;
    sVar10 = strlen((char *)optarg);
    iVar1 = 0;
    for (pbVar5 = local_1d4; pbVar5 != local_1d4 + sVar10; pbVar5 = pbVar5 + 1) {
      iVar1 = iVar1 + (uint)*pbVar5;
    }
    local_1c8[iVar6] = iVar1;
    iVar6 = local_1d8;
    goto switchD_00010774_caseD_66;
  }
  fputs(pcVar4,stderr);
  goto switchD_00010774_caseD_66;
}
