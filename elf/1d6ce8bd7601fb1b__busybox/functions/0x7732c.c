// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_00097984、FUN_000974ee、FUN_00085074、FUN_000986b4，使用字符串 "^Xs:+d:+t:+"，并访问全局量 DAT_000d91f4，根据条件分支处理。
// 名称：FUN_0007732c
// 地址：0x7732c
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0007732c(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  char local_f1;
  undefined4 local_f0;
  int local_ec;
  undefined4 local_e8;
  int local_e4;
  undefined2 local_e0;
  short local_de;
  undefined4 local_dc;
  undefined2 local_d8;
  short local_d6;
  undefined1 auStack_d4 [60];
  undefined1 auStack_98 [60];
  undefined1 auStack_5c [64];

  local_f0 = 0xffffffff;
  local_ec = -1;
  local_e8 = 0x2580;
  uVar1 = FUN_000911d4(param_2,"^Xs:+d:+t:+",&local_e8,&local_ec,&local_f0);
  iVar6 = DAT_000d91f4;
  uVar2 = FUN_00097984(*(undefined4 *)(param_2 + DAT_000d91f4 * 4));
  iVar3 = FUN_000974ee("/var/lock/LCK..%s",uVar2);
  iVar4 = FUN_00085074(iVar3,0x2c1,0x1a4);
  if (iVar4 < 0) {
    piVar5 = (int *)FUN_000986b4();
    if (*piVar5 == 0x11) {
                    /* WARNING: Subroutine does not return */
      FUN_00097726("can\'t create \'%s\'",iVar3);
    }
    iVar3 = 0;
  }
  else {
    uVar2 = FUN_0009ecdc();
    FUN_0009c602(iVar4,&DAT_000b8f5b,uVar2);
    FUN_0009ea74(iVar4);
  }
  FUN_00097078(0xa006,&LAB_000804b8_1);
  DAT_000d9a60 = 1;
  iVar4 = FUN_000977e0(*(undefined4 *)(param_2 + iVar6 * 4),0x902);
  if (iVar4 < 0) goto LAB_00077400;
  FUN_000986e0(iVar4,4,2);
  FUN_00097294(iVar4,auStack_d4,auStack_98,0xf);
  uVar2 = FUN_0001b92c(local_e8);
  FUN_0008c110(auStack_d4,uVar2);
  pcVar8 = *(char **)(param_2 + iVar6 * 4);
  iVar6 = FUN_0009dd94(iVar4,2,auStack_d4);
  if (iVar6 == 0) {
    iVar6 = FUN_0009ed0e();
    if (iVar6 != 0) {
      FUN_00097294(0,auStack_d4,auStack_5c,0xf);
      iVar6 = FUN_0009dd94(0,2,auStack_d4);
      if (iVar6 != 0) {
        pcVar8 = "stdin";
        goto LAB_000773fa;
      }
    }
    iVar6 = 2;
    local_e0 = 1;
    local_dc = 0;
    local_d8 = 1;
    DAT_000d9a60 = 0;
    local_e4 = iVar4;
    do {
      iVar7 = FUN_0009bea8(&local_e4,iVar6,local_f0);
      if (iVar7 < 1) break;
      if (iVar6 == 2) {
        if (local_d6 != 0) {
          iVar7 = FUN_00097164(0,&local_f1,1);
          if (iVar7 < 1) goto LAB_00077450;
          if ((uVar1 & 1) == 0) {
            if (local_f1 == '\0') {
              FUN_0009dd8a(iVar4);
              goto LAB_000774d4;
            }
            if (local_f1 == '\x18') break;
          }
          FUN_0009f062(iVar4,&local_f1,1);
          if (-1 < local_ec) {
            FUN_0001c150(&local_e4,1);
          }
        }
      }
      else {
LAB_00077450:
        iVar6 = 1;
      }
LAB_000774d4:
      if (local_de != 0) {
        iVar7 = FUN_00097164(iVar4,&DAT_000d9228,0x400);
        if (iVar7 < 1) {
          DAT_000d9a60 = 1;
          break;
        }
        FUN_000971dc(1,&DAT_000d9228);
      }
    } while (DAT_000d9a60 == 0);
    FUN_0009dd94(iVar4,2,auStack_98);
    iVar6 = FUN_0009ed0e(0);
    if (iVar6 != 0) {
      FUN_0009dd94(0,2,auStack_5c);
    }
  }
  else {
LAB_000773fa:
    FUN_000977ac("can\'t tcsetattr for %s",pcVar8);
  }
LAB_00077400:
  if (iVar3 != 0) {
    FUN_0009f054(iVar3);
  }
  return DAT_000d9a60;
}
