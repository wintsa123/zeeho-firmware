// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031148、FUN_0003cd9c、FUN_00013902、FUN_0003115a、FUN_00030fde，使用字符串 "PenaltyTimeForServer: PenaltyTime negative %d…"，并访问全局量 DAT_0006414c，根据条件分支处理。
// 名称：FUN_00015680
// 地址：0x15680
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_00015680(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5,
                undefined4 param_6,uint *param_7,char param_8)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  undefined1 uStack00000000;
  int local_48;
  int local_44;
  uint local_3c;

  cVar1 = param_8;
  if (param_2 == 0) {
    local_44 = 0;
  }
  else {
    local_44 = FUN_00031148(param_2);
  }
  uVar8 = 0xffffffff;
  local_3c = 0;
  iVar9 = -1;
  piVar10 = (int *)0x0;
  local_48 = DAT_0006414c * 0x3c + 1;
  piVar7 = *(int **)(param_1 + 0x2194);
  do {
    if (piVar7 == (int *)0x0) {
      if (param_7 != (uint *)0x0) {
        *param_7 = uVar8;
      }
      return (int)piVar10;
    }
    if ((piVar7[9] & 1U) == 0) {
      uVar5 = local_3c + 1;
      if ((1 << (local_3c & 0x1f) & *(uint *)(&param_5 + (local_3c >> 5) * 4)) != 0) {
        iVar2 = FUN_00031148(piVar7 + 10);
        iVar6 = piVar7[0x4a];
        iVar4 = iVar6;
        if (iVar6 != 0) {
          iVar4 = iVar6 - *(int *)(param_1 + 0x234);
          if (iVar4 < 0) {
            FUN_0003cd9c(0,
                         "PenaltyTimeForServer: PenaltyTime negative %d, (server penaltyTime %d, timenow %d) resetting the penalty"
                         ,iVar4,iVar6,*(int *)(param_1 + 0x234));
            piVar7[0x4a] = 0;
            iVar4 = 0;
          }
        }
        iVar6 = FUN_00013902(piVar7,param_3,param_4);
        if (iVar6 != 0) {
          if (cVar1 == '\0') {
LAB_00015736:
            if (iVar4 < local_48) {
LAB_0001573c:
              uVar8 = local_3c;
              iVar9 = iVar2;
              piVar10 = piVar7;
              local_48 = iVar4;
            }
          }
          else if ((iVar2 <= local_44) && (iVar9 <= iVar2)) {
            uVar3 = FUN_0003115a(param_2,local_44 - iVar2);
            iVar6 = FUN_00030fde(uVar3,piVar7 + 10);
            if (iVar6 != 0) {
              if (iVar9 == iVar2) goto LAB_00015736;
              goto LAB_0001573c;
            }
          }
        }
      }
    }
    else {
      uVar5 = local_3c;
    }
    local_3c = uVar5;
    piVar7 = (int *)*piVar7;
  } while( true );
}
