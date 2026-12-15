// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_0001de88、FUN_000974c8、FUN_00025240、FUN_000812cc，使用字符串 "/var/spool/cron/crontabs"，并访问全局量 LAB_000bc454，根据条件分支处理。
// 名称：FUN_0007bf90
// 地址：0x7bf90
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0007bf90(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  undefined4 local_90;
  char *local_8c;
  int local_88 [5];
  int local_74;

  local_8c = "/var/spool/cron/crontabs";
  uVar1 = FUN_000911d4(param_2,&LAB_000bc454,&local_90,&local_8c);
  iVar6 = DAT_000d91f4;
  iVar2 = FUN_0001de88();
  if ((iVar2 != 0) && ((uVar1 & 3) != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("you must be root");
  }
  if (-1 < (int)(uVar1 << 0x1f)) goto LAB_0007bfda;
  piVar3 = (int *)FUN_00025240(local_90);
  do {
    uVar1 = uVar1 & 0x1c;
    if ((uVar1 - 1 & uVar1) == 0) {
      if (uVar1 != 0) {
        uVar5 = 0;
        goto LAB_0007c002;
      }
      pcVar4 = *(char **)(param_2 + iVar6 * 4);
      if (pcVar4 != (char *)0x0) break;
    }
    FUN_000812cc();
LAB_0007bfda:
    FUN_0009ed02();
    piVar3 = (int *)FUN_00025210();
  } while( true );
  if ((*pcVar4 == '-') && (pcVar4[1] == '\0')) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_0001a66c(pcVar4,piVar3[2],piVar3[3]);
  }
LAB_0007c002:
  FUN_00080d34(local_8c);
  pcVar4 = local_8c;
  if (uVar1 == 8) {
    uVar5 = FUN_0009ecdc();
    iVar6 = FUN_000974ee("%s.%u",pcVar4,uVar5);
    uVar5 = FUN_00080e88(iVar6,0x242,0x180);
    FUN_0009eb6a(uVar5,piVar3[2],piVar3[3]);
    iVar2 = FUN_00085074(*piVar3,0);
    if (-1 < iVar2) {
      FUN_000977d8(iVar2,uVar5);
      FUN_0009ea74(iVar2);
      FUN_00080db4(uVar5,extraout_r1,0,0,0);
    }
    FUN_00097402(uVar5);
    FUN_0007bf20(piVar3,iVar6);
LAB_0007c0bc:
    uVar7 = FUN_000974ee("%s.new",*piVar3);
    iVar2 = FUN_00085074(uVar7,0x641,0x180);
    if (iVar2 < 0) {
      FUN_000974ac("can\'t create %s/%s",local_8c,uVar7);
    }
    else {
      FUN_000977d8(uVar5,iVar2);
      FUN_0009ea74(iVar2);
      FUN_00080e54(uVar7,*piVar3);
    }
    if (iVar6 == 0) goto LAB_0007c022;
  }
  else {
    if (uVar1 < 9) {
      iVar6 = 0;
      if (uVar1 == 0) goto LAB_0007c0bc;
      if (uVar1 == 4) {
        local_88[0] = *piVar3;
        local_88[1] = 0;
        uVar5 = FUN_00025854(local_88);
        return uVar5;
      }
    }
    iVar6 = *piVar3;
  }
  FUN_0009f054(iVar6);
LAB_0007c022:
  while( true ) {
    iVar6 = FUN_00085074("cron.update",0x441,0x180);
    if (iVar6 < 0) {
      FUN_000974ac("can\'t append to %s/%s",local_8c,"cron.update");
      return 0;
    }
    FUN_0009c602(iVar6,&DAT_000b27cc,*piVar3);
    iVar2 = FUN_0008a2ac(iVar6,local_88);
    if (local_74 != 0 || iVar2 != 0) break;
    FUN_0009ea74(iVar6);
  }
  return 0;
}
