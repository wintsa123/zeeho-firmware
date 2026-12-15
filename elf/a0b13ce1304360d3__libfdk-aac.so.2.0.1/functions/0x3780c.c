// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000b83be、UNK_000b83bc，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003780c
// 地址：0x3780c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0003780c(short *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  short *psVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  short sVar11;
  undefined *puVar12;

  switch(param_3) {
  case 1:
    if (0 < param_2) {
      iVar1 = 0;
      psVar5 = param_1;
      do {
        psVar4 = psVar5 + 4;
        iVar1 = iVar1 + (uint)*(ushort *)
                               (&DAT_000b83be +
                               ((psVar5[2] + 1) * 3 + *psVar5 * 0x1b + 0x1b + (psVar5[1] + 1) * 9 +
                               (int)psVar5[3]) * 4);
        psVar5 = psVar4;
      } while (param_1 + (param_2 - 1U & 0xfffffffc) + 4 != psVar4);
      return iVar1;
    }
    break;
  case 2:
    if (0 < param_2) {
      iVar1 = 0;
      psVar5 = param_1;
      do {
        psVar4 = psVar5 + 4;
        iVar1 = iVar1 + (uint)*(ushort *)
                               (&UNK_000b83bc +
                               ((psVar5[2] + 1) * 3 + *psVar5 * 0x1b + 0x1b + (psVar5[1] + 1) * 9 +
                               (int)psVar5[3]) * 4);
        psVar5 = psVar4;
      } while (param_1 + (param_2 - 1U & 0xfffffffc) + 4 != psVar4);
      return iVar1;
    }
    break;
  case 3:
    if (0 < param_2) {
      iVar1 = 0;
      psVar5 = param_1;
      do {
        sVar6 = psVar5[2];
        psVar4 = psVar5 + 4;
        sVar2 = *psVar5;
        sVar7 = psVar5[1];
        if (sVar6 < 0) {
          sVar6 = -sVar6;
        }
        if (sVar2 < 0) {
          sVar2 = -sVar2;
        }
        if (sVar7 < 0) {
          sVar7 = -sVar7;
        }
        if (0 < sVar2) {
          iVar1 = iVar1 + 1;
        }
        sVar11 = psVar5[3];
        if (0 < sVar7) {
          iVar1 = iVar1 + 1;
        }
        if (sVar11 < 0) {
          sVar11 = -sVar11;
        }
        if (0 < sVar6) {
          iVar1 = iVar1 + 1;
        }
        if (0 < sVar11) {
          iVar1 = iVar1 + 1;
        }
        iVar1 = iVar1 + (*(uint *)(&DAT_000b8274 +
                                  sVar11 * 4 + (sVar2 * 0x1b + sVar6 * 3 + sVar7 * 9) * 4) >> 0x10);
        psVar5 = psVar4;
      } while (param_1 + (param_2 - 1U & 0xfffffffc) + 4 != psVar4);
      return iVar1;
    }
    break;
  case 4:
    if (0 < param_2) {
      iVar1 = 0;
      psVar5 = param_1;
      do {
        sVar6 = psVar5[2];
        psVar4 = psVar5 + 4;
        sVar2 = *psVar5;
        sVar7 = psVar5[1];
        if (sVar6 < 0) {
          sVar6 = -sVar6;
        }
        if (sVar2 < 0) {
          sVar2 = -sVar2;
        }
        if (sVar7 < 0) {
          sVar7 = -sVar7;
        }
        if (0 < sVar2) {
          iVar1 = iVar1 + 1;
        }
        sVar11 = psVar5[3];
        if (0 < sVar7) {
          iVar1 = iVar1 + 1;
        }
        if (sVar11 < 0) {
          sVar11 = -sVar11;
        }
        if (0 < sVar6) {
          iVar1 = iVar1 + 1;
        }
        if (0 < sVar11) {
          iVar1 = iVar1 + 1;
        }
        iVar1 = iVar1 + (uint)*(ushort *)
                               (&DAT_000b8274 +
                               sVar11 * 4 + (sVar2 * 0x1b + sVar6 * 3 + sVar7 * 9) * 4);
        psVar5 = psVar4;
      } while (param_1 + (param_2 - 1U & 0xfffffffc) + 4 != psVar4);
      return iVar1;
    }
    break;
  case 5:
    if (0 < param_2) {
      iVar1 = 0;
      psVar5 = param_1;
      do {
        psVar4 = psVar5 + 4;
        iVar1 = iVar1 + (*(uint *)(&DAT_000b8130 + ((psVar5[2] + 4) * 9 + psVar5[3] + 4) * 4) >>
                        0x10) + (*(uint *)(&DAT_000b8130 + ((*psVar5 + 4) * 9 + psVar5[1] + 4) * 4)
                                >> 0x10);
        psVar5 = psVar4;
      } while (param_1 + (param_2 - 1U & 0xfffffffc) + 4 != psVar4);
      return iVar1;
    }
    break;
  case 6:
    if (0 < param_2) {
      iVar1 = 0;
      psVar5 = param_1;
      do {
        psVar4 = psVar5 + 4;
        iVar1 = iVar1 + (uint)*(ushort *)(&DAT_000b8130 + ((psVar5[2] + 4) * 9 + psVar5[3] + 4) * 4)
                        + (uint)*(ushort *)(&DAT_000b8130 + ((*psVar5 + 4) * 9 + psVar5[1] + 4) * 4)
        ;
        psVar5 = psVar4;
      } while (param_1 + (param_2 - 1U & 0xfffffffc) + 4 != psVar4);
      return iVar1;
    }
    break;
  case 7:
    if (0 < param_2) {
      iVar1 = 0;
      psVar5 = param_1;
      do {
        sVar6 = psVar5[2];
        psVar4 = psVar5 + 4;
        sVar2 = *psVar5;
        sVar7 = psVar5[1];
        sVar11 = psVar5[3];
        if (sVar6 < 0) {
          sVar6 = -sVar6;
        }
        if (sVar2 < 0) {
          sVar2 = -sVar2;
        }
        if (sVar7 < 0) {
          sVar7 = -sVar7;
        }
        if (sVar11 < 0) {
          sVar11 = -sVar11;
        }
        if (0 < sVar2) {
          iVar1 = iVar1 + 1;
        }
        if (0 < sVar7) {
          iVar1 = iVar1 + 1;
        }
        if (0 < sVar6) {
          iVar1 = iVar1 + 1;
        }
        if (0 < sVar11) {
          iVar1 = iVar1 + 1;
        }
        iVar1 = (*(uint *)(&DAT_000b8030 + ((int)sVar11 + sVar6 * 8) * 4) >> 0x10) +
                (*(uint *)(&DAT_000b8030 + ((int)sVar7 + sVar2 * 8) * 4) >> 0x10) + iVar1;
        psVar5 = psVar4;
      } while (param_1 + (param_2 - 1U & 0xfffffffc) + 4 != psVar4);
      return iVar1;
    }
    break;
  case 8:
    if (0 < param_2) {
      iVar1 = 0;
      psVar5 = param_1;
      do {
        sVar6 = psVar5[2];
        psVar4 = psVar5 + 4;
        sVar2 = *psVar5;
        sVar7 = psVar5[1];
        sVar11 = psVar5[3];
        if (sVar6 < 0) {
          sVar6 = -sVar6;
        }
        if (sVar2 < 0) {
          sVar2 = -sVar2;
        }
        if (sVar7 < 0) {
          sVar7 = -sVar7;
        }
        if (sVar11 < 0) {
          sVar11 = -sVar11;
        }
        if (0 < sVar2) {
          iVar1 = iVar1 + 1;
        }
        if (0 < sVar7) {
          iVar1 = iVar1 + 1;
        }
        if (0 < sVar6) {
          iVar1 = iVar1 + 1;
        }
        if (0 < sVar11) {
          iVar1 = iVar1 + 1;
        }
        iVar1 = iVar1 + (uint)*(ushort *)(&DAT_000b8030 + ((int)sVar7 + sVar2 * 8) * 4) +
                        (uint)*(ushort *)(&DAT_000b8030 + ((int)sVar11 + sVar6 * 8) * 4);
        psVar5 = psVar4;
      } while (param_1 + (param_2 - 1U & 0xfffffffc) + 4 != psVar4);
      return iVar1;
    }
    break;
  case 9:
    if (0 < param_2) {
      iVar1 = 0;
      psVar5 = param_1;
      do {
        sVar6 = psVar5[2];
        psVar4 = psVar5 + 4;
        sVar2 = *psVar5;
        sVar7 = psVar5[1];
        if (sVar6 < 0) {
          sVar6 = -sVar6;
        }
        if (sVar2 < 0) {
          sVar2 = -sVar2;
        }
        if (sVar7 < 0) {
          sVar7 = -sVar7;
        }
        sVar11 = psVar5[3];
        if (sVar11 < 0) {
          sVar11 = -sVar11;
        }
        if (0 < sVar2) {
          iVar1 = iVar1 + 1;
        }
        if (0 < sVar7) {
          iVar1 = iVar1 + 1;
        }
        if (0 < sVar6) {
          iVar1 = iVar1 + 1;
        }
        if (0 < sVar11) {
          iVar1 = iVar1 + 1;
        }
        iVar1 = iVar1 + (*(uint *)(&DAT_000b7d8c + ((int)sVar11 + sVar6 * 0xd) * 4) >> 0x10) +
                        (*(uint *)(&DAT_000b7d8c + (sVar2 * 0xd + (int)sVar7) * 4) >> 0x10);
        psVar5 = psVar4;
      } while (param_1 + (param_2 - 1U & 0xfffffffc) + 4 != psVar4);
      return iVar1;
    }
    break;
  case 10:
    if (0 < param_2) {
      iVar1 = 0;
      psVar5 = param_1;
      do {
        sVar6 = *psVar5;
        psVar4 = psVar5 + 4;
        sVar2 = psVar5[1];
        sVar7 = psVar5[2];
        if (sVar6 < 0) {
          sVar6 = -sVar6;
        }
        if (sVar2 < 0) {
          sVar2 = -sVar2;
        }
        sVar11 = psVar5[3];
        if (sVar7 < 0) {
          sVar7 = -sVar7;
        }
        if (sVar11 < 0) {
          sVar11 = -sVar11;
        }
        if (0 < sVar6) {
          iVar1 = iVar1 + 1;
        }
        if (0 < sVar2) {
          iVar1 = iVar1 + 1;
        }
        if (0 < sVar7) {
          iVar1 = iVar1 + 1;
        }
        if (0 < sVar11) {
          iVar1 = iVar1 + 1;
        }
        iVar1 = iVar1 + (uint)*(ushort *)(&DAT_000b7d8c + (sVar6 * 0xd + (int)sVar2) * 4) +
                        (uint)*(ushort *)(&DAT_000b7d8c + ((int)sVar11 + sVar7 * 0xd) * 4);
        psVar5 = psVar4;
      } while (param_1 + (param_2 - 1U & 0xfffffffc) + 4 != psVar4);
      return iVar1;
    }
    break;
  case 0xb:
    if (0 < param_2) {
      iVar1 = 0;
      iVar10 = 0;
      do {
        sVar6 = param_1[iVar10];
        sVar2 = param_1[iVar10 + 1];
        if (sVar6 < 0) {
          sVar6 = -sVar6;
        }
        if (sVar2 < 0) {
          sVar2 = -sVar2;
        }
        iVar8 = (int)sVar6;
        iVar3 = (int)sVar2;
        iVar9 = iVar8;
        if (0xf < iVar8) {
          iVar9 = 0x10;
        }
        if (iVar3 < 0x11) {
          puVar12 = &DAT_000b7c68 + iVar3;
        }
        else {
          puVar12 = &UNK_000b7c78;
        }
        if (0 < iVar8) {
          iVar1 = iVar1 + 1;
        }
        if (0 < iVar3) {
          iVar1 = iVar1 + 1;
        }
        iVar1 = iVar1 + (uint)(byte)puVar12[iVar9 * 0x11];
        if (0xf < iVar8) {
          iVar1 = iVar1 + 5;
          iVar9 = iVar8 >> 1;
          if (0x1f < iVar8) {
            do {
              iVar9 = iVar9 >> 1;
              iVar1 = iVar1 + 2;
            } while (0xf < iVar9);
          }
        }
        if (0xf < iVar3) {
          iVar1 = iVar1 + 5;
          iVar9 = iVar3 >> 1;
          if (0x1f < iVar3) {
            do {
              iVar9 = iVar9 >> 1;
              iVar1 = iVar1 + 2;
            } while (0xf < iVar9);
          }
        }
        iVar10 = iVar10 + 2;
      } while (iVar10 < param_2);
      return iVar1;
    }
  }
  return 0;
}
