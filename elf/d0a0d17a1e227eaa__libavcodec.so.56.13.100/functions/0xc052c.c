// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_003e7d00，操作全局量 LAB_000c05e0、LAB_000c0600，根据条件分支处理，包含循环遍历。
// 名称：FUN_000c052c
// 地址：0xc052c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000c052c(int param_1,int param_2,uint param_3,int param_4,uint param_5)

{
  int iVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  size_t sVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  int iVar12;

  iVar7 = 0;
  if (param_4 == 0) {
    uVar8 = (uint)*(byte *)(param_1 + 0x25);
    iVar7 = 0;
  }
  else {
    uVar8 = (uint)*(byte *)(param_1 + 0x25);
    if (*(byte *)(param_1 + 0x25) >> 1 != 0) {
      do {
        uVar8 = (uint)*(byte *)(param_1 + 0x24);
        if ((int)uVar8 >> (param_3 & 0xff) == 0) {
          iVar10 = 0;
          if (uVar8 != 0) goto LAB_000c05e0;
          iVar10 = 0;
LAB_000c0600:
          sVar5 = 0x20 - iVar10;
          if (0x1f < iVar10) {
            sVar5 = 1;
          }
          memset((void *)(param_2 + iVar10),0,sVar5);
        }
        else {
          pcVar9 = (char *)(param_2 + -1);
          iVar11 = 0;
          iVar10 = iVar11;
          do {
            uVar4 = (uint)*(byte *)(param_1 + 0x28);
            iVar12 = uVar8 - 1;
            if (iVar10 < (int)(uVar4 * 2)) {
              iVar1 = iVar11;
              if (uVar4 == 1) {
                if (iVar10 == 0) {
                  cVar2 = '\x18';
                }
                else {
                  cVar2 = '(';
                }
              }
              else {
LAB_000c0586:
                cVar2 = FUN_003e7d00(iVar1 + uVar4 + -1,uVar4 * 2 + -1);
                cVar2 = (cVar2 + '\x01') * '\b';
              }
            }
            else {
              cVar2 = '@';
              if ((int)(iVar12 + uVar4 * -2) < iVar10) {
                iVar1 = (iVar12 - iVar10) * 6;
                if (uVar4 != 1) goto LAB_000c0586;
                if (iVar10 == iVar12) {
                  cVar2 = '\x18';
                }
                else {
                  cVar2 = '(';
                }
              }
            }
            pcVar9 = pcVar9 + 1;
            *pcVar9 = cVar2;
            iVar10 = iVar10 + 1;
            uVar8 = (uint)*(byte *)(param_1 + 0x24);
            iVar11 = iVar11 + 6;
          } while (iVar10 < (int)uVar8 >> (param_3 & 0xff));
          if (iVar10 < (int)uVar8) {
LAB_000c05e0:
            puVar6 = (undefined1 *)(iVar10 + -1 + param_2);
            do {
              puVar6 = puVar6 + 1;
              *puVar6 = 0x40;
              iVar10 = iVar10 + 1;
            } while (iVar10 < (int)(uint)*(byte *)(param_1 + 0x24));
          }
          if (iVar10 < 0x20) goto LAB_000c0600;
        }
        uVar8 = (uint)*(byte *)(param_1 + 0x25);
        iVar7 = iVar7 + 1;
        param_2 = param_2 + 0x20;
      } while (iVar7 < (int)(uint)(*(byte *)(param_1 + 0x25) >> 1));
    }
  }
  if (iVar7 < (int)uVar8 >> (param_5 & 0xff)) {
    do {
      uVar4 = (uint)*(byte *)(param_1 + 0x29);
      if (iVar7 < (int)(uVar4 * 2)) {
        if (uVar4 == 1) {
          if (iVar7 == 0) {
            cVar2 = '\x03';
          }
          else {
            cVar2 = '\x05';
          }
          goto LAB_000c0670;
        }
        cVar2 = FUN_003e7d00(iVar7 * 6 + uVar4 + -1,uVar4 * 2 + -1);
        uVar8 = (uint)*(byte *)(param_1 + 0x24);
        cVar2 = cVar2 + '\x01';
        if ((int)uVar8 >> (param_3 & 0xff) != 0) goto LAB_000c067c;
LAB_000c087c:
        iVar10 = 0;
        if (uVar8 != 0) {
LAB_000c0716:
          pcVar9 = (char *)(iVar10 + -1 + param_2);
          do {
            pcVar9 = pcVar9 + 1;
            *pcVar9 = cVar2 << 3;
            iVar10 = iVar10 + 1;
          } while (iVar10 < (int)(uint)*(byte *)(param_1 + 0x24));
          goto LAB_000c0734;
        }
LAB_000c073a:
        sVar5 = 0x20 - iVar10;
        if (0x1f < iVar10) {
          sVar5 = 1;
        }
        memset((void *)(param_2 + iVar10),0,sVar5);
      }
      else {
        iVar10 = uVar8 - 1;
        if ((int)(iVar10 + uVar4 * -2) < iVar7) {
          if (uVar4 == 1) {
            if (iVar7 == iVar10) {
              cVar2 = '\x03';
            }
            else {
              cVar2 = '\x05';
            }
          }
          else {
            cVar2 = FUN_003e7d00((iVar10 - iVar7) * 6 + uVar4 + -1,uVar4 * 2 + -1);
            cVar2 = cVar2 + '\x01';
          }
        }
        else {
          cVar2 = '\b';
        }
LAB_000c0670:
        uVar8 = (uint)*(byte *)(param_1 + 0x24);
        if ((int)uVar8 >> (param_3 & 0xff) == 0) goto LAB_000c087c;
LAB_000c067c:
        iVar11 = 0;
        pcVar9 = (char *)(param_2 + -1);
        iVar10 = 0;
        do {
          uVar4 = (uint)*(byte *)(param_1 + 0x28);
          iVar12 = uVar8 - 1;
          if (iVar10 < (int)(uVar4 * 2)) {
            iVar1 = iVar11;
            if (uVar4 == 1) {
              if (iVar10 == 0) {
                cVar3 = '\x03';
              }
              else {
                cVar3 = '\x05';
              }
            }
            else {
LAB_000c06b0:
              cVar3 = FUN_003e7d00(iVar1 + uVar4 + -1,uVar4 * 2 + -1);
              cVar3 = cVar3 + '\x01';
            }
          }
          else {
            cVar3 = '\b';
            if ((int)(iVar12 + uVar4 * -2) < iVar10) {
              iVar1 = (iVar12 - iVar10) * 6;
              if (uVar4 != 1) goto LAB_000c06b0;
              if (iVar12 == iVar10) {
                cVar3 = '\x03';
              }
              else {
                cVar3 = '\x05';
              }
            }
          }
          iVar10 = iVar10 + 1;
          iVar11 = iVar11 + 6;
          pcVar9 = pcVar9 + 1;
          *pcVar9 = cVar2 * cVar3;
          uVar8 = (uint)*(byte *)(param_1 + 0x24);
        } while (iVar10 < (int)uVar8 >> (param_3 & 0xff));
        if (iVar10 < (int)uVar8) goto LAB_000c0716;
LAB_000c0734:
        if (iVar10 < 0x20) goto LAB_000c073a;
      }
      uVar8 = (uint)*(byte *)(param_1 + 0x25);
      iVar7 = iVar7 + 1;
      param_2 = param_2 + 0x20;
    } while (iVar7 < (int)uVar8 >> (param_5 & 0xff));
  }
  if (iVar7 < (int)uVar8) {
    do {
      uVar8 = (uint)*(byte *)(param_1 + 0x24);
      if ((int)uVar8 >> (param_3 & 0xff) == 0) {
        iVar10 = 0;
        if (uVar8 != 0) goto LAB_000c07fe;
        iVar10 = 0;
LAB_000c081e:
        sVar5 = 0x20 - iVar10;
        if (0x1f < iVar10) {
          sVar5 = 1;
        }
        memset((void *)(param_2 + iVar10),0,sVar5);
      }
      else {
        pcVar9 = (char *)(param_2 + -1);
        iVar11 = 0;
        iVar10 = iVar11;
        do {
          uVar4 = (uint)*(byte *)(param_1 + 0x28);
          iVar12 = uVar8 - 1;
          if (iVar10 < (int)(uVar4 * 2)) {
            iVar1 = iVar11;
            if (uVar4 == 1) {
              if (iVar10 == 0) {
                cVar2 = '\x18';
              }
              else {
                cVar2 = '(';
              }
            }
            else {
LAB_000c07a6:
              cVar2 = FUN_003e7d00(iVar1 + uVar4 + -1,uVar4 * 2 + -1);
              cVar2 = (cVar2 + '\x01') * '\b';
            }
          }
          else {
            cVar2 = '@';
            if ((int)(iVar12 + uVar4 * -2) < iVar10) {
              iVar1 = (iVar12 - iVar10) * 6;
              if (uVar4 != 1) goto LAB_000c07a6;
              if (iVar10 == iVar12) {
                cVar2 = '\x18';
              }
              else {
                cVar2 = '(';
              }
            }
          }
          pcVar9 = pcVar9 + 1;
          *pcVar9 = cVar2;
          iVar10 = iVar10 + 1;
          uVar8 = (uint)*(byte *)(param_1 + 0x24);
          iVar11 = iVar11 + 6;
        } while (iVar10 < (int)uVar8 >> (param_3 & 0xff));
        if (iVar10 < (int)uVar8) {
LAB_000c07fe:
          puVar6 = (undefined1 *)(iVar10 + -1 + param_2);
          do {
            puVar6 = puVar6 + 1;
            *puVar6 = 0x40;
            iVar10 = iVar10 + 1;
          } while (iVar10 < (int)(uint)*(byte *)(param_1 + 0x24));
        }
        if (iVar10 < 0x20) goto LAB_000c081e;
      }
      iVar7 = iVar7 + 1;
      param_2 = param_2 + 0x20;
    } while (iVar7 < (int)(uint)*(byte *)(param_1 + 0x25));
  }
  return;
}
