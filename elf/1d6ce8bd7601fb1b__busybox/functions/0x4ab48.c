// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000911d4、FUN_000902da、FUN_0001b400、FUN_000988f8、FUN_000869d8，使用字符串 "kernel"，并访问全局量 DAT_000af929，根据条件分支处理。
// 名称：FUN_0004ab48
// 地址：0x4ab48
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0004ab48(undefined4 param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined4 local_28;
  char *local_24;

  local_28 = param_1;
  local_24 = param_2;
  uVar2 = FUN_000911d4(param_2,&DAT_000af929,&local_28);
  iVar3 = 0;
  if ((uVar2 & 1) != 0) {
    iVar3 = FUN_000902da(local_28,1,8);
  }
  if (-1 < (int)(uVar2 << 0x1e)) {
    FUN_0001b400(1);
  }
  DAT_000d91b0 = 2;
  FUN_000988f8(1,0);
  FUN_000869d8("kernel",0);
  if (iVar3 != 0) {
    FUN_000988f8(8,0,iVar3);
  }
  iVar3 = 0;
  FUN_0009c042(1);
  FUN_00097100(0x700f44e,&LAB_000804b8_1);
  FUN_00098be8(5,"klogd started: %s","BusyBox v1.29.3 (2026-08-11 15:25:46 CST)");
  FUN_0001d728("/var/run/klogd.pid");
LAB_0004abc4:
  do {
    iVar1 = DAT_000d9a60;
    if (DAT_000d9a60 != 0) goto LAB_0004abee;
    local_24 = (char *)((int)&DAT_000d9228 + iVar3);
    iVar4 = FUN_000988f8(2,local_24,0x3ff - iVar3);
    if (-1 < iVar4) goto LAB_0004ac22;
    piVar5 = (int *)FUN_000986b4();
  } while (*piVar5 == 4);
  FUN_000977ac("klogctl(2) error");
LAB_0004abee:
  FUN_000988f8(7,0);
  FUN_000988f8(0,0);
  FUN_00098be8(5,"klogd: exiting");
  if (DAT_000d9a90 != 0) {
    FUN_0009f054("/var/run/klogd.pid");
  }
  if (DAT_000d9a60 == 0) {
    return 1;
  }
  iVar4 = FUN_00097038();
LAB_0004ac22:
  local_24[iVar4] = (char)iVar1;
  local_24 = (char *)&DAT_000d9228;
  do {
    pcVar6 = (char *)FUN_0008b878(local_24,10);
    if (*pcVar6 == '\0') {
      FUN_00090798(&DAT_000d9228,local_24);
      iVar3 = (int)pcVar6 - (int)local_24;
      if (iVar3 < 0x3ff) goto LAB_0004abc4;
      pcVar8 = (char *)0x0;
      iVar3 = 0;
    }
    else {
      pcVar8 = pcVar6 + 1;
      *pcVar6 = (char)iVar1;
    }
    if (*local_24 == '<') {
      pcVar6 = local_24 + 1;
      if (local_24[1] == '\0') {
        uVar7 = 6;
        local_24 = pcVar6;
      }
      else {
        local_24 = pcVar6;
        uVar7 = FUN_0009d972(pcVar6,&local_24,10);
      }
      if (*local_24 == '>') {
        local_24 = local_24 + 1;
      }
    }
    else {
      uVar7 = 6;
    }
    if (*local_24 != '\0') {
      FUN_00098be8(uVar7,"%s");
    }
    if (pcVar8 == (char *)0x0) goto LAB_0004abc4;
    local_24 = pcVar8;
  } while( true );
}
