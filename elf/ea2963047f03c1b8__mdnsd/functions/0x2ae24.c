// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033132、FUN_000348dc、FUN_00030fde、FUN_00030ea2、FUN_0001584c，使用字符串 "recvRefreshReply: received error %d from serv…"，并访问全局量 LAB_0002aed8，根据条件分支处理。
// 名称：FUN_0002ae24
// 地址：0x2ae24
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_0002ae24(int param_1,short *param_2,undefined4 param_3,undefined4 param_4,undefined2 param_5
                ,int *param_6)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined1 auStack_2d0 [4];
  int local_2cc;
  undefined1 auStack_160 [256];
  short local_60;

  if ((param_2[2] != 0) &&
     (iVar2 = FUN_00033132(param_2,param_2 + 6,param_3,0,auStack_2d0), iVar2 != 0)) {
    iVar2 = FUN_000348dc(param_1,param_2,param_3);
    for (piVar6 = *(int **)(param_1 + 0x2b4); piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
      if ((((*(short *)((int)piVar6 + 0x16e) != 0) && (*(char *)(piVar6 + 0x9d) != '\0')) &&
          (*(short *)(piVar6 + 0x9c) == local_60)) && (piVar6[1] == local_2cc)) {
        iVar7 = (int)(piVar6 + 0x5c);
        uVar9 = FUN_00030fde(iVar7,auStack_160);
        if ((int)uVar9 != 0) {
          uVar8 = piVar6[0x45];
          if ((uVar8 == 4) && (*param_2 == *(short *)((int)piVar6 + 0x16e))) {
            *(undefined1 *)(param_1 + 0x7fe0) = 0;
            if (piVar6[0x3d] == 4) {
              uVar8 = piVar6[0x3e];
LAB_0002aed8:
              if (uVar8 == 0xffffffff) goto LAB_0002aef2;
            }
            else if (piVar6[0x3d] == 6) {
              uVar8 = piVar6[0x3e] & piVar6[0x3f] & piVar6[0x40] & piVar6[0x41];
              goto LAB_0002aed8;
            }
            if ((*(short *)(param_1 + 0x29cc) != 0) && (*(int *)(param_1 + 0x29d4) == 0)) {
              piVar6[0x45] = 1;
            }
LAB_0002aef2:
            *(undefined2 *)(piVar6 + 0x42) = 0;
            iVar7 = DAT_0006414c * 900;
            iVar2 = FUN_00030ea2(iVar7 / 10,(int)((ulonglong)uVar9 >> 0x20),DAT_0006414c * 0x21c);
            piVar6[4] = iVar7 + iVar2;
            piVar6[3] = *(undefined4 *)(param_1 + 0x234);
            FUN_0001584c(param_1,piVar6);
            *param_6 = (int)piVar6;
            return 2;
          }
          if (iVar2 != 0) {
            if ((((uVar8 == 3) && (*(short *)(iVar2 + 6) == 3)) &&
                (*(int *)(iVar2 + 0xc) == piVar6[0x50])) && (*(int *)(iVar2 + 0x10) == piVar6[0x51])
               ) {
              iVar7 = param_1 + 0x5ce4;
              FUN_000321ce(iVar7,(int)*param_2,0x84);
              iVar2 = FUN_00028c9c(iVar7,param_1 + 0x5cf0,piVar6,iVar2 + 4);
              if (iVar2 != 0) {
                FUN_00035130(param_1,iVar7,iVar2,0,piVar6[0x36],param_4,param_5,0,0,0);
              }
              *(undefined1 *)(param_1 + 0x7fe0) = 0;
              *param_6 = (int)piVar6;
              return 3;
            }
            if (*param_2 == *(short *)((int)piVar6 + 0x16e)) {
              if (uVar8 == 3) {
                if ((((*(short *)(iVar2 + 6) == 2) && (*(int *)(iVar2 + 0xc) == piVar6[0x50])) &&
                    (*(int *)(iVar2 + 0x10) == piVar6[0x51])) &&
                   ((param_2[5] != 0 && (param_2[3] == 0)))) {
                  if (*(short *)(iVar2 + 8) == 0) {
                    if ((*(int *)(iVar2 + 0x14) == 0) && (*(int *)(param_1 + 0x288) != 0)) {
                      *(undefined4 *)(param_1 + 0x2a8) = *(undefined4 *)(param_1 + 0x234);
                    }
                    FUN_000181b8(param_1,piVar6,*(undefined4 *)(iVar2 + 0x14));
                    FUN_00029a72(param_1,piVar6,*(undefined4 *)(iVar2 + 0x14));
                    *(undefined2 *)(piVar6 + 0x48) = 0;
                  }
                  else {
                    FUN_0003cd9c(0,"recvRefreshReply: received error %d from server");
                  }
                  *(undefined1 *)(param_1 + 0x7fe0) = 0;
                  *param_6 = (int)piVar6;
                  return 1;
                }
              }
              else if ((uVar8 < 3) && (iVar3 = FUN_00030ef8(param_4,piVar6 + 0x3d), iVar3 != 0)) {
                iVar3 = piVar6[0x45];
                if (((*(byte *)((int)param_2 + 3) & 0xf) != 0) &&
                   ((*(byte *)((int)param_2 + 3) & 0xf) != 3)) {
                  uVar4 = FUN_00033476(*(undefined2 *)(piVar6 + 0x9c));
                  FUN_0003cd9c(0,
                               "ERROR: recvSetupResponse %##s (%s) - rcode && rcode != kDNSFlag1_RC_NXDomain"
                               ,iVar7,uVar4);
                  goto LAB_0002b09a;
                }
                if (*(short *)(iVar2 + 6) == 1) {
                  if (*(short *)(iVar2 + 4) == 1) {
                    if (iVar3 == 1) {
                      if (*(short *)(iVar2 + 8) == 0) {
                        iVar7 = *(int *)(iVar2 + 0x14);
                        piVar6[0x46] = iVar7;
                        piVar6[0x47] = DAT_0006414c * iVar7 + *(int *)(param_1 + 0x234);
                        piVar6[0x45] = 2;
                        uVar4 = *(undefined4 *)(iVar2 + 0x10);
                        piVar6[0x50] = *(undefined4 *)(iVar2 + 0xc);
                        piVar6[0x51] = uVar4;
                        *(undefined2 *)(piVar6 + 0x48) = 0;
                        FUN_00028d60(param_1,piVar6,iVar2 + 4);
                        goto LAB_0002b09a;
                      }
                      FUN_0003cd9c(0,"recvSetupResponse - received llq->err %d from server");
                    }
                    else {
                      if (iVar3 != 2) goto LAB_0002b09a;
                      if ((piVar6[0xe] != 0) && (*(char *)(piVar6[0xe] + 8) != '\0')) {
                        if (DAT_0007ad18 != 0) {
                          FUN_0003cd9c(3,"Private LLQ_SecondaryRequest; copying id %08X%08X",
                                       *(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x10));
                        }
                        uVar4 = *(undefined4 *)(iVar2 + 0x10);
                        piVar6[0x50] = *(undefined4 *)(iVar2 + 0xc);
                        piVar6[0x51] = uVar4;
                      }
                      if (*(short *)(iVar2 + 8) == 0) {
                        if ((piVar6[0x50] == *(int *)(iVar2 + 0xc)) &&
                           (piVar6[0x51] == *(int *)(iVar2 + 0x10))) {
                          *(undefined2 *)(piVar6 + 0x48) = 0;
                          piVar6[0x45] = 3;
                          FUN_00029a72(param_1,piVar6,*(undefined4 *)(iVar2 + 0x14));
                        }
                        else {
                          FUN_0003cd9c(0,"recvSetupResponse - ID changed.  discarding");
                        }
                        goto LAB_0002b09a;
                      }
                      uVar4 = FUN_00033476(*(undefined2 *)(piVar6 + 0x9c));
                      FUN_0003cd9c(0,"ERROR: recvSetupResponse %##s (%s) code %d from server",iVar7,
                                   uVar4,*(undefined2 *)(iVar2 + 8));
                    }
                    FUN_00028b10(param_1,piVar6);
                    goto LAB_0002b09a;
                  }
                  uVar4 = FUN_00033476(*(undefined2 *)(piVar6 + 0x9c));
                  uVar1 = *(undefined2 *)(iVar2 + 4);
                  pcVar5 = "ERROR: recvSetupResponse %##s (%s) - bad vers %d";
                }
                else {
                  uVar4 = FUN_00033476(*(undefined2 *)(piVar6 + 0x9c));
                  uVar1 = *(undefined2 *)(iVar2 + 6);
                  pcVar5 = "ERROR: recvSetupResponse %##s (%s) - bad op %d";
                }
                FUN_0003cd9c(0,pcVar5,iVar7,uVar4,uVar1);
LAB_0002b09a:
                *(undefined1 *)(param_1 + 0x7fe0) = 0;
                if (iVar3 != 2) {
                  iVar3 = 1;
                }
                *param_6 = (int)piVar6;
                return iVar3;
              }
            }
          }
        }
      }
    }
    *(undefined1 *)(param_1 + 0x7fe0) = 0;
  }
  *param_6 = 0;
  return 0;
}
