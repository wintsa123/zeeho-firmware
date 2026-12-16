// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097610、FUN_000996d8、FUN_000977ac、FUN_0009954a、FUN_000986b4，使用字符串 "can\'t talk to rtnetlink"，并访问全局量 LAB_0006421a，根据条件分支处理。
// 名称：FUN_000641ac
// 地址：0x641ac
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000641ac(undefined4 *param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *local_58;
  int local_54;
  undefined2 local_50;
  undefined2 uStack_4e;
  int iStack_4c;
  undefined4 uStack_48;
  undefined2 *local_44;
  int local_40;
  int **local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  int local_2c;

  local_54 = *param_2;
  local_58 = param_2;
  piVar1 = (int *)FUN_00097610(0x2000);
  local_40 = 0xc;
  local_3c = &local_58;
  local_38 = 1;
  uStack_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_44 = &local_50;
  uStack_4e = 0;
  local_50 = 0x10;
  iStack_4c = 0;
  uStack_48 = 0;
  iVar9 = param_1[7] + 1;
  param_1[7] = iVar9;
  param_2[2] = iVar9;
  if (param_3 == 0) {
    *(ushort *)((int)param_2 + 6) = *(ushort *)((int)param_2 + 6) | 4;
  }
  iVar2 = FUN_000996d8(*param_1,&local_44,0);
  if (iVar2 < 0) {
    pcVar3 = "can\'t talk to rtnetlink";
LAB_0006421a:
    FUN_000977ac(pcVar3);
  }
  else {
    local_58 = piVar1;
    while( true ) {
      while( true ) {
        local_54 = 0x2000;
        iVar2 = FUN_0009954a(*param_1,&local_44,0);
        if (-1 < iVar2) break;
        piVar4 = (int *)FUN_000986b4();
        if (*piVar4 != 4) {
          FUN_000977ac("OVERRUN");
        }
      }
      if (iVar2 == 0) break;
      piVar4 = piVar1;
      if (local_40 != 0xc) {
        pcVar3 = "sender address length == %d";
        iVar7 = local_40;
        goto LAB_00064272;
      }
LAB_000642f4:
      if (0xf < iVar2) {
        iVar7 = *piVar4;
        if ((iVar7 + -0x10 < 0) || (iVar2 < iVar7)) {
          if (local_2c << 0x1a < 0) {
            pcVar3 = "truncated message";
            goto LAB_00064252;
          }
          pcVar3 = "malformed message: len=%d!";
          goto LAB_00064272;
        }
        if (((iStack_4c == 0) && (piVar4[3] == param_1[2])) && (iVar9 == piVar4[2])) {
          if ((short)piVar4[1] == 2) {
            if (iVar7 + -0x10 < 0x14) {
              pcVar3 = "ERROR truncated";
              goto LAB_00064252;
            }
            iVar9 = piVar4[4];
            piVar5 = (int *)FUN_000986b4();
            *piVar5 = -iVar9;
            if (iVar9 != 0) {
              pcVar3 = "RTNETLINK answers";
              goto LAB_0006421a;
            }
            uVar6 = 0;
            if (param_3 == 0) goto LAB_0006425a;
          }
          else if (param_3 == 0) {
            FUN_000974ac("unexpected reply!");
            uVar8 = iVar7 + 3U & 0xfffffffc;
            iVar2 = iVar2 - uVar8;
            piVar4 = (int *)((int)piVar4 + uVar8);
            goto LAB_000642f4;
          }
          uVar6 = 0;
          FUN_0009d99a(param_3,piVar4,iVar7);
          goto LAB_0006425a;
        }
        goto LAB_000642f4;
      }
      if (local_2c << 0x1a < 0) {
        FUN_000974ac("message truncated");
      }
      else if (iVar2 != 0) {
        pcVar3 = "remnant of size %d!";
        iVar7 = iVar2;
LAB_00064272:
                    /* WARNING: Subroutine does not return */
        FUN_000974c8(pcVar3,iVar7);
      }
    }
    pcVar3 = "EOF on netlink";
LAB_00064252:
    FUN_000974ac(pcVar3);
  }
  uVar6 = 0xffffffff;
LAB_0006425a:
  FUN_0008603c(piVar1);
  return uVar6;
}
