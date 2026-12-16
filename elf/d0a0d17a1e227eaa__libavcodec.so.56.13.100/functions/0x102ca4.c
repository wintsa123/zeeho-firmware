// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0020f2d0、FUN_0009fdb4，操作全局量 LAB_00102c88_1、LAB_00102e38，根据条件分支处理，包含循环遍历。
// 名称：FUN_00102ca4
// 地址：0x102ca4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00102ca4(undefined4 *param_1,char *param_2,int param_3,int param_4,int param_5,
                undefined4 *param_6,int param_7,int param_8,int param_9)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  int iVar12;
  char *pcVar13;
  uint uVar14;
  int iVar15;
  char *pcVar16;
  uint uVar17;
  char *local_1044;
  undefined1 auStack_1038 [4];
  int local_1034;
  undefined1 auStack_1028 [4];
  undefined4 auStack_1024 [511];
  undefined1 auStack_828 [2052];

  puVar5 = param_6;
  puVar9 = auStack_1028;
  do {
    puVar10 = puVar9 + 8;
    *(undefined4 *)(puVar9 + 4) = *puVar5;
    puVar5 = puVar5 + 1;
    puVar9 = puVar10;
  } while (auStack_828 != puVar10);
  iVar2 = FUN_0020f2d0(*param_1,auStack_1038,0x100,0xb,auStack_1028,&LAB_00102c88_1,2);
  if (-1 < iVar2) {
    (*(code *)param_1[1])(param_1[3],param_6 + 0x100,param_7 + -0x400 >> 2);
    iVar2 = param_1[3];
    uVar17 = (param_7 + -0x400) * 8;
    if (uVar17 < 0x7ffffff8 && iVar2 != 0) {
      uVar14 = uVar17 + 8;
    }
    else {
      uVar17 = 0;
      uVar14 = 8;
      iVar2 = 0;
    }
    if (0 < param_5) {
      param_4 = param_9 * param_4;
      if (param_9 != 1) {
        iVar15 = 0;
        uVar11 = 0;
        local_1044 = (char *)((int)param_2 - param_3);
        do {
          iVar4 = param_3 + (int)local_1044;
          if (0 < param_4) {
            iVar3 = 0;
            do {
              uVar6 = *(uint *)(iVar2 + (uVar11 >> 3));
              uVar6 = ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                       uVar6 >> 0x18) << (uVar11 & 7)) >> 0x15;
              iVar8 = (int)*(short *)(local_1034 + uVar6 * 4);
              iVar12 = (int)*(short *)(local_1034 + uVar6 * 4 + 2);
              iVar7 = iVar12;
              if (iVar12 < 0) {
                uVar11 = uVar11 + 0xb;
                if (uVar14 <= uVar11) {
                  uVar11 = uVar14;
                }
                uVar6 = *(uint *)(iVar2 + (uVar11 >> 3));
                iVar7 = iVar8 + (((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 |
                                   (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18) << (uVar11 & 7)) >>
                                (iVar12 + 0x20U & 0xff));
                iVar8 = (int)*(short *)(local_1034 + iVar7 * 4);
                iVar7 = (int)*(short *)(local_1034 + iVar7 * 4 + 2);
                if (iVar7 < 0) {
                  uVar11 = uVar11 - iVar12;
                  if (uVar14 <= uVar11) {
                    uVar11 = uVar14;
                  }
                  uVar6 = *(uint *)(iVar2 + (uVar11 >> 3));
                  iVar7 = iVar8 + (((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 |
                                     (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18) << (uVar11 & 7))
                                  >> (iVar7 + 0x20U & 0xff));
                  iVar8 = (int)*(short *)(local_1034 + iVar7 * 4);
                  iVar7 = (int)*(short *)(local_1034 + iVar7 * 4 + 2);
                }
              }
              uVar11 = uVar11 + iVar7;
              cVar1 = (char)iVar8;
              *(char *)(iVar4 + iVar3) = cVar1;
              if (uVar14 <= uVar11) {
                uVar11 = uVar14;
              }
              if (iVar15 == 0) {
                if (param_8 != 0) {
                  *(char *)(iVar4 + iVar3) = cVar1 + -0x80;
                }
              }
              else {
                *(char *)(iVar4 + iVar3) = cVar1 + *(char *)((int)local_1044 + iVar3);
              }
              if ((int)(uVar17 - uVar11) < 0) {
LAB_00102e38:
                FUN_0009fdb4(auStack_1038);
                return -0x41444e49;
              }
              iVar3 = iVar3 + param_9;
            } while (iVar3 < param_4);
          }
          iVar15 = iVar15 + 1;
          if (param_5 == iVar15) goto LAB_00102e6c;
          local_1044 = (char *)iVar4;
        } while( true );
      }
      uVar11 = 0;
      iVar15 = 0;
      pcVar16 = param_2 + param_4;
      local_1044 = param_2;
      do {
        if (0 < param_4) {
          pcVar13 = local_1044;
          do {
            uVar6 = *(uint *)(iVar2 + (uVar11 >> 3));
            uVar6 = ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                     uVar6 >> 0x18) << (uVar11 & 7)) >> 0x15;
            iVar3 = (int)*(short *)(local_1034 + uVar6 * 4);
            iVar7 = (int)*(short *)(local_1034 + uVar6 * 4 + 2);
            iVar4 = iVar7;
            if (iVar7 < 0) {
              uVar11 = uVar11 + 0xb;
              if (uVar14 <= uVar11) {
                uVar11 = uVar14;
              }
              uVar6 = *(uint *)(iVar2 + (uVar11 >> 3));
              iVar4 = iVar3 + (((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 |
                                 (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18) << (uVar11 & 7)) >>
                              (iVar7 + 0x20U & 0xff));
              iVar3 = (int)*(short *)(local_1034 + iVar4 * 4);
              iVar4 = (int)*(short *)(local_1034 + iVar4 * 4 + 2);
              if (iVar4 < 0) {
                uVar11 = uVar11 - iVar7;
                if (uVar14 <= uVar11) {
                  uVar11 = uVar14;
                }
                uVar6 = *(uint *)(iVar2 + (uVar11 >> 3));
                iVar4 = iVar3 + (((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 |
                                   (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18) << (uVar11 & 7)) >>
                                (iVar4 + 0x20U & 0xff));
                iVar3 = (int)*(short *)(local_1034 + iVar4 * 4);
                iVar4 = (int)*(short *)(local_1034 + iVar4 * 4 + 2);
              }
            }
            uVar11 = uVar11 + iVar4;
            cVar1 = (char)iVar3;
            *pcVar13 = cVar1;
            if (uVar14 <= uVar11) {
              uVar11 = uVar14;
            }
            if (iVar15 == 0) {
              if (param_8 != 0) {
                *pcVar13 = cVar1 + -0x80;
              }
            }
            else {
              *pcVar13 = cVar1 + pcVar13[-param_3];
            }
            if ((int)(uVar17 - uVar11) < 0) goto LAB_00102e38;
            pcVar13 = pcVar13 + 1;
          } while (pcVar16 != pcVar13);
        }
        iVar15 = iVar15 + 1;
        pcVar16 = pcVar16 + param_3;
        local_1044 = local_1044 + param_3;
      } while (param_5 != iVar15);
    }
LAB_00102e6c:
    FUN_0009fdb4(auStack_1038);
    iVar2 = 0;
  }
  return iVar2;
}
