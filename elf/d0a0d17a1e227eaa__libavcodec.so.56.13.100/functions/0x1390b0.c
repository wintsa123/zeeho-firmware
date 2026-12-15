// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00138008、FUN_00136cd8、FUN_00130d3c、FUN_0012ebf0、memset，使用字符串 "]de^_fglmtunovw"，并访问全局量 DAT_00030708，根据条件分支处理。
// 名称：FUN_001390b0
// 地址：0x1390b0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001390b0(int param_1)

{
  char cVar1;
  ushort uVar2;
  undefined2 uVar3;
  short sVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined8 *puVar12;
  undefined4 *puVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  undefined8 *puVar20;
  undefined4 *puVar21;
  uint uVar22;
  undefined2 *puVar23;
  int iVar24;
  undefined4 *puVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  undefined8 *puVar33;
  short *psVar34;
  undefined4 *puVar35;
  undefined *puVar36;
  int *piVar37;
  uint uVar38;
  undefined8 *puVar39;
  int iVar40;
  int iVar41;
  byte *pbVar42;
  undefined4 *puVar43;
  uint uVar44;
  byte *pbVar45;
  int iVar46;
  undefined4 *puVar47;
  uint uVar48;
  undefined4 uVar49;
  int iVar50;
  code *pcVar51;
  int iVar52;
  uint uVar53;
  code *pcVar54;
  byte *pbVar55;
  code *pcVar56;
  code **ppcVar57;
  int iVar58;
  undefined8 *puVar59;
  int iVar60;
  undefined4 *puVar61;
  bool bVar62;
  undefined8 uVar63;
  undefined1 *puVar64;
  int *piVar65;
  ushort *puStack_7c;
  int iStack_78;
  code *pcStack_74;
  ushort *puStack_70;
  code *pcStack_6c;
  code *pcStack_64;
  int local_60;
  int iStack_5c;
  code *pcStack_58;
  uint uStack_54;
  int iStack_50;
  code *pcStack_4c;
  code *pcStack_44;
  code *pcStack_40;
  code *pcStack_3c;
  int iStack_38;
  int local_34;
  undefined8 local_30;

  if (((*(int *)(param_1 + 0x66c98) == 0) &&
      (-1 < *(int *)(*(int *)(param_1 + 0xc18) + *(int *)(param_1 + 0x66c94) * 4) << 0x1d)) &&
     (*(int *)(param_1 + 0xeb0) != 0)) {
    if (*(int *)(param_1 + 0x13f8) != 3) {
      if (*(int *)(param_1 + 0xe88) == 0) {
        FUN_00138008();
        return;
      }
      FUN_00136cd8();
      return;
    }
    if (*(int *)(param_1 + 0xe88) == 0) {
      iVar52 = *(int *)(param_1 + 0x66c94);
      pcStack_44 = (code *)&local_34;
      uVar44 = *(uint *)(param_1 + 0x66c70);
      uVar27 = *(uint *)(*(int *)(param_1 + 0xc18) + iVar52 * 4);
      iVar9 = *(int *)(param_1 + 0x66c74);
      uVar8 = uVar44;
      piVar37 = (int *)(param_1 + 0x610);
      pcVar56 = pcStack_44;
      while( true ) {
        iVar24 = *(int *)(param_1 + 0xea0);
        pcVar54 = *(code **)(param_1 + 0x210);
        iVar10 = *piVar37 + (iVar9 * iVar24 + uVar44) * 0x10;
        *(int *)pcVar56 = iVar10;
        (*pcVar54)(iVar10 + iVar24 * (uVar8 & 3) * 4 + 0x40,iVar24,4);
        if ((int *)(param_1 + 0x61c) == piVar37 + 1) break;
        uVar8 = *(uint *)(param_1 + 0x66c70);
        piVar37 = piVar37 + 1;
        pcVar56 = pcVar56 + 4;
      }
      piVar37 = (int *)(param_1 + 0x13e0);
      *(char *)(*(int *)(&DAT_00030708 + param_1) + iVar52) =
           (char)*(undefined4 *)(&DAT_00030704 + param_1);
      pcVar56 = *(code **)(param_1 + 0xea0);
      *(code **)(param_1 + 0x13e4) = pcVar56;
      *piVar37 = (int)pcVar56;
      if ((uVar27 & 7) == 0) {
        iVar24 = param_1 + 0x224;
        iVar10 = *(int *)(&DAT_0008963c + param_1);
        iVar52 = *(int *)(&DAT_00089640 + param_1);
        iVar9 = param_1 + 0x214;
        uVar8 = *(uint *)(*(int *)(param_1 + 0xc18) + *(int *)(param_1 + 0x66c94) * 4);
        if (*(int *)(*(int *)(param_1 + 4) + 0x330) << 0x1f < 0) {
          FUN_00130d3c(param_1);
        }
        iVar26 = (int)*(char *)(param_1 + 0x120c);
        if (-1 < iVar26) {
          iVar32 = param_1 + iVar26 * 0x878;
          iVar58 = *piVar37 *
                   (*(int *)(param_1 + 0x66c74) * 0x10 + ((int)*(short *)(param_1 + 0x10f2) >> 2) +
                   (*(uint *)(param_1 + 0x66c70) & 3) * 4) +
                   *(uint *)(param_1 + 0x66c70) * 0x10 + ((int)*(short *)(param_1 + 0x10f0) >> 2) +
                   0x48;
          (**(code **)(param_1 + 0x210))
                    (*(int *)(&DAT_00030710 + param_1 + iVar26 * 0x878) + iVar58,
                     *(undefined4 *)(param_1 + 0xea0),4);
          (**(code **)(param_1 + 0x210))
                    (*(int *)(&DAT_00030710 + iVar32 + 4) + iVar58,*(undefined4 *)(param_1 + 0xea0),
                     4);
          (**(code **)(param_1 + 0x210))
                    (*(int *)(&DAT_00030710 + iVar32 + 8) + iVar58,*(undefined4 *)(param_1 + 0xea0),
                     4);
        }
        if ((uVar8 & 8) == 0) {
          if ((uVar8 & 0x10) == 0) {
            if ((uVar8 & 0x20) == 0) {
              iVar9 = iVar10 + 0x80;
              iVar24 = iVar52 + 0x80;
              iVar26 = param_1 + 0x21c;
              uVar8 = 0;
              puStack_70 = (ushort *)(&DAT_0002afd8 + param_1);
              pcStack_44 = pcVar56;
              do {
                uVar53 = uVar8 * 2;
                uVar48 = uVar53 & 4;
                uVar2 = *puStack_70;
                uVar38 = (uint)uVar2;
                uVar44 = uVar8 & 4;
                if ((uVar2 & 8) == 0) {
                  if ((uVar2 & 0x10) == 0) {
                    if ((uVar2 & 0x20) == 0) {
                      uVar28 = uVar38 & 0x20;
                      do {
                        uVar31 = uVar28 & 1;
                        uVar29 = uVar28 & 2;
                        iVar32 = uVar28 + uVar53;
                        uVar28 = uVar28 + 1;
                        FUN_0012ebf0(param_1,iVar32,1,4,uVar38 & 0x20,local_34,
                                     (undefined4 *)local_30,local_30._4_4_,uVar48 + uVar31 * 2,
                                     uVar29 | uVar44,iVar9,iVar24,iVar26,param_1 + 0x22c,
                                     uVar38 & 0x1000,uVar38 & 0x4000);
                      } while (uVar28 != 4);
                    }
                    else {
                      FUN_0012ebf0(param_1,uVar53,uVar38 & 0x10,8,*piVar37 << 2,local_34,
                                   (undefined4 *)local_30,local_30._4_4_,uVar48,uVar44,iVar9,iVar24,
                                   iVar26,param_1 + 0x22c,uVar38 & 0x1000,uVar38 & 0x4000);
                      FUN_0012ebf0(param_1,uVar53 + 1,uVar38 & 0x10,8,*piVar37 << 2,local_34,
                                   (undefined4 *)local_30,local_30._4_4_,uVar48 + 2,uVar44,iVar9,
                                   iVar24,iVar26,param_1 + 0x22c,uVar38 & 0x1000,uVar38 & 0x4000);
                    }
                  }
                  else {
                    FUN_0012ebf0(param_1,uVar53,uVar38 & 8,4,4,local_34,(undefined4 *)local_30,
                                 local_30._4_4_,uVar48,uVar44,iVar9,iVar24,param_1 + 0x218,
                                 param_1 + 0x228,uVar38 & 0x1000,uVar38 & 0x4000);
                    FUN_0012ebf0(param_1,uVar53 + 2,uVar38 & 8,4,4,local_34,(undefined4 *)local_30,
                                 local_30._4_4_,uVar48,uVar44 + 2,iVar9,iVar24,param_1 + 0x218,
                                 param_1 + 0x228,uVar38 & 0x1000,uVar38 & 0x4000);
                  }
                }
                else {
                  FUN_0012ebf0(param_1,uVar53,1,8,0,local_34,(undefined4 *)local_30,local_30._4_4_,
                               uVar48,uVar44,iVar10 + 0x40,iVar52 + 0x40,param_1 + 0x218,
                               param_1 + 0x228,uVar38 & 0x1000,uVar38 & 0x4000);
                }
                uVar8 = uVar8 + 2;
                puStack_70 = puStack_70 + 1;
              } while (uVar8 != 8);
              pcVar56 = pcStack_44;
            }
            else {
              FUN_0012ebf0(param_1,0,0,0x10,*piVar37 << 3,local_34,(undefined4 *)local_30,
                           local_30._4_4_,0,0,iVar10 + 0x40,iVar52 + 0x40,param_1 + 0x218,
                           param_1 + 0x228,uVar8 & 0x1000,uVar8 & 0x4000);
              FUN_0012ebf0(param_1,4,0,0x10,*piVar37 << 3,local_34,(undefined4 *)local_30,
                           local_30._4_4_,4,0,iVar10 + 0x40,iVar52 + 0x40,param_1 + 0x218,
                           param_1 + 0x228,uVar8 & 0x2000,uVar8 & 0x8000);
            }
          }
          else {
            FUN_0012ebf0(param_1,0,0,8,8,local_34,(undefined4 *)local_30,local_30._4_4_,0,0,
                         iVar10 + 0x40,iVar52 + 0x40,iVar9,iVar24,uVar8 & 0x1000,uVar8 & 0x4000);
            FUN_0012ebf0(param_1,8,0,8,8,local_34,(undefined4 *)local_30,local_30._4_4_,0,4,
                         iVar10 + 0x40,iVar52 + 0x40,iVar9,iVar24,uVar8 & 0x2000,uVar8 & 0x8000);
          }
        }
        else {
          FUN_0012ebf0(param_1,0,1,0x10,0,local_34,(undefined4 *)local_30,local_30._4_4_,0,0,iVar10,
                       iVar52,iVar9,iVar24,uVar8 & 0x1000,uVar8 & 0x4000);
        }
        iVar9 = (int)*(char *)(param_1 + 0x1234);
        if (-1 < iVar9) {
          iVar52 = param_1 + iVar9 * 0x878;
          iVar10 = *piVar37 *
                   (*(int *)(param_1 + 0x66c74) * 0x10 + ((int)*(short *)(param_1 + 0x1192) >> 2) +
                   (*(uint *)(param_1 + 0x66c70) & 3) * 4) +
                   *(uint *)(param_1 + 0x66c70) * 0x10 + ((int)*(short *)(param_1 + 0x1190) >> 2) +
                   0x48;
          (**(code **)(param_1 + 0x210))
                    (*(int *)(&DAT_00049d90 + param_1 + iVar9 * 0x878) + iVar10,
                     *(undefined4 *)(param_1 + 0xea0),4);
          (**(code **)(param_1 + 0x210))
                    (*(int *)(&DAT_00049d90 + iVar52 + 4) + iVar10,*(undefined4 *)(param_1 + 0xea0),
                     4);
          (**(code **)(param_1 + 0x210))
                    (*(int *)(&DAT_00049d90 + iVar52 + 8) + iVar10,*(undefined4 *)(param_1 + 0xea0),
                     4);
        }
LAB_001340c0:
        puStack_70 = (ushort *)(uVar27 & 1);
        uStack_54 = uVar27 & 0x1000000;
        pcStack_58 = (code *)(param_1 + 0x65450);
        iVar9 = param_1 + 0x1254;
        piVar18 = (int *)&local_30;
        iVar52 = param_1 + 0x1040;
        piVar37 = piVar18;
        if (puStack_70 != (ushort *)0x0) goto joined_r0x00134104;
        if ((uVar27 & 2) == 0) goto LAB_0013411c;
        do {
          (**(code **)(param_1 + 0x284))(local_34,iVar9,pcStack_58,pcVar56,iVar52);
          piVar37 = piVar18;
joined_r0x00134104:
          while( true ) {
            do {
              iVar9 = iVar9 + 0x40;
              if (param_1 + 0x1314 == iVar9) {
                return;
              }
              iVar52 = iVar52 + 0x28;
              pcStack_58 = (code *)((int)pcStack_58 + 0x200);
              piVar18 = piVar37 + 1;
              local_34 = *piVar37;
              piVar37 = piVar18;
            } while (puStack_70 != (ushort *)0x0);
            if ((uVar27 & 2) != 0) break;
LAB_0013411c:
            piVar37 = piVar18;
            if ((*(uint *)(param_1 + 0x66944) & 0xf) != 0) {
              if (uStack_54 == 0) {
                (**(code **)(param_1 + 0x278))();
              }
              else {
                (**(code **)(param_1 + 0x27c))();
              }
            }
          }
        } while( true );
      }
      if (*(int *)(param_1 + 0x66c9c) != 0) {
        if (*(int *)(param_1 + 0x66c9c) == 2) {
          iVar9 = *(int *)(param_1 + 0x66c70);
          bVar62 = (uint)*(ushort *)
                          (*(int *)(&DAT_0002afb0 + param_1) +
                          ((*(int *)(param_1 + 0x66c94) + -1) - *(int *)(param_1 + 0x66c8c)) * 2) ==
                   *(uint *)(&DAT_0002afac + param_1);
          if (*(int *)(param_1 + 0xef8) == 0) goto LAB_00133c12;
        }
        else {
          iVar9 = *(int *)(param_1 + 0x66c70);
          bVar62 = 0 < iVar9;
          if (*(int *)(param_1 + 0x66c74) <= (int)(uint)(*(int *)(&DAT_0002afc4 + param_1) != 0))
          goto LAB_00133c12;
        }
        iVar52 = *(int *)(param_1 + 0x103c);
        uVar8 = ~(uint)pcVar56;
        iVar24 = local_34 + uVar8;
        iVar10 = iVar9 * 0x60 + -0x60 + iVar52;
        if (bVar62) {
          uVar63 = *(undefined8 *)(iVar10 + 8);
          *(undefined8 *)(iVar10 + 8) = *(undefined8 *)(iVar24 + -7);
          *(undefined8 *)(iVar24 + -7) = uVar63;
        }
        puVar59 = (undefined8 *)(iVar9 * 0x60 + iVar52);
        uVar63 = *puVar59;
        *puVar59 = *(undefined8 *)(iVar24 + 1);
        *(undefined8 *)(iVar24 + 1) = uVar63;
        uVar63 = puVar59[1];
        puVar59[1] = *(undefined8 *)(iVar24 + 9);
        *(undefined8 *)(iVar24 + 9) = uVar63;
        iVar9 = *(int *)(param_1 + 0x66c70) + 1;
        if (iVar9 < *(int *)(param_1 + 0x66c88)) {
          puVar7 = (undefined8 *)(iVar9 * 0x60 + *(int *)(param_1 + 0x103c));
          uVar63 = *puVar7;
          *puVar7 = *(undefined8 *)(iVar24 + 0x11);
          *(undefined8 *)(iVar24 + 0x11) = uVar63;
        }
        iVar52 = (int)(undefined4 *)local_30 + uVar8;
        iVar9 = uVar8 + (int)local_30._4_4_;
        if (bVar62) {
          uVar6 = *(undefined4 *)(iVar10 + 0x18);
          uVar11 = *(undefined4 *)(iVar10 + 0x1c);
          *(undefined8 *)(iVar10 + 0x18) = *(undefined8 *)(iVar52 + -7);
          *(undefined4 *)(iVar52 + -7) = uVar6;
          *(undefined4 *)(iVar52 + -3) = uVar11;
          uVar6 = *(undefined4 *)(iVar10 + 0x28);
          uVar11 = *(undefined4 *)(iVar10 + 0x2c);
          *(undefined8 *)(iVar10 + 0x28) = *(undefined8 *)(iVar9 + -7);
          *(undefined4 *)(iVar9 + -7) = uVar6;
          *(undefined4 *)(iVar9 + -3) = uVar11;
        }
        uVar6 = *(undefined4 *)(puVar59 + 2);
        uVar11 = *(undefined4 *)((int)puVar59 + 0x14);
        puVar59[2] = *(undefined8 *)(iVar52 + 1);
        *(undefined4 *)(iVar52 + 1) = uVar6;
        *(undefined4 *)(iVar52 + 5) = uVar11;
        uVar6 = *(undefined4 *)(puVar59 + 3);
        uVar11 = *(undefined4 *)((int)puVar59 + 0x1c);
        puVar59[3] = *(undefined8 *)(iVar52 + 9);
        *(undefined4 *)(iVar52 + 9) = uVar6;
        *(undefined4 *)(iVar52 + 0xd) = uVar11;
        uVar6 = *(undefined4 *)(puVar59 + 4);
        uVar11 = *(undefined4 *)((int)puVar59 + 0x24);
        puVar59[4] = *(undefined8 *)(iVar9 + 1);
        *(undefined4 *)(iVar9 + 1) = uVar6;
        *(undefined4 *)(iVar9 + 5) = uVar11;
        uVar6 = *(undefined4 *)(puVar59 + 5);
        uVar11 = *(undefined4 *)((int)puVar59 + 0x2c);
        puVar59[5] = *(undefined8 *)(iVar9 + 9);
        *(undefined4 *)(iVar9 + 9) = uVar6;
        *(undefined4 *)(iVar9 + 0xd) = uVar11;
        iVar10 = *(int *)(param_1 + 0x66c70) + 1;
        if (iVar10 < *(int *)(param_1 + 0x66c88)) {
          puVar59 = (undefined8 *)(iVar10 * 0x60 + 0x10 + *(int *)(param_1 + 0x103c));
          uVar6 = *(undefined4 *)puVar59;
          uVar11 = *(undefined4 *)((int)puVar59 + 4);
          *puVar59 = *(undefined8 *)(iVar52 + 0x11);
          *(undefined4 *)(iVar52 + 0x11) = uVar6;
          *(undefined4 *)(iVar52 + 0x15) = uVar11;
          uVar49 = *(undefined4 *)(iVar9 + 0x15);
          puVar25 = (undefined4 *)
                    (*(int *)(param_1 + 0x66c70) * 0x60 + 0x80 + *(int *)(param_1 + 0x103c));
          uVar6 = *puVar25;
          uVar11 = puVar25[1];
          *puVar25 = *(undefined4 *)(iVar9 + 0x11);
          puVar25[1] = uVar49;
          *(undefined4 *)(iVar9 + 0x11) = uVar6;
          *(undefined4 *)(iVar9 + 0x15) = uVar11;
        }
      }
LAB_00133c12:
      puStack_7c = (ushort *)local_34;
      iStack_78 = 0;
      pcStack_74 = (code *)param_1;
      do {
        iVar9 = *(int *)(param_1 + 0xeb0);
        while( true ) {
          if ((uVar27 & 1) == 0) {
            (**(code **)(param_1 + *(int *)(param_1 + 0xedc) * 4 + 0xfd4))(puStack_7c,pcVar56);
            if (*(char *)((uint)(byte)"]de^_fglmtunovw"[iStack_78 + 0xf] + param_1 + 0x1040) != '\0'
               ) {
              (**(code **)(param_1 + 0x288))
                        (param_1 + 0x65450 + iStack_78 * 0x200,(int)pcStack_74 + 0x66050,
                         *(undefined4 *)
                          (*(int *)(&DAT_0002af7c + iStack_78 * 4 + param_1) + iVar9 * 0x40));
            }
          }
          else if ((uVar27 & 0x1000000) == 0) {
            pcVar54 = *(code **)(param_1 + 0x270);
            pbVar45 = &DAT_00444e50;
            pcVar51 = *(code **)(param_1 + 0x268);
            piVar37 = (int *)((int)pcStack_74 + 0x1250);
            psVar34 = (short *)(param_1 + 0x65450 + iStack_78 * 0x200);
            pbVar42 = &UNK_00444e4f + iStack_78 * 0x10;
            uVar44 = 0xc;
            uVar8 = 0;
            while( true ) {
              piVar37 = piVar37 + 1;
              uVar44 = (uint)*(char *)(uVar44 + param_1 + 0xf10);
              iVar9 = (int)puStack_7c + *piVar37;
              if ((uVar44 & 0xfffffffb) == 3) {
                piVar18 = &iStack_38;
                if ((*(int *)(param_1 + 0x1030) << (uVar8 & 0xff)) << 0x10 < 0) {
                  piVar18 = (int *)((4 - (int)pcVar56) + iVar9);
                }
                else {
                  iStack_38 = (uint)*(byte *)(iVar9 + (3 - (int)pcVar56)) * 0x1010101;
                }
              }
              else {
                piVar18 = (int *)0x0;
              }
              (**(code **)(param_1 + uVar44 * 4 + 0xf3c))(iVar9,piVar18,pcVar56);
              pbVar42 = pbVar42 + 1;
              cVar1 = *(char *)((uint)*pbVar42 + param_1 + 0x1040);
              if (cVar1 != '\0') {
                if ((cVar1 == '\x01') && (*psVar34 != 0)) {
                  (*pcVar54)();
                }
                else {
                  (*pcVar51)(iVar9,psVar34,pcVar56);
                }
              }
              uVar8 = uVar8 + 1;
              psVar34 = psVar34 + 0x10;
              if (uVar8 == 0x10) break;
              pbVar45 = pbVar45 + 1;
              uVar44 = (uint)*pbVar45;
            }
          }
          else {
            pcStack_3c = *(code **)(param_1 + 0x274);
            uVar44 = 0;
            pcStack_40 = *(code **)(param_1 + 0x26c);
            iVar9 = iStack_78 * 0x200 + 0x65450;
            uVar8 = 0xc;
            pcStack_6c = (code *)&DAT_00444e50;
            while( true ) {
              cVar1 = *(char *)((uint)(byte)pcStack_6c[iStack_78 * 0x10] + param_1 + 0x1040);
              iVar52 = *(int *)((int)pcStack_74 + 0x1254 + uVar44 * 4) + (int)puStack_7c;
              (**(code **)(param_1 + *(char *)(uVar8 + param_1 + 0xf10) * 4 + 0xf78))
                        (iVar52,*(int *)(param_1 + 0x1028) << (uVar44 & 0xff) & 0x8000,
                         *(int *)(param_1 + 0x1030) << (uVar44 & 0xff) & 0x4000,pcVar56);
              if (cVar1 != '\0') {
                if ((cVar1 == '\x01') && (*(short *)(param_1 + iVar9) != 0)) {
                  (*pcStack_3c)(iVar52,param_1 + iVar9,pcVar56);
                }
                else {
                  (*pcStack_40)();
                }
              }
              uVar44 = uVar44 + 4;
              iVar9 = iVar9 + 0x80;
              if (uVar44 == 0x10) break;
              pcStack_6c = pcStack_6c + 4;
              uVar8 = (uint)(byte)*pcStack_6c;
            }
          }
          iStack_78 = iStack_78 + 1;
          pcStack_74 = (code *)((int)pcStack_74 + 0x40);
          if (iStack_78 == 3) {
            if (*(int *)(param_1 + 0x66c9c) == 0) goto LAB_001340c0;
            if (*(int *)(param_1 + 0x66c9c) == 2) {
              iVar9 = *(int *)(param_1 + 0x66c70);
              bVar62 = (uint)*(ushort *)
                              (*(int *)(&DAT_0002afb0 + param_1) +
                              ((*(int *)(param_1 + 0x66c94) + -1) - *(int *)(param_1 + 0x66c8c)) * 2
                              ) == *(uint *)(&DAT_0002afac + param_1);
              if (*(int *)(param_1 + 0xef8) == 0) goto LAB_001340c0;
            }
            else {
              iVar9 = *(int *)(param_1 + 0x66c70);
              bVar62 = 0 < iVar9;
              if (*(int *)(param_1 + 0x66c74) <= (int)(uint)(*(int *)(&DAT_0002afc4 + param_1) != 0)
                 ) goto LAB_001340c0;
            }
            iVar52 = *(int *)(param_1 + 0x103c);
            uVar8 = ~(uint)pcVar56;
            iVar24 = local_34 + uVar8;
            iVar10 = iVar9 * 0x60 + -0x60 + iVar52;
            if (bVar62) {
              uVar63 = *(undefined8 *)(iVar10 + 8);
              *(undefined8 *)(iVar10 + 8) = *(undefined8 *)(iVar24 + -7);
              *(undefined8 *)(iVar24 + -7) = uVar63;
            }
            puVar59 = (undefined8 *)(iVar9 * 0x60 + iVar52);
            *(undefined8 *)(iVar24 + 1) = *puVar59;
            uVar63 = puVar59[1];
            puVar59[1] = *(undefined8 *)(iVar24 + 9);
            *(undefined8 *)(iVar24 + 9) = uVar63;
            iVar9 = *(int *)(param_1 + 0x66c70) + 1;
            if (iVar9 < *(int *)(param_1 + 0x66c88)) {
              puVar7 = (undefined8 *)(iVar9 * 0x60 + *(int *)(param_1 + 0x103c));
              uVar63 = *puVar7;
              *puVar7 = *(undefined8 *)(iVar24 + 0x11);
              *(undefined8 *)(iVar24 + 0x11) = uVar63;
            }
            iVar52 = (int)(undefined4 *)local_30 + uVar8;
            iVar9 = uVar8 + (int)local_30._4_4_;
            if (bVar62) {
              uVar6 = *(undefined4 *)(iVar10 + 0x18);
              uVar11 = *(undefined4 *)(iVar10 + 0x1c);
              *(undefined8 *)(iVar10 + 0x18) = *(undefined8 *)(iVar52 + -7);
              *(undefined4 *)(iVar52 + -7) = uVar6;
              *(undefined4 *)(iVar52 + -3) = uVar11;
              uVar6 = *(undefined4 *)(iVar10 + 0x28);
              uVar11 = *(undefined4 *)(iVar10 + 0x2c);
              *(undefined8 *)(iVar10 + 0x28) = *(undefined8 *)(iVar9 + -7);
              *(undefined4 *)(iVar9 + -7) = uVar6;
              *(undefined4 *)(iVar9 + -3) = uVar11;
            }
            uVar6 = *(undefined4 *)((int)puVar59 + 0x14);
            *(undefined4 *)(iVar52 + 1) = *(undefined4 *)(puVar59 + 2);
            *(undefined4 *)(iVar52 + 5) = uVar6;
            uVar6 = *(undefined4 *)(puVar59 + 3);
            uVar11 = *(undefined4 *)((int)puVar59 + 0x1c);
            puVar59[3] = *(undefined8 *)(iVar52 + 9);
            *(undefined4 *)(iVar52 + 9) = uVar6;
            *(undefined4 *)(iVar52 + 0xd) = uVar11;
            uVar6 = *(undefined4 *)((int)puVar59 + 0x24);
            *(undefined4 *)(iVar9 + 1) = *(undefined4 *)(puVar59 + 4);
            *(undefined4 *)(iVar9 + 5) = uVar6;
            uVar6 = *(undefined4 *)(puVar59 + 5);
            uVar11 = *(undefined4 *)((int)puVar59 + 0x2c);
            uVar49 = *(undefined4 *)(iVar9 + 0xd);
            *(undefined4 *)(puVar59 + 5) = *(undefined4 *)(iVar9 + 9);
            *(undefined4 *)((int)puVar59 + 0x2c) = uVar49;
            *(undefined4 *)(iVar9 + 9) = uVar6;
            *(undefined4 *)(iVar9 + 0xd) = uVar11;
            iVar10 = *(int *)(param_1 + 0x66c70) + 1;
            if (iVar10 < *(int *)(param_1 + 0x66c88)) {
              puVar59 = (undefined8 *)(*(int *)(param_1 + 0x103c) + iVar10 * 0x60 + 0x10);
              uVar6 = *(undefined4 *)puVar59;
              uVar11 = *(undefined4 *)((int)puVar59 + 4);
              *puVar59 = *(undefined8 *)(iVar52 + 0x11);
              *(undefined4 *)(iVar52 + 0x11) = uVar6;
              *(undefined4 *)(iVar52 + 0x15) = uVar11;
              uVar49 = *(undefined4 *)(iVar9 + 0x15);
              puVar25 = (undefined4 *)
                        (*(int *)(param_1 + 0x66c70) * 0x60 + 0x80 + *(int *)(param_1 + 0x103c));
              uVar6 = *puVar25;
              uVar11 = puVar25[1];
              *puVar25 = *(undefined4 *)(iVar9 + 0x11);
              puVar25[1] = uVar49;
              *(undefined4 *)(iVar9 + 0x11) = uVar6;
              *(undefined4 *)(iVar9 + 0x15) = uVar11;
            }
            goto LAB_001340c0;
          }
          puStack_7c = *(ushort **)(pcStack_44 + iStack_78 * 4);
          if (iStack_78 == 0) break;
          iVar9 = *(int *)(param_1 + 0xe88 + iStack_78 * 4);
        }
      } while( true );
    }
  }
  else if (*(int *)(param_1 + 0x13f8) != 3) {
    pcVar56 = (code *)(param_1 + 0x66800);
    iVar52 = *(int *)(param_1 + 0x66c94);
    uVar8 = *(uint *)(*(int *)(param_1 + 0xc18) + iVar52 * 4);
    iVar9 = *(int *)(param_1 + 0x66c74);
    if (*(int *)(param_1 + 0xeb0) == 0) {
      uVar27 = (uint)(*(int *)(param_1 + 0x13fc) != 0);
    }
    else {
      uVar27 = 0;
    }
    iVar10 = *(int *)(param_1 + 0xea0);
    iVar24 = *(uint *)(param_1 + 0x66c70) << (*(uint *)(param_1 + 0xe88) & 0xff);
    iVar32 = 0x10 >> (*(uint *)(param_1 + 0xeac) & 0xff);
    puVar25 = (undefined4 *)(*(int *)(param_1 + 0x610) + (iVar9 * iVar10 + iVar24) * 0x10);
    iVar58 = iVar32 * *(int *)(param_1 + 0xea4) * iVar9 + iVar24 * 8;
    iVar24 = *(int *)(*(int *)(param_1 + 4) + 0x30);
    puVar35 = (undefined4 *)(*(int *)(param_1 + 0x614) + iVar58);
    iVar26 = *(int *)(param_1 + 0x13f8);
    puVar43 = (undefined4 *)(*(int *)(param_1 + 0x618) + iVar58);
    puVar36 = &UNK_0002ac00 + param_1;
    puVar47 = puVar35;
    (**(code **)(param_1 + 0x210))
              ((0x40 << (*(uint *)(param_1 + 0xe88) & 0xff)) +
               iVar10 * (*(uint *)(param_1 + 0x66c70) & 3) * 4 + (int)puVar25,iVar10,4);
    (**(code **)(param_1 + 0x210))
              (*(int *)(param_1 + 0xea4) * (*(uint *)(param_1 + 0x66c70) & 7) +
               (0x40 << (*(uint *)(param_1 + 0xe88) & 0xff)) + (int)puVar35,
               (int)puVar43 - (int)puVar35,2);
    *(char *)(*(int *)(&DAT_00030708 + param_1) + iVar52) =
         (char)*(undefined4 *)(&DAT_00030704 + param_1);
    if (*(int *)(puVar36 + 0x3c4) == 0) {
      iVar52 = *(int *)(param_1 + 0xea0);
      uVar44 = *(uint *)(param_1 + 0xea4);
      piVar37 = (int *)(param_1 + 0x1254);
      *(int *)(param_1 + 0x13e0) = iVar52;
      *(uint *)(param_1 + 0x13e4) = uVar44;
    }
    else {
      piVar37 = (int *)(param_1 + 0x1314);
      iVar52 = *(int *)(param_1 + 0xea0) << 1;
      *(int *)(param_1 + 0x13e0) = iVar52;
      uVar44 = *(int *)(param_1 + 0xea4) << 1;
      *(uint *)(param_1 + 0x13e4) = uVar44;
      if (iVar9 << 0x1f < 0) {
        puVar25 = (undefined4 *)((int)puVar25 + *(int *)(param_1 + 0xea0) * -0xf);
        iVar9 = (1 - iVar32) * *(int *)(param_1 + 0xea4);
        puVar47 = (undefined4 *)((int)puVar35 + iVar9);
        puVar43 = (undefined4 *)((int)puVar43 + iVar9);
      }
      if ((*(int *)(puVar36 + 0x3c0) != 0) &&
         (uVar38 = *(uint *)(&DAT_00030704 + param_1), uVar38 != 0)) {
        piVar18 = (int *)(param_1 + 0x120c);
        uVar53 = 0;
        do {
          if ((0x3000 << ((uVar53 & 0x7f) << 1) & uVar8) != 0) {
            if ((uVar8 & 8) == 0) {
              if (-1 < (char)*piVar18) {
                sVar4 = ((ushort)*(undefined4 *)(param_1 + 0x66c74) & 1 ^
                        (short)(char)*piVar18 + 0x10U) * 0x101;
                *(short *)piVar18 = sVar4;
                *(short *)(piVar18 + 2) = sVar4;
              }
              if (-1 < *(char *)((int)piVar18 + 2)) {
                sVar4 = ((ushort)*(undefined4 *)(param_1 + 0x66c74) & 1 ^
                        (short)*(char *)((int)piVar18 + 2) + 0x10U) * 0x101;
                *(short *)((int)piVar18 + 2) = sVar4;
                *(short *)((int)piVar18 + 10) = sVar4;
              }
              if (-1 < (char)piVar18[4]) {
                sVar4 = ((ushort)*(undefined4 *)(param_1 + 0x66c74) & 1 ^
                        (short)(char)piVar18[4] + 0x10U) * 0x101;
                *(short *)(piVar18 + 4) = sVar4;
                *(short *)(piVar18 + 6) = sVar4;
              }
              if (-1 < *(char *)((int)piVar18 + 0x12)) {
                sVar4 = ((ushort)*(undefined4 *)(param_1 + 0x66c74) & 1 ^
                        (short)*(char *)((int)piVar18 + 0x12) + 0x10U) * 0x101;
                *(short *)((int)piVar18 + 0x12) = sVar4;
                *(short *)((int)piVar18 + 0x1a) = sVar4;
              }
            }
            else {
              iVar9 = (*(uint *)(param_1 + 0x66c74) & 1 ^ (int)(char)*piVar18 + 0x10U) * 0x1010101;
              *piVar18 = iVar9;
              piVar18[2] = iVar9;
              piVar18[4] = iVar9;
              piVar18[6] = iVar9;
              uVar38 = *(uint *)(&DAT_00030704 + param_1);
            }
          }
          uVar53 = uVar53 + 1;
          piVar18 = piVar18 + 10;
        } while (uVar53 < uVar38);
      }
    }
    if ((uVar8 & 4) != 0) {
      iVar9 = *(int *)(param_1 + 0x188c);
      if (*(int *)(param_1 + 0xe88) == 0) {
        iVar10 = 0;
        do {
          iVar24 = *(int *)(param_1 + 0x65440);
          iVar26 = iVar24 + iVar10;
          puVar35 = (undefined4 *)(iVar24 + iVar10);
          iVar10 = iVar10 + 0x10;
          uVar49 = *(undefined4 *)(iVar26 + 4);
          uVar6 = *(undefined4 *)(iVar26 + 8);
          uVar11 = *(undefined4 *)(iVar26 + 0xc);
          *puVar25 = *puVar35;
          puVar25[1] = uVar49;
          puVar25[2] = uVar6;
          puVar25[3] = uVar11;
          puVar25 = (undefined4 *)((int)puVar25 + iVar52);
        } while (iVar10 != 0x100);
        if (*(int *)(param_1 + 0x13f8) == 0) {
          iVar52 = 1 << (iVar9 - 1U & 0xff);
          iVar9 = 8;
          do {
            memset(puVar47,iVar52,8);
            memset(puVar43,iVar52,8);
            iVar9 = iVar9 + -1;
            puVar43 = (undefined4 *)((int)puVar43 + uVar44);
            puVar47 = (undefined4 *)((int)puVar47 + uVar44);
          } while (iVar9 != 0);
          return;
        }
        if (iVar32 < 1) {
          return;
        }
        puVar35 = (undefined4 *)(*(int *)(param_1 + 0x65440) + 0x100);
        puVar13 = puVar35 + iVar32 * 2;
        puVar25 = puVar13;
        do {
          puVar21 = puVar35 + 2;
          uVar6 = puVar35[1];
          *puVar47 = *puVar35;
          puVar47[1] = uVar6;
          puVar47 = (undefined4 *)((int)puVar47 + uVar44);
          uVar11 = *puVar25;
          uVar6 = puVar25[1];
          puVar25 = puVar21 + iVar32 * 2;
          *puVar43 = uVar11;
          puVar43[1] = uVar6;
          puVar43 = (undefined4 *)((int)puVar43 + uVar44);
          puVar35 = puVar21;
        } while (puVar13 != puVar21);
        return;
      }
      iVar24 = *(int *)(param_1 + 0x13f8);
      iVar10 = *(int *)(param_1 + 0x65440);
      if (iVar9 * (uint)*(ushort *)(&DAT_00441b74 + iVar24 * 2) < 0x7ffffff8 && iVar10 != 0) {
        uVar8 = iVar9 * (uint)*(ushort *)(&DAT_00441b74 + iVar24 * 2) + 8;
      }
      else {
        uVar8 = 8;
        iVar10 = 0;
      }
      uVar38 = 0x20 - iVar9;
      iVar26 = 0x10;
      uVar27 = 0;
      do {
        uVar48 = *(uint *)(iVar10 + (uVar27 >> 3));
        uVar53 = uVar27 + iVar9;
        if (uVar8 <= uVar27 + iVar9) {
          uVar53 = uVar8;
        }
        uVar28 = uVar53 + iVar9;
        if (uVar8 <= uVar53 + iVar9) {
          uVar28 = uVar8;
        }
        *(short *)puVar25 =
             (short)(((uVar48 << 0x18 | (uVar48 >> 8 & 0xff) << 0x10 | (uVar48 >> 0x10 & 0xff) << 8
                      | uVar48 >> 0x18) << (uVar27 & 7)) >> (uVar38 & 0xff));
        uVar48 = *(uint *)(iVar10 + (uVar53 >> 3));
        uVar27 = uVar28 + iVar9;
        if (uVar8 <= uVar28 + iVar9) {
          uVar27 = uVar8;
        }
        *(short *)((int)puVar25 + 2) =
             (short)(((uVar48 << 0x18 | (uVar48 >> 8 & 0xff) << 0x10 | (uVar48 >> 0x10 & 0xff) << 8
                      | uVar48 >> 0x18) << (uVar53 & 7)) >> (uVar38 & 0xff));
        uVar48 = *(uint *)(iVar10 + (uVar28 >> 3));
        uVar53 = uVar27 + iVar9;
        if (uVar8 <= uVar27 + iVar9) {
          uVar53 = uVar8;
        }
        *(short *)(puVar25 + 1) =
             (short)(((uVar48 << 0x18 | (uVar48 >> 8 & 0xff) << 0x10 | (uVar48 >> 0x10 & 0xff) << 8
                      | uVar48 >> 0x18) << (uVar28 & 7)) >> (uVar38 & 0xff));
        uVar28 = *(uint *)(iVar10 + (uVar27 >> 3));
        uVar48 = uVar53 + iVar9;
        if (uVar8 <= uVar53 + iVar9) {
          uVar48 = uVar8;
        }
        *(short *)((int)puVar25 + 6) =
             (short)(((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 | (uVar28 >> 0x10 & 0xff) << 8
                      | uVar28 >> 0x18) << (uVar27 & 7)) >> (uVar38 & 0xff));
        uVar28 = *(uint *)(iVar10 + (uVar53 >> 3));
        uVar27 = uVar48 + iVar9;
        if (uVar8 <= uVar48 + iVar9) {
          uVar27 = uVar8;
        }
        *(short *)(puVar25 + 2) =
             (short)(((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 | (uVar28 >> 0x10 & 0xff) << 8
                      | uVar28 >> 0x18) << (uVar53 & 7)) >> (uVar38 & 0xff));
        uVar28 = *(uint *)(iVar10 + (uVar48 >> 3));
        uVar53 = uVar27 + iVar9;
        if (uVar8 <= uVar27 + iVar9) {
          uVar53 = uVar8;
        }
        *(short *)((int)puVar25 + 10) =
             (short)(((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 | (uVar28 >> 0x10 & 0xff) << 8
                      | uVar28 >> 0x18) << (uVar48 & 7)) >> (uVar38 & 0xff));
        uVar28 = *(uint *)(iVar10 + (uVar27 >> 3));
        uVar48 = uVar53 + iVar9;
        if (uVar8 <= uVar53 + iVar9) {
          uVar48 = uVar8;
        }
        *(short *)(puVar25 + 3) =
             (short)(((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 | (uVar28 >> 0x10 & 0xff) << 8
                      | uVar28 >> 0x18) << (uVar27 & 7)) >> (uVar38 & 0xff));
        uVar28 = *(uint *)(iVar10 + (uVar53 >> 3));
        uVar27 = uVar48 + iVar9;
        if (uVar8 <= uVar48 + iVar9) {
          uVar27 = uVar8;
        }
        *(short *)((int)puVar25 + 0xe) =
             (short)(((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 | (uVar28 >> 0x10 & 0xff) << 8
                      | uVar28 >> 0x18) << (uVar53 & 7)) >> (uVar38 & 0xff));
        uVar28 = *(uint *)(iVar10 + (uVar48 >> 3));
        uVar53 = iVar9 + uVar27;
        if (uVar8 <= iVar9 + uVar27) {
          uVar53 = uVar8;
        }
        *(short *)(puVar25 + 4) =
             (short)(((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 | (uVar28 >> 0x10 & 0xff) << 8
                      | uVar28 >> 0x18) << (uVar48 & 7)) >> (uVar38 & 0xff));
        uVar28 = *(uint *)(iVar10 + (uVar27 >> 3));
        uVar48 = iVar9 + uVar53;
        if (uVar8 <= iVar9 + uVar53) {
          uVar48 = uVar8;
        }
        *(short *)((int)puVar25 + 0x12) =
             (short)(((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 | (uVar28 >> 0x10 & 0xff) << 8
                      | uVar28 >> 0x18) << (uVar27 & 7)) >> (uVar38 & 0xff));
        uVar28 = *(uint *)(iVar10 + (uVar53 >> 3));
        uVar27 = iVar9 + uVar48;
        if (uVar8 <= iVar9 + uVar48) {
          uVar27 = uVar8;
        }
        *(short *)(puVar25 + 5) =
             (short)(((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 | (uVar28 >> 0x10 & 0xff) << 8
                      | uVar28 >> 0x18) << (uVar53 & 7)) >> (uVar38 & 0xff));
        uVar28 = *(uint *)(iVar10 + (uVar48 >> 3));
        uVar53 = iVar9 + uVar27;
        if (uVar8 <= iVar9 + uVar27) {
          uVar53 = uVar8;
        }
        *(short *)((int)puVar25 + 0x16) =
             (short)(((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 | (uVar28 >> 0x10 & 0xff) << 8
                      | uVar28 >> 0x18) << (uVar48 & 7)) >> (uVar38 & 0xff));
        uVar28 = *(uint *)(iVar10 + (uVar27 >> 3));
        uVar48 = iVar9 + uVar53;
        if (uVar8 <= iVar9 + uVar53) {
          uVar48 = uVar8;
        }
        *(short *)(puVar25 + 6) =
             (short)(((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 | (uVar28 >> 0x10 & 0xff) << 8
                      | uVar28 >> 0x18) << (uVar27 & 7)) >> (uVar38 & 0xff));
        uVar27 = *(uint *)(iVar10 + (uVar53 >> 3));
        uVar28 = uVar48 + iVar9;
        if (uVar8 <= uVar48 + iVar9) {
          uVar28 = uVar8;
        }
        *(short *)((int)puVar25 + 0x1a) =
             (short)(((uVar27 << 0x18 | (uVar27 >> 8 & 0xff) << 0x10 | (uVar27 >> 0x10 & 0xff) << 8
                      | uVar27 >> 0x18) << (uVar53 & 7)) >> (uVar38 & 0xff));
        uVar53 = *(uint *)(iVar10 + (uVar48 >> 3));
        uVar27 = uVar28 + iVar9;
        if (uVar8 <= uVar28 + iVar9) {
          uVar27 = uVar8;
        }
        iVar26 = iVar26 + -1;
        *(short *)(puVar25 + 7) =
             (short)(((uVar53 << 0x18 | (uVar53 >> 8 & 0xff) << 0x10 | (uVar53 >> 0x10 & 0xff) << 8
                      | uVar53 >> 0x18) << (uVar48 & 7)) >> (uVar38 & 0xff));
        uVar53 = *(uint *)(iVar10 + (uVar28 >> 3));
        *(short *)((int)puVar25 + 0x1e) =
             (short)(((uVar53 << 0x18 | (uVar53 >> 8 & 0xff) << 0x10 | (uVar53 >> 0x10 & 0xff) << 8
                      | uVar53 >> 0x18) << (uVar28 & 7)) >> (uVar38 & 0xff));
        puVar25 = (undefined4 *)((int)puVar25 + iVar52);
      } while (iVar26 != 0);
      if (iVar24 == 0) {
        if (iVar32 < 1) {
          return;
        }
        uVar3 = (undefined2)(1 << (iVar9 - 1U & 0xff));
        iVar9 = 0;
        do {
          iVar9 = iVar9 + 1;
          *(undefined2 *)puVar43 = uVar3;
          *(undefined2 *)puVar47 = uVar3;
          *(undefined2 *)((int)puVar43 + 2) = uVar3;
          *(undefined2 *)((int)puVar47 + 2) = uVar3;
          *(undefined2 *)(puVar43 + 1) = uVar3;
          *(undefined2 *)(puVar47 + 1) = uVar3;
          *(undefined2 *)((int)puVar43 + 6) = uVar3;
          *(undefined2 *)((int)puVar47 + 6) = uVar3;
          *(undefined2 *)(puVar43 + 2) = uVar3;
          *(undefined2 *)(puVar47 + 2) = uVar3;
          *(undefined2 *)((int)puVar43 + 10) = uVar3;
          *(undefined2 *)((int)puVar47 + 10) = uVar3;
          *(undefined2 *)(puVar43 + 3) = uVar3;
          *(undefined2 *)(puVar47 + 3) = uVar3;
          *(undefined2 *)((int)puVar43 + 0xe) = uVar3;
          puVar43 = (undefined4 *)((int)puVar43 + uVar44);
          *(undefined2 *)((int)puVar47 + 0xe) = uVar3;
          puVar47 = (undefined4 *)((int)puVar47 + uVar44);
        } while (iVar32 != iVar9);
        return;
      }
      if (iVar32 < 1) {
        return;
      }
      iVar52 = 0;
      do {
        uVar48 = *(uint *)(iVar10 + (uVar27 >> 3));
        iVar52 = iVar52 + 1;
        uVar53 = uVar27 + iVar9;
        if (uVar8 <= uVar27 + iVar9) {
          uVar53 = uVar8;
        }
        uVar28 = uVar53 + iVar9;
        if (uVar8 <= uVar53 + iVar9) {
          uVar28 = uVar8;
        }
        *(short *)puVar47 =
             (short)(((uVar48 << 0x18 | (uVar48 >> 8 & 0xff) << 0x10 | (uVar48 >> 0x10 & 0xff) << 8
                      | uVar48 >> 0x18) << (uVar27 & 7)) >> (uVar38 & 0xff));
        uVar48 = *(uint *)(iVar10 + (uVar53 >> 3));
        uVar27 = uVar28 + iVar9;
        if (uVar8 <= uVar28 + iVar9) {
          uVar27 = uVar8;
        }
        *(short *)((int)puVar47 + 2) =
             (short)(((uVar48 << 0x18 | (uVar48 >> 8 & 0xff) << 0x10 | (uVar48 >> 0x10 & 0xff) << 8
                      | uVar48 >> 0x18) << (uVar53 & 7)) >> (uVar38 & 0xff));
        uVar48 = *(uint *)(iVar10 + (uVar28 >> 3));
        uVar53 = uVar27 + iVar9;
        if (uVar8 <= uVar27 + iVar9) {
          uVar53 = uVar8;
        }
        *(short *)(puVar47 + 1) =
             (short)(((uVar48 << 0x18 | (uVar48 >> 8 & 0xff) << 0x10 | (uVar48 >> 0x10 & 0xff) << 8
                      | uVar48 >> 0x18) << (uVar28 & 7)) >> (uVar38 & 0xff));
        uVar28 = *(uint *)(iVar10 + (uVar27 >> 3));
        uVar48 = uVar53 + iVar9;
        if (uVar8 <= uVar53 + iVar9) {
          uVar48 = uVar8;
        }
        *(short *)((int)puVar47 + 6) =
             (short)(((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 | (uVar28 >> 0x10 & 0xff) << 8
                      | uVar28 >> 0x18) << (uVar27 & 7)) >> (uVar38 & 0xff));
        uVar27 = *(uint *)(iVar10 + (uVar53 >> 3));
        uVar28 = uVar48 + iVar9;
        if (uVar8 <= uVar48 + iVar9) {
          uVar28 = uVar8;
        }
        *(short *)(puVar47 + 2) =
             (short)(((uVar27 << 0x18 | (uVar27 >> 8 & 0xff) << 0x10 | (uVar27 >> 0x10 & 0xff) << 8
                      | uVar27 >> 0x18) << (uVar53 & 7)) >> (uVar38 & 0xff));
        uVar27 = *(uint *)(iVar10 + (uVar48 >> 3));
        uVar53 = uVar28 + iVar9;
        if (uVar8 <= uVar28 + iVar9) {
          uVar53 = uVar8;
        }
        *(short *)((int)puVar47 + 10) =
             (short)(((uVar27 << 0x18 | (uVar27 >> 8 & 0xff) << 0x10 | (uVar27 >> 0x10 & 0xff) << 8
                      | uVar27 >> 0x18) << (uVar48 & 7)) >> (uVar38 & 0xff));
        uVar48 = *(uint *)(iVar10 + (uVar28 >> 3));
        uVar27 = uVar53 + iVar9;
        if (uVar8 <= uVar53 + iVar9) {
          uVar27 = uVar8;
        }
        *(short *)(puVar47 + 3) =
             (short)(((uVar48 << 0x18 | (uVar48 >> 8 & 0xff) << 0x10 | (uVar48 >> 0x10 & 0xff) << 8
                      | uVar48 >> 0x18) << (uVar28 & 7)) >> (uVar38 & 0xff));
        uVar48 = *(uint *)(iVar10 + (uVar53 >> 3));
        *(short *)((int)puVar47 + 0xe) =
             (short)(((uVar48 << 0x18 | (uVar48 >> 8 & 0xff) << 0x10 | (uVar48 >> 0x10 & 0xff) << 8
                      | uVar48 >> 0x18) << (uVar53 & 7)) >> (uVar38 & 0xff));
        puVar47 = (undefined4 *)((int)puVar47 + uVar44);
      } while (iVar32 != iVar52);
      iVar52 = 0;
      do {
        uVar48 = *(uint *)(iVar10 + (uVar27 >> 3));
        iVar52 = iVar52 + 1;
        uVar53 = uVar27 + iVar9;
        if (uVar8 <= uVar27 + iVar9) {
          uVar53 = uVar8;
        }
        uVar28 = uVar53 + iVar9;
        if (uVar8 <= uVar53 + iVar9) {
          uVar28 = uVar8;
        }
        *(short *)puVar43 =
             (short)(((uVar48 << 0x18 | (uVar48 >> 8 & 0xff) << 0x10 | (uVar48 >> 0x10 & 0xff) << 8
                      | uVar48 >> 0x18) << (uVar27 & 7)) >> (uVar38 & 0xff));
        uVar48 = *(uint *)(iVar10 + (uVar53 >> 3));
        uVar27 = uVar28 + iVar9;
        if (uVar8 <= uVar28 + iVar9) {
          uVar27 = uVar8;
        }
        *(short *)((int)puVar43 + 2) =
             (short)(((uVar48 << 0x18 | (uVar48 >> 8 & 0xff) << 0x10 | (uVar48 >> 0x10 & 0xff) << 8
                      | uVar48 >> 0x18) << (uVar53 & 7)) >> (uVar38 & 0xff));
        uVar48 = *(uint *)(iVar10 + (uVar28 >> 3));
        uVar53 = uVar27 + iVar9;
        if (uVar8 <= uVar27 + iVar9) {
          uVar53 = uVar8;
        }
        *(short *)(puVar43 + 1) =
             (short)(((uVar48 << 0x18 | (uVar48 >> 8 & 0xff) << 0x10 | (uVar48 >> 0x10 & 0xff) << 8
                      | uVar48 >> 0x18) << (uVar28 & 7)) >> (uVar38 & 0xff));
        uVar28 = *(uint *)(iVar10 + (uVar27 >> 3));
        uVar48 = uVar53 + iVar9;
        if (uVar8 <= uVar53 + iVar9) {
          uVar48 = uVar8;
        }
        *(short *)((int)puVar43 + 6) =
             (short)(((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 | (uVar28 >> 0x10 & 0xff) << 8
                      | uVar28 >> 0x18) << (uVar27 & 7)) >> (uVar38 & 0xff));
        uVar27 = *(uint *)(iVar10 + (uVar53 >> 3));
        uVar28 = uVar48 + iVar9;
        if (uVar8 <= uVar48 + iVar9) {
          uVar28 = uVar8;
        }
        *(short *)(puVar43 + 2) =
             (short)(((uVar27 << 0x18 | (uVar27 >> 8 & 0xff) << 0x10 | (uVar27 >> 0x10 & 0xff) << 8
                      | uVar27 >> 0x18) << (uVar53 & 7)) >> (uVar38 & 0xff));
        uVar27 = *(uint *)(iVar10 + (uVar48 >> 3));
        uVar53 = uVar28 + iVar9;
        if (uVar8 <= uVar28 + iVar9) {
          uVar53 = uVar8;
        }
        *(short *)((int)puVar43 + 10) =
             (short)(((uVar27 << 0x18 | (uVar27 >> 8 & 0xff) << 0x10 | (uVar27 >> 0x10 & 0xff) << 8
                      | uVar27 >> 0x18) << (uVar48 & 7)) >> (uVar38 & 0xff));
        uVar48 = *(uint *)(iVar10 + (uVar28 >> 3));
        uVar27 = uVar53 + iVar9;
        if (uVar8 <= uVar53 + iVar9) {
          uVar27 = uVar8;
        }
        *(short *)(puVar43 + 3) =
             (short)(((uVar48 << 0x18 | (uVar48 >> 8 & 0xff) << 0x10 | (uVar48 >> 0x10 & 0xff) << 8
                      | uVar48 >> 0x18) << (uVar28 & 7)) >> (uVar38 & 0xff));
        uVar48 = *(uint *)(iVar10 + (uVar53 >> 3));
        *(short *)((int)puVar43 + 0xe) =
             (short)(((uVar48 << 0x18 | (uVar48 >> 8 & 0xff) << 0x10 | (uVar48 >> 0x10 & 0xff) << 8
                      | uVar48 >> 0x18) << (uVar53 & 7)) >> (uVar38 & 0xff));
        puVar43 = (undefined4 *)((int)puVar43 + uVar44);
      } while (iVar32 != iVar52);
      return;
    }
    uVar38 = uVar8 & 4;
    piVar18 = (int *)(param_1 + 0x13e0);
    uVar53 = uVar8 & 7;
    if (uVar53 == 0) {
      if (iVar24 == 0x1c) {
        iVar58 = param_1 + 0x224;
        iVar19 = param_1 + 0x214;
        iVar10 = *(int *)(&DAT_0008963c + param_1);
        iVar32 = *(int *)(&DAT_00089640 + param_1);
        iVar9 = *(int *)(*(int *)(param_1 + 4) + 0x330);
        uVar38 = *(uint *)(*(int *)(param_1 + 0xc18) + *(int *)(param_1 + 0x66c94) * 4);
        if (iVar26 == 2) {
          if (iVar9 << 0x1f < 0) {
            FUN_00130d3c(param_1);
          }
          iVar9 = (int)*(char *)(param_1 + 0x120c);
          if (-1 < iVar9) {
            uVar48 = *(uint *)(param_1 + 0xe88);
            iVar50 = *(uint *)(param_1 + 0x66c70) * 0x10 + ((int)*(short *)(param_1 + 0x10f0) >> 2)
                     + 8;
            iVar40 = *(int *)(param_1 + 0x66c74) * 0x10 + ((int)*(short *)(param_1 + 0x10f2) >> 2);
            iVar30 = param_1 + iVar9 * 0x878;
            (**(code **)(param_1 + 0x210))
                      ((0x40 << (uVar48 & 0xff)) +
                       *piVar18 * (iVar40 + (*(uint *)(param_1 + 0x66c70) & 3) * 4) +
                       (iVar50 << (uVar48 & 0xff)) +
                       *(int *)(&DAT_00030710 + param_1 + iVar9 * 0x878),
                       *(undefined4 *)(param_1 + 0xea0),4);
            iVar9 = *(int *)(&DAT_00030710 + iVar30 + 4);
            (**(code **)(param_1 + 0x210))
                      (iVar9 + *(int *)(param_1 + 0xea4) *
                               ((*(uint *)(param_1 + 0x66c70) & 7) + (iVar40 >> 1)) +
                               ((iVar50 >> 1) + 0x40 << (uVar48 & 0xff)),
                       *(int *)(&DAT_00030710 + iVar30 + 8) - iVar9,2);
          }
          if ((uVar38 & 8) == 0) {
            if ((uVar38 & 0x10) == 0) {
              if ((uVar38 & 0x20) == 0) {
                pcStack_58 = (code *)0x0;
                pcStack_4c = (code *)(puVar36 + 0x3d8);
                pcStack_40 = pcVar56;
                do {
                  iStack_50 = param_1 + 0x21c;
                  iStack_5c = iVar32 + 0x80;
                  local_60 = iVar10 + 0x80;
                  uVar2 = *(ushort *)pcStack_4c;
                  uVar48 = (uint)uVar2;
                  uVar29 = (int)pcStack_58 * 2;
                  uVar38 = (uint)pcStack_58 & 4;
                  uVar28 = uVar29 & 4;
                  if ((uVar2 & 8) == 0) {
                    if ((uVar2 & 0x10) == 0) {
                      uVar31 = uVar48 & 0x20;
                      if ((uVar2 & 0x20) == 0) {
                        do {
                          iStack_50 = param_1 + 0x21c;
                          iStack_5c = iVar32 + 0x80;
                          local_60 = iVar10 + 0x80;
                          uVar22 = uVar31 & 1;
                          uVar15 = uVar31 & 2;
                          iVar9 = uVar31 + uVar29;
                          uVar31 = uVar31 + 1;
                          FUN_0012dcc0(param_1,iVar9,1,4,0,puVar25,puVar47,puVar43,
                                       uVar28 + uVar22 * 2,uVar15 | uVar38,local_60,
                                       *(undefined4 *)(param_1 + 0x2a4),iStack_5c,
                                       *(undefined4 *)(param_1 + 0x2b4),iStack_50,param_1 + 0x22c,
                                       uVar48 & 0x1000,uVar48 & 0x4000);
                        } while (uVar31 != 4);
                      }
                      else {
                        FUN_0012dcc0(param_1,uVar29,uVar48 & 0x10,8,*piVar18 << 2,puVar25,puVar47,
                                     puVar43,uVar28,uVar38,local_60,*(undefined4 *)(param_1 + 0x2a4)
                                     ,iStack_5c,*(undefined4 *)(param_1 + 0x2b4),iStack_50,
                                     param_1 + 0x22c,uVar48 & 0x1000,uVar48 & 0x4000);
                        FUN_0012dcc0(param_1,uVar29 + 1,uVar48 & 0x10,8,*piVar18 << 2,puVar25,
                                     puVar47,puVar43,uVar28 + 2,uVar38,local_60,
                                     *(undefined4 *)(param_1 + 0x2a4),iStack_5c,
                                     *(undefined4 *)(param_1 + 0x2b4),iStack_50,param_1 + 0x22c,
                                     uVar48 & 0x1000,uVar48 & 0x4000);
                      }
                    }
                    else {
                      pcStack_3c = (code *)(uVar48 & 8);
                      FUN_0012dcc0(param_1,uVar29,(code *)(uVar48 & 8),4,
                                   4 << (*(uint *)(param_1 + 0xe88) & 0xff),puVar25,puVar47,puVar43,
                                   uVar28,uVar38,local_60,*(undefined4 *)(param_1 + 0x2a0),iStack_5c
                                   ,*(undefined4 *)(param_1 + 0x2b0),param_1 + 0x218,param_1 + 0x228
                                   ,uVar48 & 0x1000,uVar48 & 0x4000);
                      pcStack_44 = *(code **)(param_1 + 0x2a0);
                      FUN_0012dcc0(param_1,uVar29 + 2,pcStack_3c,4,
                                   4 << (*(uint *)(param_1 + 0xe88) & 0xff),puVar25,puVar47,puVar43,
                                   uVar28,uVar38 + 2,local_60,pcStack_44,iStack_5c,
                                   *(undefined4 *)(param_1 + 0x2b0),param_1 + 0x218,param_1 + 0x228,
                                   uVar48 & 0x1000,uVar48 & 0x4000);
                    }
                  }
                  else {
                    FUN_0012dcc0(param_1,uVar29,1,8,0,puVar25,puVar47,puVar43,uVar28,uVar38,
                                 iVar10 + 0x40,*(undefined4 *)(param_1 + 0x2a0),iVar32 + 0x40,
                                 *(undefined4 *)(param_1 + 0x2b0),param_1 + 0x218,param_1 + 0x228,
                                 uVar48 & 0x1000,uVar48 & 0x4000);
                  }
                  pcStack_58 = (code *)((int)pcStack_58 + 2);
                  pcStack_4c = (code *)((int)pcStack_4c + 2);
                } while (pcStack_58 != (code *)0x8);
                goto LAB_0013551c;
              }
              iVar10 = iVar10 + 0x40;
              FUN_0012dcc0(param_1,0,0,0x10,*piVar18 << 3,puVar25,puVar47,puVar43,0,0,iVar10,
                           *(undefined4 *)(param_1 + 0x2a0),iVar32 + 0x40,
                           *(undefined4 *)(param_1 + 0x2b0),param_1 + 0x218,param_1 + 0x228,
                           uVar38 & 0x1000,uVar38 & 0x4000);
              FUN_0012dcc0(param_1,4,0,0x10,*piVar18 << 3,puVar25,puVar47,puVar43,4,0,iVar10,
                           *(undefined4 *)(param_1 + 0x2a0),iVar32 + 0x40,
                           *(undefined4 *)(param_1 + 0x2b0),param_1 + 0x218,param_1 + 0x228,
                           uVar38 & 0x2000,uVar38 & 0x8000);
            }
            else {
              FUN_0012dcc0(param_1,0,0,8,8 << (*(uint *)(param_1 + 0xe88) & 0xff),puVar25,puVar47,
                           puVar43,0,0,iVar10 + 0x40,*(undefined4 *)(param_1 + 0x29c),iVar32 + 0x40,
                           *(undefined4 *)(param_1 + 0x2ac),iVar19,iVar58,uVar38 & 0x1000,
                           uVar38 & 0x4000);
              FUN_0012dcc0(param_1,8,0,8,8 << (*(uint *)(param_1 + 0xe88) & 0xff),puVar25,puVar47,
                           puVar43,0,4,iVar10 + 0x40,*(undefined4 *)(param_1 + 0x29c),iVar32 + 0x40,
                           *(undefined4 *)(param_1 + 0x2ac),iVar19,iVar58,uVar38 & 0x2000,
                           uVar38 & 0x8000);
            }
          }
          else {
            FUN_0012dcc0(param_1,0,1,0x10,0,puVar25,puVar47,puVar43,0,0,iVar10,
                         *(undefined4 *)(param_1 + 0x29c),iVar32,*(undefined4 *)(param_1 + 0x2ac),
                         iVar19,iVar58,uVar38 & 0x1000,uVar38 & 0x4000);
          }
        }
        else {
          if (iVar9 << 0x1f < 0) {
            FUN_00130d3c(param_1);
          }
          iVar9 = (int)*(char *)(param_1 + 0x120c);
          if (-1 < iVar9) {
            uVar48 = *(uint *)(param_1 + 0xe88);
            iVar50 = *(uint *)(param_1 + 0x66c70) * 0x10 + ((int)*(short *)(param_1 + 0x10f0) >> 2)
                     + 8;
            iVar40 = *(int *)(param_1 + 0x66c74) * 0x10 + ((int)*(short *)(param_1 + 0x10f2) >> 2);
            iVar30 = param_1 + iVar9 * 0x878;
            (**(code **)(param_1 + 0x210))
                      ((0x40 << (uVar48 & 0xff)) +
                       *piVar18 * (iVar40 + (*(uint *)(param_1 + 0x66c70) & 3) * 4) +
                       (iVar50 << (uVar48 & 0xff)) +
                       *(int *)(&DAT_00030710 + param_1 + iVar9 * 0x878),
                       *(undefined4 *)(param_1 + 0xea0),4);
            iVar9 = *(int *)(&DAT_00030710 + iVar30 + 4);
            (**(code **)(param_1 + 0x210))
                      (iVar9 + *(int *)(param_1 + 0xea4) *
                               ((*(uint *)(param_1 + 0x66c70) & 7) + (iVar40 >> 1)) +
                               ((iVar50 >> 1) + 0x40 << (uVar48 & 0xff)),
                       *(int *)(&DAT_00030710 + iVar30 + 8) - iVar9,2);
          }
          if ((uVar38 & 8) == 0) {
            if ((uVar38 & 0x10) == 0) {
              if ((uVar38 & 0x20) == 0) {
                iVar9 = iVar10 + 0x80;
                iVar58 = iVar32 + 0x80;
                iVar19 = param_1 + 0x21c;
                pcStack_58 = (code *)0x0;
                pcStack_4c = (code *)(puVar36 + 0x3d8);
                pcStack_40 = pcVar56;
                do {
                  uVar2 = *(ushort *)pcStack_4c;
                  uVar48 = (uint)uVar2;
                  uVar29 = (int)pcStack_58 * 2;
                  uVar38 = (uint)pcStack_58 & 4;
                  uVar28 = uVar29 & 4;
                  if ((uVar2 & 8) == 0) {
                    if ((uVar2 & 0x10) == 0) {
                      uVar31 = uVar48 & 0x20;
                      if ((uVar2 & 0x20) == 0) {
                        do {
                          uVar22 = uVar31 & 1;
                          uVar15 = uVar31 & 2;
                          iVar30 = uVar31 + uVar29;
                          uVar31 = uVar31 + 1;
                          FUN_0012cc60(param_1,iVar30,1,4,0,puVar25,puVar47,puVar43,
                                       uVar28 + uVar22 * 2,uVar15 | uVar38,iVar9,
                                       *(undefined4 *)(param_1 + 0x2a4),iVar58,
                                       *(undefined4 *)(param_1 + 0x2b4),iVar19,param_1 + 0x22c,
                                       uVar48 & 0x1000,uVar48 & 0x4000);
                        } while (uVar31 != 4);
                      }
                      else {
                        FUN_0012cc60(param_1,uVar29,uVar48 & 0x10,8,*piVar18 << 2,puVar25,puVar47,
                                     puVar43,uVar28,uVar38,iVar9,*(undefined4 *)(param_1 + 0x2a4),
                                     iVar58,*(undefined4 *)(param_1 + 0x2b4),iVar19,param_1 + 0x22c,
                                     uVar48 & 0x1000,uVar48 & 0x4000);
                        FUN_0012cc60(param_1,uVar29 + 1,uVar48 & 0x10,8,*piVar18 << 2,puVar25,
                                     puVar47,puVar43,uVar28 + 2,uVar38,iVar9,
                                     *(undefined4 *)(param_1 + 0x2a4),iVar58,
                                     *(undefined4 *)(param_1 + 0x2b4),iVar19,param_1 + 0x22c,
                                     uVar48 & 0x1000,uVar48 & 0x4000);
                      }
                    }
                    else {
                      pcStack_3c = (code *)(uVar48 & 8);
                      FUN_0012cc60(param_1,uVar29,(code *)(uVar48 & 8),4,
                                   4 << (*(uint *)(param_1 + 0xe88) & 0xff),puVar25,puVar47,puVar43,
                                   uVar28,uVar38,iVar9,*(undefined4 *)(param_1 + 0x2a0),iVar58,
                                   *(undefined4 *)(param_1 + 0x2b0),param_1 + 0x218,param_1 + 0x228,
                                   uVar48 & 0x1000,uVar48 & 0x4000);
                      pcStack_44 = *(code **)(param_1 + 0x2a0);
                      FUN_0012cc60(param_1,uVar29 + 2,pcStack_3c,4,
                                   4 << (*(uint *)(param_1 + 0xe88) & 0xff),puVar25,puVar47,puVar43,
                                   uVar28,uVar38 + 2,iVar9,pcStack_44,iVar58,
                                   *(undefined4 *)(param_1 + 0x2b0),param_1 + 0x218,param_1 + 0x228,
                                   uVar48 & 0x1000,uVar48 & 0x4000);
                    }
                  }
                  else {
                    FUN_0012cc60(param_1,uVar29,1,8,0,puVar25,puVar47,puVar43,uVar28,uVar38,
                                 iVar10 + 0x40,*(undefined4 *)(param_1 + 0x2a0),iVar32 + 0x40,
                                 *(undefined4 *)(param_1 + 0x2b0),param_1 + 0x218,param_1 + 0x228,
                                 uVar48 & 0x1000,uVar48 & 0x4000);
                  }
                  pcStack_58 = (code *)((int)pcStack_58 + 2);
                  pcStack_4c = (code *)((int)pcStack_4c + 2);
                } while (pcStack_58 != (code *)0x8);
LAB_0013551c:
                pcVar56 = pcStack_40;
              }
              else {
                iVar10 = iVar10 + 0x40;
                FUN_0012cc60(param_1,0,0,0x10,*piVar18 << 3,puVar25,puVar47,puVar43,0,0,iVar10,
                             *(undefined4 *)(param_1 + 0x2a0),iVar32 + 0x40,
                             *(undefined4 *)(param_1 + 0x2b0),param_1 + 0x218,param_1 + 0x228,
                             uVar38 & 0x1000,uVar38 & 0x4000);
                FUN_0012cc60(param_1,4,0,0x10,*piVar18 << 3,puVar25,puVar47,puVar43,4,0,iVar10,
                             *(undefined4 *)(param_1 + 0x2a0),iVar32 + 0x40,
                             *(undefined4 *)(param_1 + 0x2b0),param_1 + 0x218,param_1 + 0x228,
                             uVar38 & 0x2000,uVar38 & 0x8000);
              }
            }
            else {
              FUN_0012cc60(param_1,0,0,8,8 << (*(uint *)(param_1 + 0xe88) & 0xff),puVar25,puVar47,
                           puVar43,0,0,iVar10 + 0x40,*(undefined4 *)(param_1 + 0x29c),iVar32 + 0x40,
                           *(undefined4 *)(param_1 + 0x2ac),iVar19,iVar58,uVar38 & 0x1000,
                           uVar38 & 0x4000);
              FUN_0012cc60(param_1,8,0,8,8 << (*(uint *)(param_1 + 0xe88) & 0xff),puVar25,puVar47,
                           puVar43,0,4,iVar10 + 0x40,*(undefined4 *)(param_1 + 0x29c),iVar32 + 0x40,
                           *(undefined4 *)(param_1 + 0x2ac),iVar19,iVar58,uVar38 & 0x2000,
                           uVar38 & 0x8000);
            }
          }
          else {
            FUN_0012cc60(param_1,0,1,0x10,0,puVar25,puVar47,puVar43,0,0,iVar10,
                         *(undefined4 *)(param_1 + 0x29c),iVar32,*(undefined4 *)(param_1 + 0x2ac),
                         iVar19,iVar58,uVar38 & 0x1000,uVar38 & 0x4000);
          }
        }
        uVar38 = *(uint *)(param_1 + 0xe88);
        iVar9 = (int)*(char *)(param_1 + 0x1234);
        if (-1 < iVar9) {
          iVar32 = *(uint *)(pcVar56 + 0x470) * 0x10 + ((int)*(short *)(param_1 + 0x1190) >> 2) + 8;
          iVar58 = *(int *)(pcVar56 + 0x474) * 0x10 + ((int)*(short *)(param_1 + 0x1192) >> 2);
          iVar10 = param_1 + iVar9 * 0x878;
          (**(code **)(param_1 + 0x210))
                    (*(int *)(&DAT_00049d90 + param_1 + iVar9 * 0x878) +
                     *piVar18 * (iVar58 + (*(uint *)(pcVar56 + 0x470) & 3) * 4) +
                     (iVar32 << (uVar38 & 0xff)) + (0x40 << (uVar38 & 0xff)),
                     *(undefined4 *)(param_1 + 0xea0),4);
          iVar9 = *(int *)(&DAT_00049d90 + iVar10 + 4);
          (**(code **)(param_1 + 0x210))
                    (iVar9 + *(int *)(param_1 + 0xea4) *
                             ((*(uint *)(pcVar56 + 0x470) & 7) + (iVar58 >> 1)) +
                             ((iVar32 >> 1) + 0x40 << (uVar38 & 0xff)),
                     *(int *)(&DAT_00049d90 + iVar10 + 8) - iVar9,2);
          uVar38 = *(uint *)(param_1 + 0xe88);
        }
        if ((int)(uVar8 << 0x1f) < 0) goto LAB_00135676;
LAB_00135014:
        if ((uVar8 & 2) == 0) {
          uVar48 = *(uint *)(pcVar56 + 0x144);
          if ((uVar48 & 0xf) == 0) goto LAB_00134dba;
          if (uVar27 != 0) {
            puVar35 = (undefined4 *)(param_1 + 0x294);
            if ((uVar8 & 0x1000000) != 0) {
              uVar27 = 4;
              puVar35 = (undefined4 *)(param_1 + 0x290);
            }
            pcVar54 = (code *)*puVar35;
            uVar8 = 0xc;
            iVar9 = 0;
            while( true ) {
              if (*(char *)(uVar8 + param_1 + 0x1040) != '\0') {
                (*pcVar54)(piVar37[iVar9] + (int)puVar25,
                           param_1 + 0x65450 + ((iVar9 << 4) << (uVar38 & 0xff)) * 2,iVar52);
              }
              iVar9 = iVar9 + uVar27;
              if (0xf < iVar9) break;
              uVar8 = (uint)(byte)(&DAT_00444e50)[iVar9];
            }
            goto LAB_001356a4;
          }
          if ((uVar8 & 0x1000000) == 0) {
            pcVar54 = *(code **)(param_1 + 0x278);
          }
          else {
            pcVar54 = *(code **)(param_1 + 0x27c);
          }
          (*pcVar54)(puVar25,piVar37,param_1 + 0x65450,iVar52,param_1 + 0x1040);
        }
        else {
          if (uVar27 != 0) {
            if ((*(int *)(param_1 + 0x13f0) != 0xf4) || (1 < *(int *)(param_1 + 0xedc) - 1U)) {
              iVar9 = param_1 + 0x65450;
              pbVar45 = &DAT_00444e50;
              iVar10 = 0;
              uVar8 = 0xc;
              piVar18 = piVar37;
              do {
                if (*(char *)(uVar8 + param_1 + 0x1040) == '\0') {
                  if (uVar38 == 0) {
                    uVar8 = (uint)*(ushort *)(iVar9 + iVar10 * 2);
                  }
                  else {
                    uVar8 = *(uint *)(iVar9 + iVar10 * 4);
                  }
                  if (uVar8 != 0) goto LAB_00135e92;
                }
                else {
LAB_00135e92:
                  (**(code **)(param_1 + 0x294))
                            (*piVar18 + (int)puVar25,iVar9 + (iVar10 << (uVar38 & 0xff)) * 2,iVar52)
                  ;
                }
                iVar10 = iVar10 + 0x10;
                piVar18 = piVar18 + 1;
                if (iVar10 == 0x100) goto LAB_001356a4;
                pbVar45 = pbVar45 + 1;
                uVar8 = (uint)*pbVar45;
              } while( true );
            }
            (**(code **)(param_1 + (*(int *)(param_1 + 0xedc) + 0x406) * 4 + 4))
                      (puVar25,piVar37,param_1 + 0x65450,iVar52);
LAB_001356a4:
            if ((*(uint *)(pcVar56 + 0x144) & 0x30) == 0) {
              return;
            }
            local_30._0_4_ = puVar47;
            local_30._4_4_ = puVar43;
            goto LAB_001356b8;
          }
          (**(code **)(param_1 + 0x284))(puVar25,piVar37,param_1 + 0x65450,iVar52,param_1 + 0x1040);
        }
        if ((*(uint *)(pcVar56 + 0x144) & 0x30) == 0) {
          return;
        }
        local_30._0_4_ = puVar47;
        local_30._4_4_ = puVar43;
        goto LAB_00135056;
      }
      if (-1 < (int)(uVar8 << 0x1f)) goto LAB_00134d5a;
LAB_00135676:
      uVar48 = *(uint *)(pcVar56 + 0x144);
    }
    else {
      if (*(int *)(param_1 + 0x66c9c) != 0) {
        if (*(int *)(puVar36 + 0x3c0) == 0) {
          uVar48 = 1;
        }
        else {
          uVar48 = *(uint *)(param_1 + 0x66c74) & 1;
          if (uVar48 == 0) {
            uVar48 = (uint)(*(int *)(puVar36 + 0x3c8) == 0);
          }
          else if (*(int *)(puVar36 + 0x3c8) == 0) goto LAB_00134c3e;
        }
        if (*(int *)(param_1 + 0x66c9c) == 2) {
          uVar28 = *(uint *)(param_1 + 0xef8);
          iVar9 = *(int *)(param_1 + 0x66c70);
          bVar62 = (uint)*(ushort *)
                          (*(int *)(puVar36 + 0x3b0) +
                          ((*(int *)(param_1 + 0x66c94) + -1) - *(int *)(param_1 + 0x66c8c)) * 2) ==
                   *(uint *)(puVar36 + 0x3ac);
        }
        else {
          iVar9 = *(int *)(param_1 + 0x66c70);
          uVar28 = (uint)((int)(uint)(*(int *)(puVar36 + 0x3c4) != 0) < *(int *)(param_1 + 0x66c74))
          ;
          bVar62 = 0 < iVar9;
        }
        if (uVar28 != 0) {
          iVar10 = param_1 + uVar48 * 4;
          uVar48 = *(uint *)(param_1 + 0xe88);
          iVar58 = *(int *)(iVar10 + 0x1038) + iVar9 * 0x60 + -0x60;
          puVar59 = (undefined8 *)(*(int *)(iVar10 + 0x1038) + iVar9 * 0x60);
          iVar32 = iVar52 + 1 + uVar48;
          iVar9 = ~uVar44 - uVar48;
          if (bVar62) {
            if (uVar48 == 0) {
              puVar35 = (undefined4 *)((int)puVar25 + (-7 - iVar32));
              uVar6 = *(undefined4 *)(iVar58 + 8);
              uVar11 = *(undefined4 *)(iVar58 + 0xc);
              uVar49 = *(undefined4 *)((int)puVar25 + (-3 - iVar32));
              *(undefined4 *)(iVar58 + 8) = *puVar35;
              *(undefined4 *)(iVar58 + 0xc) = uVar49;
              *puVar35 = uVar6;
              *(undefined4 *)((int)puVar25 + (-3 - iVar32)) = uVar11;
              goto LAB_001361c8;
            }
            iVar30 = 8 << (uVar48 & 0xff);
            iVar19 = 7 << (uVar48 & 0xff);
            puVar7 = (undefined8 *)((int)puVar25 + (-iVar19 - iVar32));
            iVar40 = iVar30 + 8;
            uVar63 = *(undefined8 *)(iVar58 + iVar30);
            puVar12 = (undefined8 *)((int)puVar25 + ((8 - iVar19) - iVar32));
            *(undefined8 *)(iVar58 + iVar30) = *puVar7;
            *puVar7 = uVar63;
            uVar63 = *(undefined8 *)(iVar58 + iVar40);
            *(undefined8 *)(iVar58 + iVar40) = *puVar12;
            *puVar12 = uVar63;
LAB_001358a0:
            uVar63 = *puVar59;
            iVar19 = 1 << (uVar48 & 0xff);
            puVar7 = (undefined8 *)((int)puVar25 + (iVar19 - iVar32));
            puVar20 = (undefined8 *)((int)puVar25 + ((iVar19 + 8) - iVar32));
            iVar19 = 9 << (uVar48 & 0xff);
            puVar12 = (undefined8 *)((int)puVar25 + (iVar19 - iVar32));
            puVar33 = (undefined8 *)((int)puVar25 + ((iVar19 + 8) - iVar32));
            puVar39 = (undefined8 *)(iVar40 + (int)puVar59);
            *puVar59 = *puVar7;
            *puVar7 = uVar63;
            uVar63 = puVar59[1];
            puVar59[1] = *puVar20;
            *puVar20 = uVar63;
            uVar63 = *(undefined8 *)((int)puVar59 + iVar30);
            *(undefined8 *)((int)puVar59 + iVar30) = *puVar12;
            *puVar12 = uVar63;
            uVar6 = *(undefined4 *)puVar39;
            uVar11 = *(undefined4 *)((int)puVar39 + 4);
            *puVar39 = *puVar33;
            *(undefined4 *)puVar33 = uVar6;
            *(undefined4 *)((int)puVar33 + 4) = uVar11;
            iVar19 = *(int *)(param_1 + 0x66c70) + 1;
            if (iVar19 < *(int *)(param_1 + 0x66c88)) {
              iVar30 = 0x11 << (uVar48 & 0xff);
              puVar20 = (undefined8 *)((int)puVar25 + (iVar30 - iVar32));
              puVar7 = (undefined8 *)(iVar19 * 0x60 + *(int *)(iVar10 + 0x1038));
              puVar12 = (undefined8 *)((int)puVar25 + ((iVar30 + 8) - iVar32));
              uVar63 = *puVar7;
              *puVar7 = *puVar20;
              *puVar20 = uVar63;
              iVar10 = *(int *)(param_1 + 0x66c70) * 0x60 + 0x60 + *(int *)(iVar10 + 0x1038);
              uVar6 = *(undefined4 *)(iVar10 + 8);
              uVar11 = *(undefined4 *)(iVar10 + 0xc);
              *(undefined8 *)(iVar10 + 8) = *puVar12;
              *(undefined4 *)puVar12 = uVar6;
              *(undefined4 *)((int)puVar12 + 4) = uVar11;
              if (bVar62) {
LAB_0013595e:
                iVar30 = 0x10 << (uVar48 & 0xff);
                iVar10 = 7 << (uVar48 & 0xff);
                puVar7 = (undefined8 *)((int)puVar47 + (iVar9 - iVar10));
                iVar32 = iVar30 + 8;
                uVar63 = *(undefined8 *)(iVar58 + iVar30);
                puVar20 = (undefined8 *)((int)puVar43 + (iVar9 - iVar10));
                puVar33 = (undefined8 *)((int)puVar47 + (8 - iVar10) + iVar9);
                puVar12 = (undefined8 *)((int)puVar43 + (8 - iVar10) + iVar9);
                *(undefined8 *)(iVar58 + iVar30) = *puVar7;
                iVar19 = 0x18 << (uVar48 & 0xff);
                *puVar7 = uVar63;
                uVar63 = *(undefined8 *)(iVar58 + iVar32);
                *(undefined8 *)(iVar58 + iVar32) = *puVar33;
                iVar10 = iVar19 + 8;
                *puVar33 = uVar63;
                uVar63 = *(undefined8 *)(iVar58 + iVar19);
                *(undefined8 *)(iVar58 + iVar19) = *puVar20;
                *puVar20 = uVar63;
                uVar63 = *(undefined8 *)(iVar58 + iVar10);
                *(undefined8 *)(iVar58 + iVar10) = *puVar12;
                *puVar12 = uVar63;
              }
              else {
LAB_001362f2:
                if (uVar48 == 0) goto LAB_0013618a;
                iVar30 = 0x10 << (uVar48 & 0xff);
                iVar19 = 0x18 << (uVar48 & 0xff);
                iVar32 = iVar30 + 8;
                iVar10 = iVar19 + 8;
              }
              puVar20 = (undefined8 *)((int)puVar47 + uVar48 + 1 + iVar9);
              puVar7 = (undefined8 *)((int)puVar47 + uVar48 + 9 + iVar9);
              uVar63 = *(undefined8 *)((int)puVar59 + iVar30);
              puVar21 = (undefined4 *)(iVar19 + (int)puVar59);
              puVar13 = (undefined4 *)((int)puVar43 + uVar48 + 1 + iVar9);
              puVar35 = (undefined4 *)(iVar10 + (int)puVar59);
              puVar61 = (undefined4 *)((int)puVar43 + uVar48 + 9 + iVar9);
              puVar12 = (undefined8 *)(iVar32 + (int)puVar59);
              *(undefined8 *)((int)puVar59 + iVar30) = *puVar20;
              *puVar20 = uVar63;
              uVar6 = *(undefined4 *)puVar12;
              uVar11 = *(undefined4 *)((int)puVar12 + 4);
              *puVar12 = *puVar7;
              *(undefined4 *)puVar7 = uVar6;
              *(undefined4 *)((int)puVar7 + 4) = uVar11;
              uVar6 = *puVar21;
              uVar11 = puVar21[1];
              uVar49 = puVar13[1];
              *puVar21 = *puVar13;
              puVar21[1] = uVar49;
              *puVar13 = uVar6;
              puVar13[1] = uVar11;
              uVar6 = *puVar35;
              uVar11 = puVar35[1];
              uVar49 = puVar61[1];
              *puVar35 = *puVar61;
              puVar35[1] = uVar49;
              *puVar61 = uVar6;
              puVar61[1] = uVar11;
              goto LAB_00134c3e;
            }
LAB_00136152:
            if (!bVar62) goto LAB_001362f2;
            if (uVar48 != 0) goto LAB_0013595e;
LAB_00136162:
            uVar6 = *(undefined4 *)(iVar58 + 0x10);
            uVar11 = *(undefined4 *)(iVar58 + 0x14);
            puVar35 = (undefined4 *)((int)puVar47 + iVar9 + -7);
            puVar13 = (undefined4 *)((int)puVar43 + iVar9 + -7);
            uVar49 = *(undefined4 *)((int)puVar47 + iVar9 + -3);
            *(undefined4 *)(iVar58 + 0x10) = *puVar35;
            *(undefined4 *)(iVar58 + 0x14) = uVar49;
            *puVar35 = uVar6;
            *(undefined4 *)((int)puVar47 + iVar9 + -3) = uVar11;
            uVar6 = *(undefined4 *)(iVar58 + 0x18);
            uVar11 = *(undefined4 *)(iVar58 + 0x1c);
            uVar49 = *(undefined4 *)((int)puVar43 + iVar9 + -3);
            *(undefined4 *)(iVar58 + 0x18) = *puVar13;
            *(undefined4 *)(iVar58 + 0x1c) = uVar49;
            *puVar13 = uVar6;
            *(undefined4 *)((int)puVar43 + iVar9 + -3) = uVar11;
          }
          else {
            if (uVar48 != 0) {
              iVar30 = 8 << (uVar48 & 0xff);
              iVar40 = iVar30 + 8;
              goto LAB_001358a0;
            }
LAB_001361c8:
            puVar35 = (undefined4 *)((int)puVar25 + (1 - iVar32));
            uVar6 = *(undefined4 *)puVar59;
            uVar11 = *(undefined4 *)((int)puVar59 + 4);
            puVar13 = (undefined4 *)((int)puVar25 + (9 - iVar32));
            uVar49 = *(undefined4 *)((int)puVar25 + (5 - iVar32));
            *(undefined4 *)puVar59 = *puVar35;
            *(undefined4 *)((int)puVar59 + 4) = uVar49;
            *puVar35 = uVar6;
            *(undefined4 *)((int)puVar25 + (5 - iVar32)) = uVar11;
            uVar49 = *(undefined4 *)((int)puVar25 + (0xd - iVar32));
            uVar6 = *(undefined4 *)(puVar59 + 1);
            uVar11 = *(undefined4 *)((int)puVar59 + 0xc);
            *(undefined4 *)(puVar59 + 1) = *puVar13;
            *(undefined4 *)((int)puVar59 + 0xc) = uVar49;
            *puVar13 = uVar6;
            *(undefined4 *)((int)puVar25 + (0xd - iVar32)) = uVar11;
            iVar19 = *(int *)(param_1 + 0x66c70) + 1;
            if (*(int *)(param_1 + 0x66c88) <= iVar19) goto LAB_00136152;
            puVar13 = (undefined4 *)((int)puVar25 + (0x11 - iVar32));
            uVar49 = *(undefined4 *)((int)puVar25 + (0x15 - iVar32));
            puVar35 = (undefined4 *)(iVar19 * 0x60 + *(int *)(iVar10 + 0x1038));
            uVar6 = *puVar35;
            uVar11 = puVar35[1];
            *puVar35 = *puVar13;
            puVar35[1] = uVar49;
            *puVar13 = uVar6;
            *(undefined4 *)((int)puVar25 + (0x15 - iVar32)) = uVar11;
            if (bVar62) goto LAB_00136162;
          }
LAB_0013618a:
          puVar35 = (undefined4 *)((int)puVar43 + iVar9 + 1);
          uVar6 = *(undefined4 *)(puVar59 + 2);
          uVar11 = *(undefined4 *)((int)puVar59 + 0x14);
          puVar13 = (undefined4 *)((int)puVar47 + iVar9 + 1);
          uVar49 = *(undefined4 *)((int)puVar47 + iVar9 + 5);
          *(undefined4 *)(puVar59 + 2) = *puVar13;
          *(undefined4 *)((int)puVar59 + 0x14) = uVar49;
          *puVar13 = uVar6;
          *(undefined4 *)((int)puVar47 + iVar9 + 5) = uVar11;
          uVar49 = *(undefined4 *)((int)puVar43 + iVar9 + 5);
          uVar6 = *(undefined4 *)(puVar59 + 3);
          uVar11 = *(undefined4 *)((int)puVar59 + 0x1c);
          *(undefined4 *)(puVar59 + 3) = *puVar35;
          *(undefined4 *)((int)puVar59 + 0x1c) = uVar49;
          *puVar35 = uVar6;
          *(undefined4 *)((int)puVar43 + iVar9 + 5) = uVar11;
        }
      }
LAB_00134c3e:
      (**(code **)(param_1 + *(int *)(param_1 + 0xed8) * 4 + 0xfa8))(puVar47,uVar44);
      (**(code **)(param_1 + *(int *)(param_1 + 0xed8) * 4 + 0xfa8))(puVar43,uVar44);
      uVar28 = *(uint *)(param_1 + 0xe88);
      iVar9 = *(int *)(param_1 + 0xeb0);
      uVar48 = uVar8 & 1;
      if (uVar48 != 0) {
        iVar10 = iVar52;
        if ((uVar8 & 0x1000000) == 0) {
          if (uVar27 == 0) {
            pcVar54 = *(code **)(param_1 + 0x268);
            pcStack_4c = *(code **)(param_1 + 0x270);
          }
          else {
            pcVar54 = *(code **)(param_1 + 0x294);
            pcStack_4c = pcVar54;
          }
          uVar29 = 0xc;
          iVar32 = param_1 + 0x65450;
          pbVar45 = &DAT_00444e50;
          piVar18 = piVar37 + -1;
          uVar38 = 0;
          pcStack_44 = pcVar56;
          do {
            piVar18 = piVar18 + 1;
            iVar58 = *piVar18 + (int)puVar25;
            uVar31 = (uint)*(char *)(uVar29 + param_1 + 0xf10);
            if (uVar27 == 0) {
LAB_00135d7a:
              if ((uVar31 & 0xfffffffb) == 3) {
                if ((*(int *)(param_1 + 0x1030) << (uVar38 & 0xff)) << 0x10 < 0) {
                  piVar14 = (int *)(iVar58 + ((4 << (uVar28 & 0xff)) - iVar52));
                }
                else if (uVar28 == 0) {
                  piVar14 = &local_34;
                  local_34 = (uint)*(byte *)(iVar58 + (3 - iVar52)) * 0x1010101;
                }
                else {
                  piVar14 = (int *)&local_30;
                  uVar2 = *(ushort *)(iVar58 + (3 - iVar52 / 2) * 2);
                  uVar5 = (ulonglong)uVar2;
                  uVar63 = VectorAdd((ulonglong)uVar2 * 0x10000,uVar5,8);
                  uVar63 = VectorAdd(CONCAT44((int)((ulonglong)uVar63 >> 0x20) << 0x10 |
                                              (uint)uVar63 >> 0x10,(uint)uVar63 << 0x10),uVar5,8);
                  local_30 = VectorAdd(CONCAT44((int)((ulonglong)uVar63 >> 0x20) << 0x10 |
                                                (uint)uVar63 >> 0x10,(uint)uVar63 << 0x10),uVar5,8);
                }
              }
              else {
                piVar14 = (int *)0x0;
              }
              (**(code **)(param_1 + uVar31 * 4 + 0xf3c))(iVar58,piVar14,iVar52);
              cVar1 = *(char *)(uVar29 + param_1 + 0x1040);
              if (cVar1 != '\0') {
                if (iVar24 == 0x1c) {
                  if (cVar1 == '\x01') {
                    if (uVar28 == 0) {
                      uVar29 = (uint)*(ushort *)(iVar32 + uVar38 * 0x20);
                    }
                    else {
                      uVar29 = *(uint *)(iVar32 + uVar38 * 0x40);
                    }
                    if (uVar29 != 0) {
                      (*pcStack_4c)(iVar58,iVar32 + ((uVar38 << 4) << (uVar28 & 0xff)) * 2,iVar52);
                      goto LAB_00135d42;
                    }
                  }
                  (*pcVar54)(iVar58,iVar32 + ((uVar38 << 4) << (uVar28 & 0xff)) * 2,iVar52);
                }
                else {
                  FUN_0032bf60(iVar58,iVar32 + uVar38 * 0x20,iVar52,iVar9,0);
                }
              }
            }
            else {
              bVar62 = uVar31 == 1;
              if ((int)uVar31 < 2) {
                bVar62 = *(int *)(param_1 + 0x13f0) == 0xf4;
              }
              if (!bVar62) goto LAB_00135d7a;
              (**(code **)(param_1 + uVar31 * 4 + 0xff8))
                        (iVar58,iVar32 + ((uVar38 << 4) << (uVar28 & 0xff)) * 2,iVar52);
            }
LAB_00135d42:
            uVar38 = uVar38 + 1;
            if (uVar38 == 0x10) goto LAB_0013553c;
            pbVar45 = pbVar45 + 1;
            uVar29 = (uint)*pbVar45;
          } while( true );
        }
        if (uVar27 == 0) {
          pcStack_64 = *(code **)(param_1 + 0x274);
          pcVar54 = *(code **)(param_1 + 0x26c);
        }
        else {
          pcVar54 = *(code **)(param_1 + 0x290);
          pcStack_64 = pcVar54;
        }
        uVar29 = 0xc;
        do {
          iVar32 = (int)*(char *)(uVar29 + param_1 + 0xf10);
          iVar9 = piVar37[uVar38] + (int)puVar25;
          if (uVar27 == 0) {
LAB_00134cd2:
            cVar1 = *(char *)(uVar29 + param_1 + 0x1040);
            (**(code **)(param_1 + iVar32 * 4 + 0xf78))
                      (iVar9,*(int *)(param_1 + 0x1028) << (uVar38 & 0xff) & 0x8000,
                       *(int *)(param_1 + 0x1030) << (uVar38 & 0xff) & 0x4000,iVar52);
            if (cVar1 != '\0') {
              iVar32 = param_1 + 0x65450;
              if (cVar1 == '\x01') {
                if (uVar28 == 0) {
                  uVar29 = (uint)*(ushort *)(iVar32 + uVar38 * 0x20);
                }
                else {
                  uVar29 = *(uint *)(iVar32 + uVar38 * 0x40);
                }
                if (uVar29 != 0) {
                  (*pcStack_64)(iVar9,iVar32 + ((uVar38 << 4) << (uVar28 & 0xff)) * 2,iVar52);
                  goto LAB_00134d24;
                }
              }
              (*pcVar54)(iVar9,iVar32 + ((uVar38 << 4) << (uVar28 & 0xff)) * 2,iVar52);
            }
          }
          else {
            bVar62 = iVar32 == 1;
            if (iVar32 < 2) {
              bVar62 = *(int *)(param_1 + 0x13f0) == 0xf4;
            }
            if (!bVar62) goto LAB_00134cd2;
            if (*(int *)(param_1 + 0x66c6c) == -1) {
              (**(code **)(param_1 + (iVar32 + 0x400) * 4 + 8))
                        (iVar9,param_1 + 0x65450 + ((uVar38 << 4) << (uVar28 & 0xff)) * 2,
                         *(int *)(param_1 + 0x1028) << (uVar38 & 0xff) & 0x8000,
                         *(int *)(param_1 + 0x1030) << (uVar38 & 0xff) & 0x4000,iVar52);
            }
            else {
              (**(code **)(param_1 + (iVar32 + 0x3fe) * 4 + 8))
                        (iVar9,param_1 + 0x65450 + ((uVar38 << 4) << (uVar28 & 0xff)) * 2,iVar52);
            }
          }
LAB_00134d24:
          if (uVar38 + 4 == 0x10) goto LAB_00135540;
          uVar29 = (uint)(byte)(&DAT_00444e54)[uVar38];
          uVar38 = uVar38 + 4;
        } while( true );
      }
      (**(code **)(param_1 + *(int *)(param_1 + 0xedc) * 4 + 0xfd4))(puVar25,iVar52);
      if (iVar24 == 0x1c) {
        if (*(char *)(param_1 + 0x1040) != '\0') {
          if (uVar27 == 0) {
            (**(code **)(param_1 + 0x288))
                      (param_1 + 0x65450,param_1 + 0x66050,
                       *(undefined4 *)(*(int *)(puVar36 + 0x37c) + iVar9 * 0x40));
          }
          else if (uVar28 == 0) {
            *(undefined2 *)(param_1 + 0x65450) = *(undefined2 *)(param_1 + 0x66050);
            *(undefined2 *)(param_1 + 0x65470) = *(undefined2 *)(param_1 + 0x66052);
            *(undefined2 *)(param_1 + 0x654d0) = *(undefined2 *)(param_1 + 0x66054);
            *(undefined2 *)(param_1 + 0x654f0) = *(undefined2 *)(param_1 + 0x66056);
            *(undefined2 *)(param_1 + 0x65490) = *(undefined2 *)(param_1 + 0x66058);
            *(undefined2 *)(param_1 + 0x654b0) = *(undefined2 *)(param_1 + 0x6605a);
            *(undefined2 *)(param_1 + 0x65510) = *(undefined2 *)(param_1 + 0x6605c);
            *(undefined2 *)(param_1 + 0x65530) = *(undefined2 *)(param_1 + 0x6605e);
            *(undefined2 *)(param_1 + 0x65550) = *(undefined2 *)(param_1 + 0x66060);
            *(undefined2 *)(param_1 + 0x65570) = *(undefined2 *)(param_1 + 0x66062);
            *(undefined2 *)(param_1 + 0x655d0) = *(undefined2 *)(param_1 + 0x66064);
            *(undefined2 *)(param_1 + 0x655f0) = *(undefined2 *)(param_1 + 0x66066);
            *(undefined2 *)(param_1 + 0x65590) = *(undefined2 *)(param_1 + 0x66068);
            *(undefined2 *)(param_1 + 0x655b0) = *(undefined2 *)(param_1 + 0x6606a);
            *(undefined2 *)(param_1 + 0x65610) = *(undefined2 *)(param_1 + 0x6606c);
            *(undefined2 *)(param_1 + 0x65630) = *(undefined2 *)(param_1 + 0x6606e);
          }
          else {
            *(undefined4 *)(param_1 + 0x65450) = *(undefined4 *)(param_1 + 0x66050);
            *(undefined4 *)(param_1 + 0x65490) = *(undefined4 *)(param_1 + 0x66054);
            *(undefined4 *)(param_1 + 0x65550) = *(undefined4 *)(param_1 + 0x66058);
            *(undefined4 *)(param_1 + 0x65590) = *(undefined4 *)(param_1 + 0x6605c);
            *(undefined4 *)(param_1 + 0x654d0) = *(undefined4 *)(param_1 + 0x66060);
            *(undefined4 *)(param_1 + 0x65510) = *(undefined4 *)(param_1 + 0x66064);
            *(undefined4 *)(param_1 + 0x655d0) = *(undefined4 *)(param_1 + 0x66068);
            *(undefined4 *)(param_1 + 0x65610) = *(undefined4 *)(param_1 + 0x6606c);
            *(undefined4 *)(param_1 + 0x65650) = *(undefined4 *)(param_1 + 0x66070);
            *(undefined4 *)(param_1 + 0x65690) = *(undefined4 *)(param_1 + 0x66074);
            *(undefined4 *)(param_1 + 0x65750) = *(undefined4 *)(param_1 + 0x66078);
            *(undefined4 *)(param_1 + 0x65790) = *(undefined4 *)(param_1 + 0x6607c);
            *(undefined4 *)(param_1 + 0x656d0) = *(undefined4 *)(param_1 + 0x66080);
            *(undefined4 *)(param_1 + 0x65710) = *(undefined4 *)(param_1 + 0x66084);
            *(undefined4 *)(param_1 + 0x657d0) = *(undefined4 *)(param_1 + 0x66088);
            *(undefined4 *)(param_1 + 0x65810) = *(undefined4 *)(param_1 + 0x6608c);
          }
        }
        iVar9 = *(int *)(param_1 + 0x66c9c);
        if (iVar9 == 0) {
          uVar38 = *(uint *)(param_1 + 0xe88);
          goto LAB_00135014;
        }
LAB_0013554a:
        uVar38 = *(uint *)(param_1 + 0xe88);
        if (*(int *)(puVar36 + 0x3c0) == 0) {
          uVar28 = 1;
LAB_00135a3e:
          if (iVar9 == 2) {
            uVar29 = *(uint *)(param_1 + 0xef8);
            iVar9 = *(int *)(pcVar56 + 0x470);
            bVar62 = (uint)*(ushort *)
                            (*(int *)(puVar36 + 0x3b0) +
                            ((*(int *)(pcVar56 + 0x494) + -1) - *(int *)(pcVar56 + 0x48c)) * 2) ==
                     *(uint *)(puVar36 + 0x3ac);
          }
          else {
            iVar9 = *(int *)(pcVar56 + 0x470);
            uVar29 = (uint)((int)(uint)(*(int *)(puVar36 + 0x3c4) != 0) < *(int *)(pcVar56 + 0x474))
            ;
            bVar62 = 0 < iVar9;
          }
          if (uVar29 != 0) {
            iVar58 = param_1 + uVar28 * 4;
            iVar32 = *(int *)(iVar58 + 0x1038) + iVar9 * 0x60 + -0x60;
            puVar59 = (undefined8 *)(*(int *)(iVar58 + 0x1038) + iVar9 * 0x60);
            iVar10 = iVar52 + 1 + uVar38;
            iVar9 = ~uVar44 - uVar38;
            if (bVar62) {
              if (uVar38 == 0) {
                puVar35 = (undefined4 *)((int)puVar25 + (-7 - iVar10));
                uVar6 = *(undefined4 *)(iVar32 + 8);
                uVar11 = *(undefined4 *)(iVar32 + 0xc);
                uVar49 = *(undefined4 *)((int)puVar25 + (-3 - iVar10));
                *(undefined4 *)(iVar32 + 8) = *puVar35;
                *(undefined4 *)(iVar32 + 0xc) = uVar49;
                *puVar35 = uVar6;
                *(undefined4 *)((int)puVar25 + (-3 - iVar10)) = uVar11;
                goto LAB_0013629e;
              }
              iVar30 = 8 << (uVar38 & 0xff);
              iVar19 = 7 << (uVar38 & 0xff);
              puVar7 = (undefined8 *)((int)puVar25 + (-iVar19 - iVar10));
              iVar40 = iVar30 + 8;
              uVar63 = *(undefined8 *)(iVar32 + iVar30);
              puVar12 = (undefined8 *)((int)puVar25 + ((8 - iVar19) - iVar10));
              *(undefined8 *)(iVar32 + iVar30) = *puVar7;
              *puVar7 = uVar63;
              uVar63 = *(undefined8 *)(iVar32 + iVar40);
              *(undefined8 *)(iVar32 + iVar40) = *puVar12;
              *puVar12 = uVar63;
LAB_00135ac4:
              puVar12 = (undefined8 *)((int)puVar25 + ((1 << (uVar38 & 0xff)) - iVar10));
              iVar19 = 9 << (uVar38 & 0xff);
              puVar7 = (undefined8 *)((int)puVar25 + (iVar19 - iVar10));
              *puVar12 = *puVar59;
              puVar20 = (undefined8 *)((int)puVar25 + ((iVar19 + 8) - iVar10));
              puVar33 = (undefined8 *)((int)puVar59 + iVar40);
              puVar12[1] = puVar59[1];
              uVar63 = *(undefined8 *)(iVar30 + (int)puVar59);
              *(undefined8 *)(iVar30 + (int)puVar59) = *puVar7;
              *puVar7 = uVar63;
              uVar6 = *(undefined4 *)puVar33;
              uVar11 = *(undefined4 *)((int)puVar33 + 4);
              *puVar33 = *puVar20;
              *(undefined4 *)puVar20 = uVar6;
              *(undefined4 *)((int)puVar20 + 4) = uVar11;
              if (*(int *)(pcVar56 + 0x470) + 1 < *(int *)(pcVar56 + 0x488)) {
                iVar19 = 0x11 << (uVar38 & 0xff);
                puVar20 = (undefined8 *)((int)puVar25 + (iVar19 - iVar10));
                puVar7 = (undefined8 *)
                         ((*(int *)(pcVar56 + 0x470) + 1) * 0x60 + *(int *)(iVar58 + 0x1038));
                puVar12 = (undefined8 *)((int)puVar25 + ((iVar19 + 8) - iVar10));
                uVar63 = *puVar7;
                *puVar7 = *puVar20;
                *puVar20 = uVar63;
                iVar10 = *(int *)(pcVar56 + 0x470) * 0x60 + 0x60 + *(int *)(iVar58 + 0x1038);
                uVar6 = *(undefined4 *)(iVar10 + 8);
                uVar11 = *(undefined4 *)(iVar10 + 0xc);
                *(undefined8 *)(iVar10 + 8) = *puVar12;
                *(undefined4 *)puVar12 = uVar6;
                *(undefined4 *)((int)puVar12 + 4) = uVar11;
                if (bVar62) {
LAB_00135b6e:
                  iVar10 = 7 << (uVar38 & 0xff);
                  iVar19 = 0x10 << (uVar38 & 0xff);
                  puVar7 = (undefined8 *)((int)puVar47 + (iVar9 - iVar10));
                  uVar63 = *(undefined8 *)(iVar32 + iVar19);
                  iVar30 = iVar19 + 8;
                  puVar20 = (undefined8 *)((int)puVar43 + (iVar9 - iVar10));
                  puVar33 = (undefined8 *)((int)puVar47 + (8 - iVar10) + iVar9);
                  puVar12 = (undefined8 *)((int)puVar43 + (8 - iVar10) + iVar9);
                  *(undefined8 *)(iVar32 + iVar19) = *puVar7;
                  iVar58 = 0x18 << (uVar38 & 0xff);
                  *puVar7 = uVar63;
                  uVar63 = *(undefined8 *)(iVar32 + iVar30);
                  iVar10 = iVar58 + 8;
                  *(undefined8 *)(iVar32 + iVar30) = *puVar33;
                  *puVar33 = uVar63;
                  uVar63 = *(undefined8 *)(iVar32 + iVar58);
                  *(undefined8 *)(iVar32 + iVar58) = *puVar20;
                  *puVar20 = uVar63;
                  uVar63 = *(undefined8 *)(iVar32 + iVar10);
                  *(undefined8 *)(iVar32 + iVar10) = *puVar12;
                  *puVar12 = uVar63;
                }
                else {
LAB_001364ea:
                  if (uVar38 == 0) goto LAB_0013625c;
                  iVar19 = 0x10 << (uVar38 & 0xff);
                  iVar58 = 0x18 << (uVar38 & 0xff);
                  iVar30 = iVar19 + 8;
                  iVar10 = iVar58 + 8;
                }
                puVar20 = (undefined8 *)((int)puVar47 + uVar38 + 1 + iVar9);
                uVar63 = *(undefined8 *)(iVar19 + (int)puVar59);
                puVar7 = (undefined8 *)((int)puVar47 + uVar38 + 9 + iVar9);
                puVar12 = (undefined8 *)((int)puVar59 + iVar30);
                puVar61 = (undefined4 *)(iVar58 + (int)puVar59);
                puVar35 = (undefined4 *)(iVar10 + (int)puVar59);
                puVar13 = (undefined4 *)((int)puVar43 + uVar38 + 1 + iVar9);
                puVar21 = (undefined4 *)((int)puVar43 + uVar38 + 9 + iVar9);
                *(undefined8 *)(iVar19 + (int)puVar59) = *puVar20;
                *puVar20 = uVar63;
                uVar6 = *(undefined4 *)puVar12;
                uVar11 = *(undefined4 *)((int)puVar12 + 4);
                *puVar12 = *puVar7;
                *(undefined4 *)puVar7 = uVar6;
                *(undefined4 *)((int)puVar7 + 4) = uVar11;
                uVar6 = *puVar61;
                uVar11 = puVar61[1];
                uVar49 = puVar13[1];
                *puVar61 = *puVar13;
                puVar61[1] = uVar49;
                *puVar13 = uVar6;
                puVar13[1] = uVar11;
                uVar6 = *puVar35;
                uVar11 = puVar35[1];
                uVar49 = puVar21[1];
                *puVar35 = *puVar21;
                puVar35[1] = uVar49;
                *puVar21 = uVar6;
                puVar21[1] = uVar11;
                uVar38 = *(uint *)(param_1 + 0xe88);
                goto LAB_00135570;
              }
LAB_00136224:
              if (!bVar62) goto LAB_001364ea;
              if (uVar38 != 0) goto LAB_00135b6e;
LAB_00136234:
              puVar35 = (undefined4 *)((int)puVar47 + iVar9 + -7);
              uVar6 = *(undefined4 *)(iVar32 + 0x10);
              uVar11 = *(undefined4 *)(iVar32 + 0x14);
              uVar49 = *(undefined4 *)((int)puVar47 + iVar9 + -3);
              puVar13 = (undefined4 *)((int)puVar43 + iVar9 + -7);
              *(undefined4 *)(iVar32 + 0x10) = *puVar35;
              *(undefined4 *)(iVar32 + 0x14) = uVar49;
              *puVar35 = uVar6;
              *(undefined4 *)((int)puVar47 + iVar9 + -3) = uVar11;
              uVar49 = *(undefined4 *)((int)puVar43 + iVar9 + -3);
              uVar6 = *(undefined4 *)(iVar32 + 0x18);
              uVar11 = *(undefined4 *)(iVar32 + 0x1c);
              *(undefined4 *)(iVar32 + 0x18) = *puVar13;
              *(undefined4 *)(iVar32 + 0x1c) = uVar49;
              *puVar13 = uVar6;
              *(undefined4 *)((int)puVar43 + iVar9 + -3) = uVar11;
            }
            else {
              if (uVar38 != 0) {
                iVar30 = 8 << (uVar38 & 0xff);
                iVar40 = iVar30 + 8;
                goto LAB_00135ac4;
              }
LAB_0013629e:
              uVar6 = *(undefined4 *)((int)puVar59 + 4);
              puVar35 = (undefined4 *)((int)puVar25 + (9 - iVar10));
              *(undefined4 *)((int)puVar25 + (1 - iVar10)) = *(undefined4 *)puVar59;
              *(undefined4 *)((int)puVar25 + (5 - iVar10)) = uVar6;
              uVar49 = *(undefined4 *)((int)puVar25 + (0xd - iVar10));
              uVar6 = *(undefined4 *)(puVar59 + 1);
              uVar11 = *(undefined4 *)((int)puVar59 + 0xc);
              *(undefined4 *)(puVar59 + 1) = *puVar35;
              *(undefined4 *)((int)puVar59 + 0xc) = uVar49;
              *puVar35 = uVar6;
              *(undefined4 *)((int)puVar25 + (0xd - iVar10)) = uVar11;
              if (*(int *)(pcVar56 + 0x488) <= *(int *)(pcVar56 + 0x470) + 1) goto LAB_00136224;
              puVar13 = (undefined4 *)((int)puVar25 + (0x11 - iVar10));
              uVar49 = *(undefined4 *)((int)puVar25 + (0x15 - iVar10));
              puVar35 = (undefined4 *)
                        ((*(int *)(pcVar56 + 0x470) + 1) * 0x60 + *(int *)(iVar58 + 0x1038));
              uVar6 = *puVar35;
              uVar11 = puVar35[1];
              *puVar35 = *puVar13;
              puVar35[1] = uVar49;
              *puVar13 = uVar6;
              *(undefined4 *)((int)puVar25 + (0x15 - iVar10)) = uVar11;
              if (bVar62) goto LAB_00136234;
            }
LAB_0013625c:
            puVar13 = (undefined4 *)((int)puVar47 + iVar9 + 1);
            uVar6 = *(undefined4 *)(puVar59 + 2);
            uVar11 = *(undefined4 *)((int)puVar59 + 0x14);
            uVar49 = *(undefined4 *)((int)puVar47 + iVar9 + 5);
            puVar35 = (undefined4 *)((int)puVar43 + iVar9 + 1);
            *(undefined4 *)(puVar59 + 2) = *puVar13;
            *(undefined4 *)((int)puVar59 + 0x14) = uVar49;
            *puVar13 = uVar6;
            *(undefined4 *)((int)puVar47 + iVar9 + 5) = uVar11;
            uVar49 = *(undefined4 *)((int)puVar43 + iVar9 + 5);
            uVar6 = *(undefined4 *)(puVar59 + 3);
            uVar11 = *(undefined4 *)((int)puVar59 + 0x1c);
            *(undefined4 *)(puVar59 + 3) = *puVar35;
            *(undefined4 *)((int)puVar59 + 0x1c) = uVar49;
            *puVar35 = uVar6;
            *(undefined4 *)((int)puVar43 + iVar9 + 5) = uVar11;
            uVar38 = *(uint *)(param_1 + 0xe88);
          }
        }
        else {
          uVar28 = *(uint *)(pcVar56 + 0x474) & 1;
          if (uVar28 == 0) {
            uVar28 = (uint)(*(int *)(puVar36 + 0x3c8) == 0);
            goto LAB_00135a3e;
          }
          if (*(int *)(puVar36 + 0x3c8) != 0) goto LAB_00135a3e;
        }
LAB_00135570:
        if (uVar48 != 0) goto LAB_00135676;
        if (iVar24 == 0x1c) goto LAB_00135014;
      }
      else {
        FUN_0032bb8c(param_1 + 0x65450,param_1 + 0x66050,iVar9);
        iVar9 = *(int *)(param_1 + 0x66c9c);
        if (iVar9 != 0) goto LAB_0013554a;
      }
LAB_00134d5a:
      psVar34 = (short *)(param_1 + 0x65450);
      uVar8 = 0xc;
      pbVar45 = &DAT_00444e50;
      piVar18 = piVar37;
      while( true ) {
        if ((*(char *)(uVar8 + param_1 + 0x1040) != '\0') || (*psVar34 != 0)) {
          FUN_0032bf60((int)puVar25 + *piVar18,psVar34,iVar52,*(undefined4 *)(param_1 + 0xeb0),
                       uVar53 != 0);
        }
        psVar34 = psVar34 + 0x10;
        piVar18 = piVar18 + 1;
        if ((short *)(param_1 + 0x65650) == psVar34) break;
        pbVar45 = pbVar45 + 1;
        uVar8 = (uint)*pbVar45;
      }
      uVar48 = *(uint *)(pcVar56 + 0x144);
    }
LAB_00134dba:
    if ((uVar48 & 0x30) == 0) {
      return;
    }
    local_30._0_4_ = puVar47;
    local_30._4_4_ = puVar43;
    if (uVar27 != 0) {
LAB_001356b8:
      local_30._0_4_ = puVar47;
      local_30._4_4_ = puVar43;
      if (((uVar53 != 0) && (*(int *)(param_1 + 0x13f0) == 0xf4)) &&
         (*(int *)(param_1 + 0xed8) - 1U < 2)) {
        (**(code **)(param_1 + (*(int *)(param_1 + 0xed8) + 0x402) * 4 + 8))
                  (puVar47,piVar37 + 0x10,
                   (0x200 << (*(uint *)(param_1 + 0xe88) & 0xff)) + param_1 + 0x65450,uVar44);
        (**(code **)(param_1 + (*(int *)(param_1 + 0xed8) + 0x402) * 4 + 8))
                  (local_30._4_4_,piVar37 + 0x20,
                   (0x400 << (*(uint *)(param_1 + 0xe88) & 0xff)) + param_1 + 0x65450,uVar44);
        return;
      }
      pcVar56 = *(code **)(param_1 + 0x294);
      iVar9 = param_1 + 0x65450;
      piVar18 = (int *)&local_30;
      pbVar45 = &DAT_00444e61;
      iVar52 = 0x14;
      piVar14 = piVar37 + 4;
      uVar8 = 0x34;
      do {
        iVar24 = iVar52 + -4;
        iVar10 = iVar24 * 0x10;
        pbVar42 = pbVar45;
        if (*(char *)(uVar8 + param_1 + 0x1040) == '\0') goto LAB_0013573a;
LAB_0013570a:
        uVar8 = *(uint *)(param_1 + 0xe88);
LAB_0013570e:
        piVar65 = piVar37 + iVar24;
        iVar24 = iVar24 + 1;
        (*pcVar56)(*piVar18 + *piVar65,iVar9 + (iVar10 << (uVar8 & 0xff)) * 2,uVar44);
        pbVar55 = pbVar45;
        if (iVar24 != iVar52) {
          do {
            pbVar45 = pbVar55 + 1;
            iVar10 = iVar24 << 4;
            if (*(char *)((uint)*pbVar55 + param_1 + 0x1040) != '\0') goto LAB_0013570a;
LAB_0013573a:
            uVar8 = *(uint *)(param_1 + 0xe88);
            if (uVar8 == 0) {
              if (*(short *)(iVar9 + iVar24 * 0x20) != 0) goto LAB_0013570e;
            }
            else if (*(int *)(iVar9 + iVar24 * 0x40) != 0) goto LAB_0013570e;
            iVar24 = iVar24 + 1;
            pbVar55 = pbVar45;
            if (iVar24 == iVar52) break;
          } while( true );
        }
        if (iVar26 == 2) {
          iVar10 = iVar24 + 4;
          pbVar45 = pbVar42 + 7;
          do {
            if (*(char *)((uint)*pbVar45 + param_1 + 0x1040) == '\0') {
              uVar8 = *(uint *)(param_1 + 0xe88);
              if (uVar8 == 0) {
                if (*(short *)(iVar9 + iVar24 * 0x20) != 0) goto LAB_00136114;
              }
              else if (*(int *)(iVar9 + iVar24 * 0x40) != 0) goto LAB_00136114;
            }
            else {
              uVar8 = *(uint *)(param_1 + 0xe88);
LAB_00136114:
              (*pcVar56)(*piVar18 + piVar14[iVar24],iVar9 + ((iVar24 << 4) << (uVar8 & 0xff)) * 2,
                         uVar44);
            }
            iVar24 = iVar24 + 1;
            pbVar45 = pbVar45 + 1;
          } while (iVar24 != iVar10);
        }
        iVar52 = iVar52 + 0x10;
        piVar18 = piVar18 + 1;
        pbVar45 = pbVar42 + 0x10;
        if (iVar52 == 0x34) {
          return;
        }
        uVar8 = (uint)pbVar42[0xf];
      } while( true );
    }
    if (iVar24 != 0x1c) {
      if (uVar53 == 0) {
        (**(code **)(param_1 + 0x28c))
                  (param_1 + 0x65650,
                   *(undefined4 *)(*(int *)(puVar36 + 0x38c) + *(int *)(param_1 + 0xe8c) * 0x40));
        pcVar56 = *(code **)(param_1 + 0x28c);
        iVar9 = 5;
      }
      else {
        (**(code **)(param_1 + 0x28c))
                  (param_1 + 0x65650,
                   *(undefined4 *)(*(int *)(puVar36 + 0x380) + *(int *)(param_1 + 0xe8c) * 0x40));
        pcVar56 = *(code **)(param_1 + 0x28c);
        iVar9 = 2;
      }
      iVar52 = 0x10;
      piVar18 = (int *)&local_30;
      iVar10 = 0x656d0;
      (*pcVar56)(param_1 + 0x65850,
                 *(undefined4 *)
                  (*(int *)(param_1 + (iVar9 + 0xabde) * 4 + 4) + *(int *)(param_1 + 0xe90) * 0x40))
      ;
      pbVar45 = &DAT_00444e61;
      uVar8 = 0x34;
      while( true ) {
        iVar9 = iVar10 + -0x80;
        piVar14 = piVar37 + iVar52;
        pbVar42 = pbVar45;
        while( true ) {
          if ((*(char *)(uVar8 + param_1 + 0x1040) != '\0') || (*(short *)(param_1 + iVar9) != 0)) {
            FUN_0032bf60(*piVar18 + *piVar14,param_1 + iVar9,uVar44,
                         (byte)(&DAT_00445828)[*(int *)(param_1 + 0xeb0)] - 0xc,2);
          }
          iVar9 = iVar9 + 0x20;
          piVar14 = piVar14 + 1;
          if (iVar10 == iVar9) break;
          uVar8 = (uint)*pbVar45;
          pbVar45 = pbVar45 + 1;
        }
        iVar10 = iVar10 + 0x200;
        piVar18 = piVar18 + 1;
        iVar52 = iVar52 + 0x10;
        pbVar45 = pbVar42 + 0x10;
        if (iVar52 == 0x30) break;
        uVar8 = (uint)pbVar42[0xf];
      }
      return;
    }
LAB_00135056:
    iVar52 = param_1 + 0x65450;
    iVar9 = *(int *)(param_1 + 0xe8c);
    if (iVar26 == 2) {
      iVar9 = iVar9 + 3;
    }
    iVar10 = *(int *)(param_1 + 0xe90);
    if (iVar26 == 2) {
      iVar10 = iVar10 + 3;
    }
    if (*(char *)(param_1 + 0x1068) != '\0') {
      if (uVar53 == 0) {
        iVar24 = 4;
      }
      else {
        iVar24 = 1;
      }
      (**(code **)(param_1 + 0x28c))
                ((0x200 << (*(uint *)(param_1 + 0xe88) & 0xff)) + iVar52,
                 *(undefined4 *)(*(int *)(param_1 + (iVar24 + 0xabde) * 4 + 4) + iVar9 * 0x40));
    }
    if (*(char *)(param_1 + 0x1090) != '\0') {
      if (uVar53 == 0) {
        iVar9 = 5;
      }
      else {
        iVar9 = 2;
      }
      (**(code **)(param_1 + 0x28c))
                (iVar52 + (0x400 << (*(uint *)(param_1 + 0xe88) & 0xff)),
                 *(undefined4 *)(*(int *)(param_1 + (iVar9 + 0xabde) * 4 + 4) + iVar10 * 0x40));
    }
    (**(code **)(param_1 + 0x280))(&local_30,piVar37,iVar52,uVar44,param_1 + 0x1040);
    return;
  }
  iVar9 = param_1 + 0x66800;
  iVar10 = *(int *)(param_1 + 0x66c94);
  uVar27 = *(uint *)(param_1 + 0x66c70);
  uVar8 = *(uint *)(*(int *)(param_1 + 0xc18) + iVar10 * 4);
  iVar52 = *(int *)(param_1 + 0x66c74);
  if (*(int *)(param_1 + 0xeb0) == 0) {
    uVar44 = (uint)(*(int *)(param_1 + 0x13fc) != 0);
  }
  else {
    uVar44 = 0;
  }
  piVar37 = &local_34;
  uVar38 = uVar27;
  piVar18 = (int *)(param_1 + 0x610);
  piVar14 = piVar37;
  piVar65 = piVar37;
  while( true ) {
    uVar53 = *(uint *)(param_1 + 0xe88);
    iVar26 = *(int *)(param_1 + 0xea0);
    pcVar56 = *(code **)(param_1 + 0x210);
    iVar24 = *piVar18 + (iVar52 * iVar26 + (uVar27 << (uVar53 & 0xff))) * 0x10;
    *piVar14 = iVar24;
    (*pcVar56)(iVar24 + (0x40 << (uVar53 & 0xff)) + iVar26 * (uVar38 & 3) * 4,iVar26,4);
    if ((int *)(param_1 + 0x61c) == piVar18 + 1) break;
    uVar38 = *(uint *)(iVar9 + 0x470);
    piVar18 = piVar18 + 1;
    piVar14 = piVar14 + 1;
  }
  puVar36 = &UNK_0002ac00 + param_1;
  *(char *)(*(int *)(&DAT_00030708 + param_1) + iVar10) =
       (char)*(undefined4 *)(&DAT_00030704 + param_1);
  if (*(int *)(&DAT_0002afc4 + param_1) == 0) {
    uVar27 = *(uint *)(param_1 + 0xea0);
    iVar10 = param_1 + 0x1254;
    *(uint *)(param_1 + 0x13e4) = uVar27;
    *(uint *)(param_1 + 0x13e0) = uVar27;
    iVar52 = local_34;
    uVar63 = local_30;
  }
  else {
    iVar10 = param_1 + 0x1314;
    uVar27 = *(int *)(param_1 + 0xea0) << 1;
    *(uint *)(param_1 + 0x13e4) = uVar27;
    *(uint *)(param_1 + 0x13e0) = uVar27;
    if (iVar52 << 0x1f < 0) {
      iVar52 = *(int *)(param_1 + 0xea0) * -0xf;
      local_34 = local_34 + iVar52;
      local_30 = CONCAT44(iVar52 + (int)local_30._4_4_,(int)(undefined4 *)local_30 + iVar52);
    }
    iVar52 = local_34;
    uVar63 = local_30;
    if ((*(int *)(&DAT_0002afc0 + param_1) != 0) &&
       (uVar38 = *(uint *)(&DAT_00030704 + param_1), uVar38 != 0)) {
      piVar18 = (int *)(param_1 + 0x120c);
      uVar53 = 0;
      do {
        if ((0x3000 << ((uVar53 & 0x7f) << 1) & uVar8) != 0) {
          if ((uVar8 & 8) == 0) {
            if (-1 < (char)*piVar18) {
              sVar4 = ((ushort)*(undefined4 *)(iVar9 + 0x474) & 1 ^ (short)(char)*piVar18 + 0x10U) *
                      0x101;
              *(short *)piVar18 = sVar4;
              *(short *)(piVar18 + 2) = sVar4;
            }
            if (-1 < *(char *)((int)piVar18 + 2)) {
              sVar4 = ((ushort)*(undefined4 *)(iVar9 + 0x474) & 1 ^
                      (short)*(char *)((int)piVar18 + 2) + 0x10U) * 0x101;
              *(short *)((int)piVar18 + 2) = sVar4;
              *(short *)((int)piVar18 + 10) = sVar4;
            }
            if (-1 < (char)piVar18[4]) {
              sVar4 = ((ushort)*(undefined4 *)(iVar9 + 0x474) & 1 ^ (short)(char)piVar18[4] + 0x10U)
                      * 0x101;
              *(short *)(piVar18 + 4) = sVar4;
              *(short *)(piVar18 + 6) = sVar4;
            }
            if (-1 < *(char *)((int)piVar18 + 0x12)) {
              sVar4 = ((ushort)*(undefined4 *)(iVar9 + 0x474) & 1 ^
                      (short)*(char *)((int)piVar18 + 0x12) + 0x10U) * 0x101;
              *(short *)((int)piVar18 + 0x12) = sVar4;
              *(short *)((int)piVar18 + 0x1a) = sVar4;
            }
          }
          else {
            iVar24 = (*(uint *)(iVar9 + 0x474) & 1 ^ (int)(char)*piVar18 + 0x10U) * 0x1010101;
            *piVar18 = iVar24;
            piVar18[2] = iVar24;
            piVar18[4] = iVar24;
            piVar18[6] = iVar24;
            uVar38 = *(uint *)(&DAT_00030704 + param_1);
          }
        }
        uVar53 = uVar53 + 1;
        piVar18 = piVar18 + 10;
      } while (uVar53 < uVar38);
    }
  }
  if ((int)(uVar8 << 0x1d) < 0) {
    if (*(int *)(param_1 + 0xe88) == 0) {
      iVar9 = 0x100;
      do {
        puVar25 = (undefined4 *)*piVar37;
        iVar52 = iVar9 + -0x100;
        do {
          iVar10 = *(int *)(param_1 + 0x65440) + iVar52;
          puVar43 = (undefined4 *)(*(int *)(param_1 + 0x65440) + iVar52);
          iVar52 = iVar52 + 0x10;
          uVar49 = *(undefined4 *)(iVar10 + 4);
          uVar6 = *(undefined4 *)(iVar10 + 8);
          uVar11 = *(undefined4 *)(iVar10 + 0xc);
          *puVar25 = *puVar43;
          puVar25[1] = uVar49;
          puVar25[2] = uVar6;
          puVar25[3] = uVar11;
          puVar25 = (undefined4 *)((int)puVar25 + uVar27);
        } while (iVar9 != iVar52);
        iVar9 = iVar9 + 0x100;
        piVar37 = piVar37 + 1;
      } while (iVar9 != 0x400);
      return;
    }
    iVar52 = *(int *)(param_1 + 0x188c);
    iVar9 = *(int *)(param_1 + 0x65440);
    if ((uint)(iVar52 * 0x300) < 0x7ffffff8 && iVar9 != 0) {
      uVar8 = iVar52 * 0x300 + 8;
    }
    else {
      uVar8 = 8;
      iVar9 = 0;
    }
    uVar38 = 0x20 - iVar52;
    uVar44 = 0;
    do {
      piVar18 = piVar37 + 1;
      puVar23 = (undefined2 *)*piVar37;
      iVar10 = 0x10;
      do {
        uVar48 = *(uint *)(iVar9 + (uVar44 >> 3));
        uVar53 = uVar44 + iVar52;
        if (uVar8 <= uVar44 + iVar52) {
          uVar53 = uVar8;
        }
        uVar28 = uVar53 + iVar52;
        if (uVar8 <= uVar53 + iVar52) {
          uVar28 = uVar8;
        }
        *puVar23 = (short)(((uVar48 << 0x18 | (uVar48 >> 8 & 0xff) << 0x10 |
                             (uVar48 >> 0x10 & 0xff) << 8 | uVar48 >> 0x18) << (uVar44 & 7)) >>
                          (uVar38 & 0xff));
        uVar48 = *(uint *)(iVar9 + (uVar53 >> 3));
        uVar44 = iVar52 + uVar28;
        if (uVar8 <= iVar52 + uVar28) {
          uVar44 = uVar8;
        }
        puVar23[1] = (short)(((uVar48 << 0x18 | (uVar48 >> 8 & 0xff) << 0x10 |
                               (uVar48 >> 0x10 & 0xff) << 8 | uVar48 >> 0x18) << (uVar53 & 7)) >>
                            (uVar38 & 0xff));
        uVar48 = *(uint *)(iVar9 + (uVar28 >> 3));
        uVar53 = iVar52 + uVar44;
        if (uVar8 <= iVar52 + uVar44) {
          uVar53 = uVar8;
        }
        puVar23[2] = (short)(((uVar48 << 0x18 | (uVar48 >> 8 & 0xff) << 0x10 |
                               (uVar48 >> 0x10 & 0xff) << 8 | uVar48 >> 0x18) << (uVar28 & 7)) >>
                            (uVar38 & 0xff));
        uVar28 = *(uint *)(iVar9 + (uVar44 >> 3));
        uVar48 = iVar52 + uVar53;
        if (uVar8 <= iVar52 + uVar53) {
          uVar48 = uVar8;
        }
        puVar23[3] = (short)(((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 |
                               (uVar28 >> 0x10 & 0xff) << 8 | uVar28 >> 0x18) << (uVar44 & 7)) >>
                            (uVar38 & 0xff));
        uVar28 = *(uint *)(iVar9 + (uVar53 >> 3));
        uVar44 = iVar52 + uVar48;
        if (uVar8 <= iVar52 + uVar48) {
          uVar44 = uVar8;
        }
        puVar23[4] = (short)(((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 |
                               (uVar28 >> 0x10 & 0xff) << 8 | uVar28 >> 0x18) << (uVar53 & 7)) >>
                            (uVar38 & 0xff));
        uVar28 = *(uint *)(iVar9 + (uVar48 >> 3));
        uVar53 = iVar52 + uVar44;
        if (uVar8 <= iVar52 + uVar44) {
          uVar53 = uVar8;
        }
        puVar23[5] = (short)(((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 |
                               (uVar28 >> 0x10 & 0xff) << 8 | uVar28 >> 0x18) << (uVar48 & 7)) >>
                            (uVar38 & 0xff));
        uVar28 = *(uint *)(iVar9 + (uVar44 >> 3));
        uVar48 = iVar52 + uVar53;
        if (uVar8 <= iVar52 + uVar53) {
          uVar48 = uVar8;
        }
        puVar23[6] = (short)(((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 |
                               (uVar28 >> 0x10 & 0xff) << 8 | uVar28 >> 0x18) << (uVar44 & 7)) >>
                            (uVar38 & 0xff));
        uVar28 = *(uint *)(iVar9 + (uVar53 >> 3));
        uVar44 = iVar52 + uVar48;
        if (uVar8 <= iVar52 + uVar48) {
          uVar44 = uVar8;
        }
        puVar23[7] = (short)(((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 |
                               (uVar28 >> 0x10 & 0xff) << 8 | uVar28 >> 0x18) << (uVar53 & 7)) >>
                            (uVar38 & 0xff));
        uVar28 = *(uint *)(iVar9 + (uVar48 >> 3));
        uVar53 = iVar52 + uVar44;
        if (uVar8 <= iVar52 + uVar44) {
          uVar53 = uVar8;
        }
        puVar23[8] = (short)(((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 |
                               (uVar28 >> 0x10 & 0xff) << 8 | uVar28 >> 0x18) << (uVar48 & 7)) >>
                            (uVar38 & 0xff));
        uVar28 = *(uint *)(iVar9 + (uVar44 >> 3));
        uVar48 = iVar52 + uVar53;
        if (uVar8 <= iVar52 + uVar53) {
          uVar48 = uVar8;
        }
        puVar23[9] = (short)(((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 |
                               (uVar28 >> 0x10 & 0xff) << 8 | uVar28 >> 0x18) << (uVar44 & 7)) >>
                            (uVar38 & 0xff));
        uVar28 = *(uint *)(iVar9 + (uVar53 >> 3));
        uVar44 = iVar52 + uVar48;
        if (uVar8 <= iVar52 + uVar48) {
          uVar44 = uVar8;
        }
        puVar23[10] = (short)(((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 |
                                (uVar28 >> 0x10 & 0xff) << 8 | uVar28 >> 0x18) << (uVar53 & 7)) >>
                             (uVar38 & 0xff));
        uVar28 = *(uint *)(iVar9 + (uVar48 >> 3));
        uVar53 = iVar52 + uVar44;
        if (uVar8 <= iVar52 + uVar44) {
          uVar53 = uVar8;
        }
        puVar23[0xb] = (short)(((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 |
                                 (uVar28 >> 0x10 & 0xff) << 8 | uVar28 >> 0x18) << (uVar48 & 7)) >>
                              (uVar38 & 0xff));
        uVar28 = *(uint *)(iVar9 + (uVar44 >> 3));
        uVar48 = iVar52 + uVar53;
        if (uVar8 <= iVar52 + uVar53) {
          uVar48 = uVar8;
        }
        puVar23[0xc] = (short)(((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 |
                                 (uVar28 >> 0x10 & 0xff) << 8 | uVar28 >> 0x18) << (uVar44 & 7)) >>
                              (uVar38 & 0xff));
        uVar44 = *(uint *)(iVar9 + (uVar53 >> 3));
        uVar28 = uVar48 + iVar52;
        if (uVar8 <= uVar48 + iVar52) {
          uVar28 = uVar8;
        }
        puVar23[0xd] = (short)(((uVar44 << 0x18 | (uVar44 >> 8 & 0xff) << 0x10 |
                                 (uVar44 >> 0x10 & 0xff) << 8 | uVar44 >> 0x18) << (uVar53 & 7)) >>
                              (uVar38 & 0xff));
        uVar53 = *(uint *)(iVar9 + (uVar48 >> 3));
        uVar44 = uVar28 + iVar52;
        if (uVar8 <= uVar28 + iVar52) {
          uVar44 = uVar8;
        }
        iVar10 = iVar10 + -1;
        puVar23[0xe] = (short)(((uVar53 << 0x18 | (uVar53 >> 8 & 0xff) << 0x10 |
                                 (uVar53 >> 0x10 & 0xff) << 8 | uVar53 >> 0x18) << (uVar48 & 7)) >>
                              (uVar38 & 0xff));
        uVar53 = *(uint *)(iVar9 + (uVar28 >> 3));
        puVar23[0xf] = (short)(((uVar53 << 0x18 | (uVar53 >> 8 & 0xff) << 0x10 |
                                 (uVar53 >> 0x10 & 0xff) << 8 | uVar53 >> 0x18) << (uVar28 & 7)) >>
                              (uVar38 & 0xff));
        puVar23 = (undefined2 *)((int)puVar23 + uVar27);
      } while (iVar10 != 0);
      piVar37 = piVar18;
    } while (piVar18 != piVar65 + 3);
    return;
  }
  piVar37 = (int *)(param_1 + 0x13e0);
  local_30._0_4_ = (undefined4 *)uVar63;
  local_30._4_4_ = (undefined4 *)((ulonglong)uVar63 >> 0x20);
  local_34 = iVar52;
  local_30 = uVar63;
  if ((uVar8 & 7) == 0) {
    iVar30 = param_1 + 0x214;
    iVar58 = *(int *)(&DAT_0008963c + param_1);
    iVar19 = param_1 + 0x224;
    iVar32 = *(int *)(&DAT_00089640 + param_1);
    uVar38 = *(uint *)(*(int *)(param_1 + 0xc18) + *(int *)(iVar9 + 0x494) * 4);
    iVar24 = (int)(undefined4 *)local_30;
    iVar26 = (int)local_30._4_4_;
    if (*(int *)(*(int *)(param_1 + 4) + 0x330) << 0x1f < 0) {
      FUN_00130d3c(param_1);
      uVar63 = local_30;
    }
    local_30 = uVar63;
    iVar40 = (int)*(char *)(param_1 + 0x120c);
    if (-1 < iVar40) {
      iVar50 = param_1 + iVar40 * 0x878;
      iVar46 = *piVar37 *
               (*(int *)(iVar9 + 0x474) * 0x10 + ((int)*(short *)(param_1 + 0x10f2) >> 2) +
               (*(uint *)(iVar9 + 0x470) & 3) * 4) +
               (*(uint *)(iVar9 + 0x470) * 0x10 + ((int)*(short *)(param_1 + 0x10f0) >> 2) + 8 <<
               (*(uint *)(param_1 + 0xe88) & 0xff)) + (0x40 << (*(uint *)(param_1 + 0xe88) & 0xff));
      (**(code **)(param_1 + 0x210))
                (*(int *)(&DAT_00030710 + param_1 + iVar40 * 0x878) + iVar46,
                 *(undefined4 *)(param_1 + 0xea0),4);
      (**(code **)(param_1 + 0x210))
                (*(int *)(&DAT_00030710 + iVar50 + 4) + iVar46,*(undefined4 *)(param_1 + 0xea0),4);
      (**(code **)(param_1 + 0x210))
                (*(int *)(&DAT_00030710 + iVar50 + 8) + iVar46,*(undefined4 *)(param_1 + 0xea0),4);
    }
    if ((uVar38 & 8) == 0) {
      if ((uVar38 & 0x10) == 0) {
        if ((uVar38 & 0x20) == 0) {
          iVar30 = iVar58 + 0x80;
          iVar40 = iVar32 + 0x80;
          iVar19 = param_1 + 0x21c;
          uVar38 = 0;
          puStack_7c = (ushort *)(puVar36 + 0x3d8);
          do {
            uVar2 = *puStack_7c;
            uVar28 = (uint)uVar2;
            uVar53 = uVar28 & 8;
            uVar29 = uVar38 & 4;
            uVar31 = uVar38 * 2;
            uVar48 = uVar31 & 4;
            if ((uVar2 & 8) == 0) {
              if ((uVar2 & 0x10) == 0) {
                if ((uVar2 & 0x20) == 0) {
                  uVar53 = uVar28 & 0x20;
                  do {
                    uVar15 = uVar53 & 1;
                    uVar22 = uVar53 & 2;
                    iVar50 = uVar53 + uVar31;
                    uVar53 = uVar53 + 1;
                    FUN_0012fc84(param_1,iVar50,1,4,uVar28 & 0x20,iVar52,iVar24,iVar26,
                                 uVar48 + uVar15 * 2,uVar22 | uVar29,iVar30,iVar40,iVar19,
                                 param_1 + 0x22c,uVar28 & 0x1000,uVar28 & 0x4000);
                  } while (uVar53 != 4);
                  goto LAB_00132bc2;
                }
                iVar41 = param_1 + 0x22c;
                iVar50 = iVar19;
                FUN_0012fc84(param_1,uVar31,uVar28 & 0x10,8,*piVar37 << 2,iVar52,iVar24,iVar26,
                             uVar48,uVar29,iVar30,iVar40,iVar19,iVar41,uVar28 & 0x1000,
                             uVar28 & 0x4000);
                iVar46 = uVar31 + 1;
                iVar16 = *piVar37 << 2;
                uVar6 = 8;
                uVar53 = uVar28 & 0x10;
                uVar48 = uVar48 + 2;
                uVar15 = uVar29;
                iVar19 = iVar50;
              }
              else {
                iVar41 = param_1 + 0x228;
                iVar50 = param_1 + 0x218;
                uVar15 = uVar29 + 2;
                FUN_0012fc84(param_1,uVar31,uVar53,4,4 << (*(uint *)(param_1 + 0xe88) & 0xff),iVar52
                             ,iVar24,iVar26,uVar48,uVar29,iVar30,iVar40,iVar50,iVar41,
                             uVar28 & 0x1000,uVar28 & 0x4000);
                uVar6 = 4;
                iVar46 = uVar31 + 2;
                iVar16 = 4 << (*(uint *)(param_1 + 0xe88) & 0xff);
              }
              FUN_0012fc84(param_1,iVar46,uVar53,uVar6,iVar16,iVar52,iVar24,iVar26,uVar48,uVar15,
                           iVar30,iVar40,iVar50,iVar41,uVar28 & 0x1000,uVar28 & 0x4000);
            }
            else {
              FUN_0012fc84(param_1,uVar31,1,8,0,iVar52,iVar24,iVar26,uVar48,uVar29,iVar58 + 0x40,
                           iVar32 + 0x40,param_1 + 0x218,param_1 + 0x228,uVar28 & 0x1000,
                           uVar28 & 0x4000);
            }
LAB_00132bc2:
            uVar38 = uVar38 + 2;
            puStack_7c = puStack_7c + 1;
          } while (uVar38 != 8);
        }
        else {
          FUN_0012fc84(param_1,0,0,0x10,*piVar37 << 3,iVar52,iVar24,iVar26,0,0,iVar58 + 0x40,
                       iVar32 + 0x40,param_1 + 0x218,param_1 + 0x228,uVar38 & 0x1000,uVar38 & 0x4000
                      );
          FUN_0012fc84(param_1,4,0,0x10,*piVar37 << 3,iVar52,iVar24,iVar26,4,0,iVar58 + 0x40,
                       iVar32 + 0x40,param_1 + 0x218,param_1 + 0x228,uVar38 & 0x2000,uVar38 & 0x8000
                      );
        }
      }
      else {
        FUN_0012fc84(param_1,0,0,8,8 << (*(uint *)(param_1 + 0xe88) & 0xff),iVar52,iVar24,iVar26,0,0
                     ,iVar58 + 0x40,iVar32 + 0x40,iVar30,iVar19,uVar38 & 0x1000,uVar38 & 0x4000);
        FUN_0012fc84(param_1,8,0,8,8 << (*(uint *)(param_1 + 0xe88) & 0xff),iVar52,iVar24,iVar26,0,4
                     ,iVar58 + 0x40,iVar32 + 0x40,iVar30,iVar19,uVar38 & 0x2000,uVar38 & 0x8000);
      }
    }
    else {
      FUN_0012fc84(param_1,0,1,0x10,0,iVar52,iVar24,iVar26,0,0,iVar58,iVar32,iVar30,iVar19,
                   uVar38 & 0x1000,uVar38 & 0x4000);
    }
    uVar38 = *(uint *)(param_1 + 0xe88);
    iVar24 = (int)*(char *)(param_1 + 0x1234);
    if (iVar24 < 0) {
      uVar53 = uVar8 & 1;
      puStack_70 = (ushort *)(uVar8 & 0x1000000);
    }
    else {
      iVar26 = param_1 + iVar24 * 0x878;
      iVar32 = *piVar37 *
               (*(int *)(iVar9 + 0x474) * 0x10 + ((int)*(short *)(param_1 + 0x1192) >> 2) +
               (*(uint *)(iVar9 + 0x470) & 3) * 4) +
               (*(uint *)(iVar9 + 0x470) * 0x10 + ((int)*(short *)(param_1 + 0x1190) >> 2) + 8 <<
               (uVar38 & 0xff)) + (0x40 << (uVar38 & 0xff));
      uVar53 = uVar8 & 1;
      uVar48 = uVar8;
      (**(code **)(param_1 + 0x210))
                (*(int *)(&DAT_00049d90 + param_1 + iVar24 * 0x878) + iVar32,
                 *(undefined4 *)(param_1 + 0xea0),4);
      (**(code **)(param_1 + 0x210))
                (*(int *)(&DAT_00049d90 + iVar26 + 4) + iVar32,*(undefined4 *)(param_1 + 0xea0),4);
      (**(code **)(param_1 + 0x210))
                (*(int *)(&DAT_00049d90 + iVar26 + 8) + iVar32,*(undefined4 *)(param_1 + 0xea0),4);
      puStack_70 = (ushort *)(uVar8 & 0x1000000);
      uVar38 = *(uint *)(param_1 + 0xe88);
      uVar8 = uVar48;
    }
LAB_001328b0:
    iVar26 = param_1 + 0x65450;
    iVar24 = 1;
    puVar64 = &DAT_00444e50;
    uVar8 = uVar8 & 2;
    if (puStack_70 == (ushort *)0x0) {
      iVar32 = 1;
    }
    else {
      iVar32 = 4;
    }
    do {
      if (uVar53 == 0) {
        piVar37 = (int *)(iVar10 + -0x40 + iVar24 * 0x40);
        if (uVar8 == 0) {
          if ((*(uint *)(iVar9 + 0x144) & 0xf) != 0) {
            if (uVar44 == 0) {
              if (puStack_70 == (ushort *)0x0) {
                (**(code **)(param_1 + 0x278))
                          (iVar52,piVar37,iVar26 + (iVar24 * 0x100 + -0x100 << (uVar38 & 0xff)) * 2,
                           uVar27,iVar24 * 0x28 + param_1 + 0x1018);
              }
              else {
                (**(code **)(param_1 + 0x27c))
                          (iVar52,piVar37,iVar26 + (iVar24 * 0x100 + -0x100 << (uVar38 & 0xff)) * 2,
                           uVar27,iVar24 * 0x28 + param_1 + 0x1018);
              }
            }
            else {
              pcVar56 = *(code **)(param_1 + 0x294);
              if (puStack_70 != (ushort *)0x0) {
                pcVar56 = *(code **)(param_1 + 0x290);
              }
              iVar58 = 0;
              do {
                if (*(char *)((uint)(byte)puVar64[iVar58] + param_1 + 0x1040) != '\0') {
                  (*pcVar56)(piVar37[iVar58] + iVar52,
                             iVar26 + (iVar24 * 0x100 + -0x100 + iVar58 * 0x10 << (uVar38 & 0xff)) *
                                      2,uVar27);
                }
                iVar58 = iVar58 + iVar32;
              } while (iVar58 < 0x10);
            }
          }
        }
        else if (uVar44 == 0) {
          (**(code **)(param_1 + 0x284))
                    (iVar52,piVar37,iVar26 + (iVar24 * 0x100 + -0x100 << (uVar38 & 0xff)) * 2,uVar27
                     ,iVar24 * 0x28 + param_1 + 0x1018);
        }
        else if ((*(int *)(param_1 + 0x13f0) == 0xf4) && (*(int *)(param_1 + 0xedc) - 1U < 2)) {
          (**(code **)(param_1 + (*(int *)(param_1 + 0xedc) + 0x406) * 4 + 4))
                    (iVar52,piVar37,iVar26 + (iVar24 * 0x100 + -0x100 << (uVar38 & 0xff)) * 2,uVar27
                    );
        }
        else {
          iVar58 = iVar24 * 0x100;
          iVar19 = iVar58 + -0x100;
          pbVar45 = puVar64 + -1;
          do {
            pbVar45 = pbVar45 + 1;
            if (*(char *)((uint)*pbVar45 + param_1 + 0x1040) == '\0') {
              if (uVar38 == 0) {
                uVar48 = (uint)*(ushort *)(iVar26 + iVar19 * 2);
              }
              else {
                uVar48 = *(uint *)(iVar26 + iVar19 * 4);
              }
              if (uVar48 != 0) goto LAB_00132932;
            }
            else {
LAB_00132932:
              (**(code **)(param_1 + 0x294))
                        (*piVar37 + iVar52,iVar26 + (iVar19 << (uVar38 & 0xff)) * 2,uVar27);
            }
            iVar19 = iVar19 + 0x10;
            piVar37 = piVar37 + 1;
          } while (iVar58 != iVar19);
        }
      }
      puVar64 = puVar64 + 0x10;
      if (iVar24 == 3) {
        return;
      }
      uVar38 = *(uint *)(param_1 + 0xe88);
      iVar52 = piVar65[iVar24];
      iVar24 = iVar24 + 1;
    } while( true );
  }
  if (*(int *)(iVar9 + 0x49c) == 0) {
    uVar38 = *(uint *)(param_1 + 0xe88);
    goto LAB_00132346;
  }
  uVar38 = *(uint *)(param_1 + 0xe88);
  if (*(int *)(&DAT_0002afc0 + param_1) == 0) {
    uVar53 = 1;
  }
  else {
    uVar53 = *(uint *)(iVar9 + 0x474) & 1;
    if (uVar53 == 0) {
      uVar53 = (uint)(*(int *)(&DAT_0002afc8 + param_1) == 0);
    }
    else if (*(int *)(&DAT_0002afc8 + param_1) == 0) goto LAB_00132346;
  }
  if (*(int *)(iVar9 + 0x49c) == 2) {
    uVar48 = *(uint *)(param_1 + 0xef8);
    iVar24 = *(int *)(iVar9 + 0x470);
    bVar62 = (uint)*(ushort *)
                    (*(int *)(&DAT_0002afb0 + param_1) +
                    ((*(int *)(iVar9 + 0x494) + -1) - *(int *)(iVar9 + 0x48c)) * 2) ==
             *(uint *)(&DAT_0002afac + param_1);
  }
  else {
    iVar24 = *(int *)(iVar9 + 0x470);
    uVar48 = (uint)((int)(uint)(*(int *)(&DAT_0002afc4 + param_1) != 0) < *(int *)(iVar9 + 0x474));
    bVar62 = 0 < iVar24;
  }
  if (uVar48 == 0) goto LAB_00132346;
  iVar26 = param_1 + uVar53 * 4;
  iVar19 = iVar24 * 0x60 + -0x60 + *(int *)(iVar26 + 0x1038);
  iVar32 = ~uVar27 - uVar38;
  puVar59 = (undefined8 *)(iVar24 * 0x60 + *(int *)(iVar26 + 0x1038));
  iVar58 = (int)local_30._4_4_ + iVar32;
  iVar24 = (int)(undefined4 *)local_30 + iVar32;
  iVar32 = iVar52 + iVar32;
  if (bVar62) {
    if (uVar38 == 0) {
      uVar6 = *(undefined4 *)(iVar19 + 8);
      uVar11 = *(undefined4 *)(iVar19 + 0xc);
      uVar49 = *(undefined4 *)(iVar32 + -3);
      *(undefined4 *)(iVar19 + 8) = *(undefined4 *)(iVar32 + -7);
      *(undefined4 *)(iVar19 + 0xc) = uVar49;
      *(undefined4 *)(iVar32 + -7) = uVar6;
      *(undefined4 *)(iVar32 + -3) = uVar11;
      goto LAB_001337b2;
    }
    iVar40 = 8 << (uVar38 & 0xff);
    iVar30 = 7 << (uVar38 & 0xff);
    puVar20 = (undefined8 *)(iVar32 - iVar30);
    iVar50 = iVar40 + 8;
    uVar63 = *(undefined8 *)(iVar19 + iVar40);
    puVar12 = (undefined8 *)((8 - iVar30) + iVar32);
    puVar7 = (undefined8 *)(iVar19 + iVar50);
    *(undefined8 *)(iVar19 + iVar40) = *puVar20;
    *puVar20 = uVar63;
    uVar6 = *(undefined4 *)puVar7;
    uVar11 = *(undefined4 *)((int)puVar7 + 4);
    *puVar7 = *puVar12;
    *(undefined4 *)puVar12 = uVar6;
    *(undefined4 *)((int)puVar12 + 4) = uVar11;
LAB_001330c8:
    uVar63 = *puVar59;
    iVar46 = 1 << (uVar38 & 0xff);
    iVar16 = iVar46 + 8;
    iVar41 = 9 << (uVar38 & 0xff);
    puVar12 = (undefined8 *)(iVar50 + (int)puVar59);
    *puVar59 = *(undefined8 *)(iVar32 + iVar46);
    *(undefined8 *)(iVar32 + iVar46) = uVar63;
    iVar30 = iVar41 + 8;
    puVar7 = (undefined8 *)(iVar30 + iVar32);
    uVar63 = puVar59[1];
    puVar59[1] = *(undefined8 *)(iVar32 + iVar16);
    *(undefined8 *)(iVar32 + iVar16) = uVar63;
    uVar63 = *(undefined8 *)((int)puVar59 + iVar40);
    *(undefined8 *)((int)puVar59 + iVar40) = *(undefined8 *)(iVar32 + iVar41);
    *(undefined8 *)(iVar32 + iVar41) = uVar63;
    uVar6 = *(undefined4 *)puVar12;
    uVar11 = *(undefined4 *)((int)puVar12 + 4);
    *puVar12 = *puVar7;
    *(undefined4 *)puVar7 = uVar6;
    *(undefined4 *)((int)puVar7 + 4) = uVar11;
    iVar40 = *(int *)(iVar9 + 0x470) + 1;
    if (*(int *)(iVar9 + 0x488) <= iVar40) {
LAB_00133b3c:
      if (!bVar62) goto LAB_00133a28;
      if (uVar38 != 0) {
        iVar41 = 9 << (uVar38 & 0xff);
        iVar46 = 1 << (uVar38 & 0xff);
        iVar16 = iVar46 + 8;
        iVar30 = iVar41 + 8;
        goto LAB_0013319c;
      }
LAB_00133812:
      uVar6 = *(undefined4 *)(iVar19 + 0x18);
      uVar11 = *(undefined4 *)(iVar19 + 0x1c);
      *(undefined8 *)(iVar19 + 0x18) = *(undefined8 *)(iVar24 + -7);
      *(undefined4 *)(iVar24 + -7) = uVar6;
      *(undefined4 *)(iVar24 + -3) = uVar11;
      uVar6 = *(undefined4 *)(iVar19 + 0x28);
      uVar11 = *(undefined4 *)(iVar19 + 0x2c);
      uVar49 = *(undefined4 *)(iVar58 + -3);
      *(undefined4 *)(iVar19 + 0x28) = *(undefined4 *)(iVar58 + -7);
      *(undefined4 *)(iVar19 + 0x2c) = uVar49;
      *(undefined4 *)(iVar58 + -7) = uVar6;
      *(undefined4 *)(iVar58 + -3) = uVar11;
      goto LAB_0013383a;
    }
    iVar50 = 0x11 << (uVar38 & 0xff);
    puVar20 = (undefined8 *)(iVar32 + iVar50);
    puVar7 = (undefined8 *)(iVar40 * 0x60 + *(int *)(iVar26 + 0x1038));
    puVar12 = (undefined8 *)(iVar50 + 8 + iVar32);
    uVar63 = *puVar7;
    *puVar7 = *puVar20;
    *puVar20 = uVar63;
    iVar32 = *(int *)(iVar9 + 0x470) * 0x60 + 0x60 + *(int *)(iVar26 + 0x1038);
    uVar6 = *(undefined4 *)(iVar32 + 8);
    uVar11 = *(undefined4 *)(iVar32 + 0xc);
    *(undefined8 *)(iVar32 + 8) = *puVar12;
    *(undefined4 *)puVar12 = uVar6;
    *(undefined4 *)((int)puVar12 + 4) = uVar11;
    if (bVar62) {
LAB_0013319c:
      iVar60 = 0x18 << (uVar38 & 0xff);
      iVar17 = 7 << (uVar38 & 0xff);
      iVar32 = iVar60 + 8;
      uVar63 = *(undefined8 *)(iVar19 + iVar60);
      puVar7 = (undefined8 *)(iVar24 + (8 - iVar17));
      puVar12 = (undefined8 *)((8 - iVar17) + iVar58);
      *(undefined8 *)(iVar19 + iVar60) = *(undefined8 *)(iVar24 - iVar17);
      iVar50 = 0x28 << (uVar38 & 0xff);
      *(undefined8 *)(iVar24 - iVar17) = uVar63;
      uVar63 = *(undefined8 *)(iVar19 + iVar32);
      *(undefined8 *)(iVar19 + iVar32) = *puVar7;
      iVar40 = iVar50 + 8;
      *puVar7 = uVar63;
      uVar63 = *(undefined8 *)(iVar19 + iVar50);
      *(undefined8 *)(iVar19 + iVar50) = *(undefined8 *)(iVar58 - iVar17);
      *(undefined8 *)(iVar58 - iVar17) = uVar63;
      uVar63 = *(undefined8 *)(iVar19 + iVar40);
      *(undefined8 *)(iVar19 + iVar40) = *puVar12;
      *puVar12 = uVar63;
    }
    else {
LAB_00133a28:
      if (uVar38 == 0) goto LAB_0013383a;
      iVar41 = 9 << (uVar38 & 0xff);
      iVar60 = 0x18 << (uVar38 & 0xff);
      iVar50 = 0x28 << (uVar38 & 0xff);
      iVar46 = 1 << (uVar38 & 0xff);
      iVar32 = iVar60 + 8;
      iVar30 = iVar41 + 8;
      iVar16 = iVar46 + 8;
      iVar40 = iVar50 + 8;
    }
    iVar17 = 0x10 << (uVar38 & 0xff);
    puVar43 = (undefined4 *)((int)puVar59 + iVar40);
    puVar7 = (undefined8 *)((int)puVar59 + iVar17 + 8);
    uVar63 = *(undefined8 *)((int)puVar59 + iVar17);
    *(undefined8 *)((int)puVar59 + iVar17) = *(undefined8 *)(iVar46 + iVar24);
    *(undefined8 *)(iVar46 + iVar24) = uVar63;
    puVar20 = (undefined8 *)(iVar58 + iVar46);
    puVar33 = (undefined8 *)(iVar58 + iVar16);
    puVar35 = (undefined4 *)(iVar58 + iVar41);
    uVar63 = *puVar7;
    puVar25 = (undefined4 *)((int)puVar59 + iVar50);
    puVar47 = (undefined4 *)(iVar58 + iVar30);
    *puVar7 = *(undefined8 *)(iVar24 + iVar16);
    iVar19 = 0x20 << (uVar38 & 0xff);
    puVar7 = (undefined8 *)((int)puVar59 + iVar19);
    puVar12 = (undefined8 *)((int)puVar59 + iVar19 + 8);
    *(undefined8 *)(iVar24 + iVar16) = uVar63;
    uVar63 = *(undefined8 *)((int)puVar59 + iVar60);
    *(undefined8 *)((int)puVar59 + iVar60) = *(undefined8 *)(iVar24 + iVar41);
    *(undefined8 *)(iVar24 + iVar41) = uVar63;
    uVar63 = *(undefined8 *)(iVar32 + (int)puVar59);
    *(undefined8 *)(iVar32 + (int)puVar59) = *(undefined8 *)(iVar24 + iVar30);
    *(undefined8 *)(iVar24 + iVar30) = uVar63;
    uVar6 = *(undefined4 *)puVar7;
    uVar11 = *(undefined4 *)((int)puVar7 + 4);
    *puVar7 = *puVar20;
    *(undefined4 *)puVar20 = uVar6;
    *(undefined4 *)((int)puVar20 + 4) = uVar11;
    uVar6 = *(undefined4 *)puVar12;
    uVar11 = *(undefined4 *)((int)puVar12 + 4);
    *puVar12 = *puVar33;
    *(undefined4 *)puVar33 = uVar6;
    *(undefined4 *)((int)puVar33 + 4) = uVar11;
    uVar6 = puVar35[1];
    uVar11 = *puVar25;
    uVar49 = puVar25[1];
    *puVar25 = *puVar35;
    puVar25[1] = uVar6;
    *puVar35 = uVar11;
    puVar35[1] = uVar49;
    uVar6 = puVar47[1];
    uVar11 = *puVar43;
    uVar49 = puVar43[1];
    *puVar43 = *puVar47;
    puVar43[1] = uVar6;
    *puVar47 = uVar11;
    puVar47[1] = uVar49;
    iVar32 = *(int *)(iVar9 + 0x470) + 1;
    if (iVar32 < *(int *)(iVar9 + 0x488)) {
      iVar30 = 0x11 << (uVar38 & 0xff);
      puVar59 = (undefined8 *)(*(int *)(iVar26 + 0x1038) + iVar32 * 0x60 + iVar17);
      puVar12 = (undefined8 *)(iVar58 + iVar30);
      uVar63 = *puVar59;
      puVar7 = (undefined8 *)(iVar24 + iVar30 + 8);
      puVar43 = (undefined4 *)(iVar30 + 8 + iVar58);
      *puVar59 = *(undefined8 *)(iVar24 + iVar30);
      *(undefined8 *)(iVar24 + iVar30) = uVar63;
      puVar59 = (undefined8 *)
                (*(int *)(iVar9 + 0x470) * 0x60 + 0x60 + iVar17 + 8 + *(int *)(iVar26 + 0x1038));
      uVar6 = *(undefined4 *)puVar59;
      uVar11 = *(undefined4 *)((int)puVar59 + 4);
      *puVar59 = *puVar7;
      *(undefined4 *)puVar7 = uVar6;
      *(undefined4 *)((int)puVar7 + 4) = uVar11;
      puVar59 = (undefined8 *)
                (*(int *)(iVar9 + 0x470) * 0x60 + 0x60 + iVar19 + *(int *)(iVar26 + 0x1038));
      uVar6 = *(undefined4 *)puVar59;
      uVar11 = *(undefined4 *)((int)puVar59 + 4);
      *puVar59 = *puVar12;
      *(undefined4 *)puVar12 = uVar6;
      *(undefined4 *)((int)puVar12 + 4) = uVar11;
      uVar49 = puVar43[1];
      puVar25 = (undefined4 *)
                (*(int *)(iVar9 + 0x470) * 0x60 + 0x60 + iVar19 + 8 + *(int *)(iVar26 + 0x1038));
      uVar6 = *puVar25;
      uVar11 = puVar25[1];
      *puVar25 = *puVar43;
      puVar25[1] = uVar49;
      *puVar43 = uVar6;
      puVar43[1] = uVar11;
      uVar38 = *(uint *)(param_1 + 0xe88);
      goto LAB_00132346;
    }
  }
  else {
    if (uVar38 != 0) {
      iVar40 = 8 << (uVar38 & 0xff);
      iVar50 = iVar40 + 8;
      goto LAB_001330c8;
    }
LAB_001337b2:
    uVar6 = *(undefined4 *)puVar59;
    uVar11 = *(undefined4 *)((int)puVar59 + 4);
    *puVar59 = *(undefined8 *)(iVar32 + 1);
    *(undefined4 *)(iVar32 + 1) = uVar6;
    *(undefined4 *)(iVar32 + 5) = uVar11;
    uVar6 = *(undefined4 *)(puVar59 + 1);
    uVar11 = *(undefined4 *)((int)puVar59 + 0xc);
    uVar49 = *(undefined4 *)(iVar32 + 0xd);
    *(undefined4 *)(puVar59 + 1) = *(undefined4 *)(iVar32 + 9);
    *(undefined4 *)((int)puVar59 + 0xc) = uVar49;
    *(undefined4 *)(iVar32 + 9) = uVar6;
    *(undefined4 *)(iVar32 + 0xd) = uVar11;
    iVar30 = *(int *)(iVar9 + 0x470) + 1;
    if (*(int *)(iVar9 + 0x488) <= iVar30) goto LAB_00133b3c;
    uVar49 = *(undefined4 *)(iVar32 + 0x15);
    puVar25 = (undefined4 *)(iVar30 * 0x60 + *(int *)(iVar26 + 0x1038));
    uVar6 = *puVar25;
    uVar11 = puVar25[1];
    *puVar25 = *(undefined4 *)(iVar32 + 0x11);
    puVar25[1] = uVar49;
    *(undefined4 *)(iVar32 + 0x11) = uVar6;
    *(undefined4 *)(iVar32 + 0x15) = uVar11;
    if (bVar62) goto LAB_00133812;
LAB_0013383a:
    uVar6 = *(undefined4 *)(puVar59 + 2);
    uVar11 = *(undefined4 *)((int)puVar59 + 0x14);
    puVar59[2] = *(undefined8 *)(iVar24 + 1);
    *(undefined4 *)(iVar24 + 1) = uVar6;
    *(undefined4 *)(iVar24 + 5) = uVar11;
    uVar6 = *(undefined4 *)(puVar59 + 3);
    uVar11 = *(undefined4 *)((int)puVar59 + 0x1c);
    puVar59[3] = *(undefined8 *)(iVar24 + 9);
    *(undefined4 *)(iVar24 + 9) = uVar6;
    *(undefined4 *)(iVar24 + 0xd) = uVar11;
    uVar6 = *(undefined4 *)(puVar59 + 4);
    uVar11 = *(undefined4 *)((int)puVar59 + 0x24);
    puVar59[4] = *(undefined8 *)(iVar58 + 1);
    *(undefined4 *)(iVar58 + 1) = uVar6;
    *(undefined4 *)(iVar58 + 5) = uVar11;
    uVar6 = *(undefined4 *)(puVar59 + 5);
    uVar11 = *(undefined4 *)((int)puVar59 + 0x2c);
    uVar49 = *(undefined4 *)(iVar58 + 0xd);
    *(undefined4 *)(puVar59 + 5) = *(undefined4 *)(iVar58 + 9);
    *(undefined4 *)((int)puVar59 + 0x2c) = uVar49;
    *(undefined4 *)(iVar58 + 9) = uVar6;
    *(undefined4 *)(iVar58 + 0xd) = uVar11;
    iVar32 = *(int *)(iVar9 + 0x470) + 1;
    if (iVar32 < *(int *)(iVar9 + 0x488)) {
      puVar59 = (undefined8 *)(iVar32 * 0x60 + 0x10 + *(int *)(iVar26 + 0x1038));
      uVar6 = *(undefined4 *)puVar59;
      uVar11 = *(undefined4 *)((int)puVar59 + 4);
      *puVar59 = *(undefined8 *)(iVar24 + 0x11);
      *(undefined4 *)(iVar24 + 0x11) = uVar6;
      *(undefined4 *)(iVar24 + 0x15) = uVar11;
      uVar49 = *(undefined4 *)(iVar58 + 0x15);
      puVar25 = (undefined4 *)(*(int *)(iVar9 + 0x470) * 0x60 + 0x80 + *(int *)(iVar26 + 0x1038));
      uVar6 = *puVar25;
      uVar11 = puVar25[1];
      *puVar25 = *(undefined4 *)(iVar58 + 0x11);
      puVar25[1] = uVar49;
      *(undefined4 *)(iVar58 + 0x11) = uVar6;
      *(undefined4 *)(iVar58 + 0x15) = uVar11;
    }
  }
  uVar38 = *(uint *)(param_1 + 0xe88);
LAB_00132346:
  piVar37 = (int *)(param_1 + 0x1030);
  uVar53 = uVar8 & 1;
  puStack_70 = (ushort *)(uVar8 & 0x1000000);
  iVar19 = 0;
  iVar24 = iVar52;
  iVar26 = iVar10;
  iVar32 = param_1;
  iVar58 = param_1;
LAB_0013238a:
  iVar40 = *(int *)(param_1 + 0xeb0);
  iVar30 = iVar32;
  do {
    if (uVar53 != 0) {
      if (puStack_70 == (ushort *)0x0) {
        if (uVar44 == 0) {
          pcStack_58 = *(code **)(param_1 + 0x270);
          pcStack_6c = *(code **)(param_1 + 0x268);
        }
        else {
          pcStack_6c = *(code **)(param_1 + 0x294);
          pcStack_58 = pcStack_6c;
        }
        uVar48 = uVar38 & 0xff;
        iVar50 = param_1 + 0x65450;
        uVar29 = 0;
        iVar32 = iVar19 * 0x200;
        iVar40 = iVar19 * 0x400;
        iVar16 = iVar19 << 4;
        pbVar45 = &DAT_00444e50;
        iVar46 = iVar19 * 0x100;
        piVar18 = (int *)(iVar26 + -4);
        uVar28 = 0xc;
        do {
          piVar18 = piVar18 + 1;
          uVar28 = (uint)*(char *)(uVar28 + param_1 + 0xf10);
          iVar41 = *piVar18 + iVar24;
          if (uVar44 == 0) {
LAB_001326f6:
            if ((uVar28 & 0xfffffffb) == 3) {
              if ((*piVar37 << (uVar29 & 0xff)) << 0x10 < 0) {
                ppcVar57 = (code **)(iVar41 + ((4 << uVar48) - uVar27));
              }
              else if (uVar38 == 0) {
                ppcVar57 = &pcStack_44;
                pcStack_44 = (code *)((uint)*(byte *)(iVar41 + (3 - uVar27)) * 0x1010101);
              }
              else {
                ppcVar57 = &pcStack_40;
                uVar31 = (uint)*(ushort *)(iVar41 + (3 - (int)uVar27 / 2) * 2);
                pcStack_40 = (code *)(uVar31 * 0x10001);
                pcStack_3c = (code *)(((uVar31 / 1 + (uint)CARRY4(uVar31,uVar31 * 0x10000)) *
                                       0x10000 | uVar31 / 1) + (uint)CARRY4(uVar31,uVar31 * 0x10000)
                                     );
              }
            }
            else {
              ppcVar57 = (code **)0x0;
            }
            (**(code **)(param_1 + uVar28 * 4 + 0xf3c))(iVar41,ppcVar57,uVar27);
            cVar1 = *(char *)((uint)pbVar45[iVar16] + param_1 + 0x1040);
            if (cVar1 != '\0') {
              iVar60 = iVar46 + uVar29 * 0x10;
              if (cVar1 == '\x01') {
                if (uVar38 == 0) {
                  uVar28 = (uint)*(ushort *)(iVar50 + iVar32 + uVar29 * 0x20);
                }
                else {
                  uVar28 = *(uint *)(iVar50 + iVar40 + uVar29 * 0x40);
                }
                if (uVar28 != 0) {
                  (*pcStack_58)(iVar41,iVar50 + (iVar60 << (uVar38 & 0xff)) * 2,uVar27);
                  goto LAB_001326c8;
                }
              }
              (*pcStack_6c)(iVar41,iVar50 + (iVar60 << (uVar38 & 0xff)) * 2,uVar27);
            }
          }
          else {
            bVar62 = uVar28 == 1;
            if ((int)uVar28 < 2) {
              bVar62 = *(int *)(param_1 + 0x13f0) == 0xf4;
            }
            if (!bVar62) goto LAB_001326f6;
            (**(code **)(param_1 + uVar28 * 4 + 0xff8))
                      (iVar41,iVar50 + (iVar46 + uVar29 * 0x10 << (uVar38 & 0xff)) * 2,uVar27);
          }
LAB_001326c8:
          uVar29 = uVar29 + 1;
          if (uVar29 == 0x10) goto LAB_0013257c;
          pbVar45 = pbVar45 + 1;
          uVar28 = (uint)*pbVar45;
        } while( true );
      }
      if (uVar44 == 0) {
        pcStack_6c = *(code **)(param_1 + 0x274);
        pcStack_74 = *(code **)(param_1 + 0x26c);
      }
      else {
        pcStack_74 = *(code **)(param_1 + 0x290);
        pcStack_6c = pcStack_74;
      }
      uVar28 = 0;
      iVar32 = iVar19 * 0x10;
      iVar40 = iVar19 << 8;
      pbVar45 = &DAT_00444e50;
      uVar48 = 0xc;
      do {
        iVar46 = (int)*(char *)(uVar48 + param_1 + 0xf10);
        iVar50 = *(int *)(iVar26 + uVar28 * 4) + iVar24;
        if (uVar44 == 0) {
LAB_001323f4:
          cVar1 = *(char *)((uint)pbVar45[iVar32] + param_1 + 0x1040);
          (**(code **)(param_1 + iVar46 * 4 + 0xf78))
                    (iVar50,*(int *)(param_1 + 0x1028) << (uVar28 & 0xff) & 0x8000,
                     *piVar37 << (uVar28 & 0xff) & 0x4000,uVar27);
          if (cVar1 != '\0') {
            iVar46 = param_1 + 0x65450;
            if (cVar1 == '\x01') {
              if (uVar38 == 0) {
                uVar48 = (uint)*(ushort *)(iVar46 + iVar40 * 2);
              }
              else {
                uVar48 = *(uint *)(iVar46 + iVar40 * 4);
              }
              if (uVar48 != 0) {
                (*pcStack_6c)(iVar50,iVar46 + (iVar40 << (uVar38 & 0xff)) * 2,uVar27);
                goto LAB_0013244a;
              }
            }
            (*pcStack_74)(iVar50,iVar46 + (iVar40 << (uVar38 & 0xff)) * 2,uVar27);
          }
        }
        else {
          bVar62 = iVar46 == 1;
          if (iVar46 < 2) {
            bVar62 = *(int *)(param_1 + 0x13f0) == 0xf4;
          }
          if (!bVar62) goto LAB_001323f4;
          if (*(int *)(iVar9 + 0x46c) == -1) {
            (**(code **)(param_1 + (iVar46 + 0x400) * 4 + 8))
                      (iVar50,param_1 + 0x65450 + (iVar40 << (uVar38 & 0xff)) * 2,
                       *(int *)(param_1 + 0x1028) << (uVar28 & 0xff) & 0x8000,
                       *piVar37 << (uVar28 & 0xff) & 0x4000,uVar27);
          }
          else {
            (**(code **)(param_1 + (iVar46 + 0x3fe) * 4 + 8))
                      (iVar50,param_1 + 0x65450 + (iVar40 << (uVar38 & 0xff)) * 2,uVar27);
          }
        }
LAB_0013244a:
        uVar28 = uVar28 + 4;
        iVar40 = iVar40 + 0x40;
        if (uVar28 == 0x10) goto LAB_0013257c;
        pbVar45 = pbVar45 + 4;
        uVar48 = (uint)*pbVar45;
      } while( true );
    }
    (**(code **)(param_1 + *(int *)(param_1 + 0xedc) * 4 + 0xfd4))(iVar24,uVar27);
    if (*(char *)((uint)(byte)"]de^_fglmtunovw"[iVar19 + 0xf] + param_1 + 0x1040) != '\0') {
      if (uVar44 == 0) {
        (**(code **)(param_1 + 0x288))
                  (param_1 + 0x65450 + ((iVar19 << 8) << (uVar38 & 0xff)) * 2,iVar58 + 0x66050,
                   *(undefined4 *)(*(int *)(&DAT_0002af7c + iVar30) + iVar40 * 0x40));
      }
      else {
        iVar40 = param_1 + 0x65450;
        iVar24 = (iVar19 << 8) << (uVar38 & 0xff);
        iVar32 = iVar40 + iVar24 * 2;
        if (uVar38 == 0) {
          *(undefined2 *)(iVar40 + iVar24 * 2) = *(undefined2 *)(iVar58 + 0x66050);
          *(undefined2 *)(iVar32 + 0x20) = *(undefined2 *)(iVar58 + 0x66052);
          *(undefined2 *)(iVar32 + 0x80) = *(undefined2 *)(iVar58 + 0x66054);
          *(undefined2 *)(iVar32 + 0xa0) = *(undefined2 *)(iVar58 + 0x66056);
          *(undefined2 *)(iVar32 + 0x40) = *(undefined2 *)(iVar58 + 0x66058);
          *(undefined2 *)(iVar32 + 0x60) = *(undefined2 *)(iVar58 + 0x6605a);
          *(undefined2 *)(iVar32 + 0xc0) = *(undefined2 *)(iVar58 + 0x6605c);
          *(undefined2 *)(iVar32 + 0xe0) = *(undefined2 *)(iVar58 + 0x6605e);
          *(undefined2 *)(iVar32 + 0x100) = *(undefined2 *)(iVar58 + 0x66060);
          *(undefined2 *)(iVar32 + 0x120) = *(undefined2 *)(iVar58 + 0x66062);
          *(undefined2 *)(iVar32 + 0x180) = *(undefined2 *)(iVar58 + 0x66064);
          *(undefined2 *)(iVar32 + 0x1a0) = *(undefined2 *)(iVar58 + 0x66066);
          *(undefined2 *)(iVar32 + 0x140) = *(undefined2 *)(iVar58 + 0x66068);
          *(undefined2 *)(iVar32 + 0x160) = *(undefined2 *)(iVar58 + 0x6606a);
          *(undefined2 *)(iVar32 + 0x1c0) = *(undefined2 *)(iVar58 + 0x6606c);
          *(undefined2 *)(iVar32 + 0x1e0) = *(undefined2 *)(iVar58 + 0x6606e);
        }
        else {
          *(undefined4 *)(iVar40 + iVar24 * 2) = *(undefined4 *)(iVar58 + 0x66050);
          *(undefined4 *)(iVar32 + 0x40) = *(undefined4 *)(iVar58 + 0x66054);
          *(undefined4 *)(iVar32 + 0x100) = *(undefined4 *)(iVar58 + 0x66058);
          *(undefined4 *)(iVar32 + 0x140) = *(undefined4 *)(iVar58 + 0x6605c);
          *(undefined4 *)(iVar32 + 0x80) = *(undefined4 *)(iVar58 + 0x66060);
          *(undefined4 *)(iVar32 + 0xc0) = *(undefined4 *)(iVar58 + 0x66064);
          *(undefined4 *)(iVar32 + 0x180) = *(undefined4 *)(iVar58 + 0x66068);
          *(undefined4 *)(iVar32 + 0x1c0) = *(undefined4 *)(iVar58 + 0x6606c);
          *(undefined4 *)(iVar32 + 0x200) = *(undefined4 *)(iVar58 + 0x66070);
          *(undefined4 *)(iVar32 + 0x240) = *(undefined4 *)(iVar58 + 0x66074);
          *(undefined4 *)(iVar32 + 0x300) = *(undefined4 *)(iVar58 + 0x66078);
          *(undefined4 *)(iVar32 + 0x340) = *(undefined4 *)(iVar58 + 0x6607c);
          *(undefined4 *)(iVar32 + 0x280) = *(undefined4 *)(iVar58 + 0x66080);
          *(undefined4 *)(iVar32 + 0x2c0) = *(undefined4 *)(iVar58 + 0x66084);
          *(undefined4 *)(iVar32 + 0x380) = *(undefined4 *)(iVar58 + 0x66088);
          *(undefined4 *)(iVar32 + 0x3c0) = *(undefined4 *)(iVar58 + 0x6608c);
        }
      }
    }
LAB_0013257c:
    iVar58 = iVar58 + 0x40;
    iVar19 = iVar19 + 1;
    iVar32 = iVar30 + 4;
    iVar26 = iVar26 + 0x40;
    if (iVar19 == 3) {
      if (*(int *)(iVar9 + 0x49c) != 0) {
        uVar38 = *(uint *)(param_1 + 0xe88);
        if (*(int *)(puVar36 + 0x3c0) == 0) {
          uVar48 = 1;
        }
        else {
          uVar48 = *(uint *)(iVar9 + 0x474) & 1;
          if (uVar48 == 0) {
            uVar48 = (uint)(*(int *)(puVar36 + 0x3c8) == 0);
          }
          else if (*(int *)(puVar36 + 0x3c8) == 0) goto LAB_001328b0;
        }
        if (*(int *)(iVar9 + 0x49c) == 2) {
          uVar28 = *(uint *)(param_1 + 0xef8);
          iVar24 = *(int *)(iVar9 + 0x470);
          bVar62 = (uint)*(ushort *)
                          (*(int *)(puVar36 + 0x3b0) +
                          ((*(int *)(iVar9 + 0x494) + -1) - *(int *)(iVar9 + 0x48c)) * 2) ==
                   *(uint *)(puVar36 + 0x3ac);
        }
        else {
          iVar24 = *(int *)(iVar9 + 0x470);
          uVar28 = (uint)((int)(uint)(*(int *)(puVar36 + 0x3c4) != 0) < *(int *)(iVar9 + 0x474));
          bVar62 = 0 < iVar24;
        }
        if (uVar28 == 0) goto LAB_001328b0;
        iVar26 = param_1 + uVar48 * 4;
        iVar19 = *(int *)(iVar26 + 0x1038) + iVar24 * 0x60 + -0x60;
        iVar32 = ~uVar27 - uVar38;
        puVar59 = (undefined8 *)(iVar24 * 0x60 + *(int *)(iVar26 + 0x1038));
        iVar58 = (int)local_30._4_4_ + iVar32;
        iVar24 = (int)(undefined4 *)local_30 + iVar32;
        iVar32 = iVar52 + iVar32;
        if (bVar62) {
          if (uVar38 == 0) {
            uVar6 = *(undefined4 *)(iVar19 + 8);
            uVar11 = *(undefined4 *)(iVar19 + 0xc);
            uVar49 = *(undefined4 *)(iVar32 + -3);
            *(undefined4 *)(iVar19 + 8) = *(undefined4 *)(iVar32 + -7);
            *(undefined4 *)(iVar19 + 0xc) = uVar49;
            *(undefined4 *)(iVar32 + -7) = uVar6;
            *(undefined4 *)(iVar32 + -3) = uVar11;
            goto LAB_0013278e;
          }
          iVar30 = 8 << (uVar38 & 0xff);
          iVar50 = 7 << (uVar38 & 0xff);
          puVar20 = (undefined8 *)(iVar32 - iVar50);
          iVar40 = iVar30 + 8;
          uVar63 = *(undefined8 *)(iVar19 + iVar30);
          puVar12 = (undefined8 *)((8 - iVar50) + iVar32);
          puVar7 = (undefined8 *)(iVar19 + iVar40);
          *(undefined8 *)(iVar19 + iVar30) = *puVar20;
          *puVar20 = uVar63;
          uVar6 = *(undefined4 *)puVar7;
          uVar11 = *(undefined4 *)((int)puVar7 + 4);
          *puVar7 = *puVar12;
          *(undefined4 *)puVar12 = uVar6;
          *(undefined4 *)((int)puVar12 + 4) = uVar11;
LAB_00132d90:
          iVar46 = 1 << (uVar38 & 0xff);
          *(undefined8 *)(iVar32 + iVar46) = *puVar59;
          iVar50 = 9 << (uVar38 & 0xff);
          puVar12 = (undefined8 *)((int)puVar59 + iVar40);
          iVar40 = iVar50 + 8;
          puVar7 = (undefined8 *)(iVar40 + iVar32);
          ((undefined8 *)(iVar32 + iVar46))[1] = puVar59[1];
          uVar63 = *(undefined8 *)(iVar30 + (int)puVar59);
          *(undefined8 *)(iVar30 + (int)puVar59) = *(undefined8 *)(iVar32 + iVar50);
          *(undefined8 *)(iVar32 + iVar50) = uVar63;
          uVar6 = *(undefined4 *)puVar12;
          uVar11 = *(undefined4 *)((int)puVar12 + 4);
          *puVar12 = *puVar7;
          *(undefined4 *)puVar7 = uVar6;
          *(undefined4 *)((int)puVar7 + 4) = uVar11;
          iVar30 = *(int *)(iVar9 + 0x470) + 1;
          if (iVar30 < *(int *)(iVar9 + 0x488)) {
            iVar16 = 0x11 << (uVar38 & 0xff);
            puVar20 = (undefined8 *)(iVar32 + iVar16);
            puVar7 = (undefined8 *)(iVar30 * 0x60 + *(int *)(iVar26 + 0x1038));
            puVar12 = (undefined8 *)(iVar16 + 8 + iVar32);
            uVar63 = *puVar7;
            *puVar7 = *puVar20;
            *puVar20 = uVar63;
            iVar32 = *(int *)(iVar9 + 0x470) * 0x60 + 0x60 + *(int *)(iVar26 + 0x1038);
            uVar6 = *(undefined4 *)(iVar32 + 8);
            uVar11 = *(undefined4 *)(iVar32 + 0xc);
            *(undefined8 *)(iVar32 + 8) = *puVar12;
            *(undefined4 *)puVar12 = uVar6;
            *(undefined4 *)((int)puVar12 + 4) = uVar11;
            if (!bVar62) goto LAB_001339ca;
LAB_00132e4a:
            iVar60 = 0x18 << (uVar38 & 0xff);
            iVar30 = 7 << (uVar38 & 0xff);
            iVar32 = iVar60 + 8;
            uVar63 = *(undefined8 *)(iVar19 + iVar60);
            puVar7 = (undefined8 *)(iVar24 + (8 - iVar30));
            puVar12 = (undefined8 *)((8 - iVar30) + iVar58);
            *(undefined8 *)(iVar19 + iVar60) = *(undefined8 *)(iVar24 - iVar30);
            iVar41 = 0x28 << (uVar38 & 0xff);
            *(undefined8 *)(iVar24 - iVar30) = uVar63;
            uVar63 = *(undefined8 *)(iVar19 + iVar32);
            *(undefined8 *)(iVar19 + iVar32) = *puVar7;
            iVar16 = iVar41 + 8;
            *puVar7 = uVar63;
            uVar63 = *(undefined8 *)(iVar19 + iVar41);
            *(undefined8 *)(iVar19 + iVar41) = *(undefined8 *)(iVar58 - iVar30);
            *(undefined8 *)(iVar58 - iVar30) = uVar63;
            uVar63 = *(undefined8 *)(iVar19 + iVar16);
            *(undefined8 *)(iVar19 + iVar16) = *puVar12;
            *puVar12 = uVar63;
LAB_00132ec8:
            iVar30 = 0x10 << (uVar38 & 0xff);
            puVar35 = (undefined4 *)(iVar46 + iVar58);
            puVar12 = (undefined8 *)(iVar32 + (int)puVar59);
            puVar13 = (undefined4 *)((int)puVar59 + iVar41);
            puVar21 = (undefined4 *)(iVar58 + iVar50);
            *(undefined8 *)(iVar24 + iVar46) = *(undefined8 *)((int)puVar59 + iVar30);
            puVar25 = (undefined4 *)((int)puVar59 + iVar16);
            puVar7 = (undefined8 *)(iVar24 + iVar40);
            puVar47 = (undefined4 *)(iVar40 + iVar58);
            iVar19 = 0x20 << (uVar38 & 0xff);
            puVar43 = (undefined4 *)((int)puVar59 + iVar19);
            ((undefined8 *)(iVar24 + iVar46))[1] = ((undefined8 *)((int)puVar59 + iVar30))[1];
            uVar63 = *(undefined8 *)(iVar60 + (int)puVar59);
            *(undefined8 *)(iVar60 + (int)puVar59) = *(undefined8 *)(iVar24 + iVar50);
            *(undefined8 *)(iVar24 + iVar50) = uVar63;
            uVar6 = *(undefined4 *)puVar12;
            uVar11 = *(undefined4 *)((int)puVar12 + 4);
            *puVar12 = *puVar7;
            *(undefined4 *)puVar7 = uVar6;
            *(undefined4 *)((int)puVar7 + 4) = uVar11;
            uVar6 = puVar43[1];
            *puVar35 = *puVar43;
            puVar35[1] = uVar6;
            uVar6 = puVar43[3];
            puVar35[2] = puVar43[2];
            puVar35[3] = uVar6;
            uVar6 = puVar21[1];
            uVar11 = *puVar13;
            uVar49 = puVar13[1];
            *puVar13 = *puVar21;
            puVar13[1] = uVar6;
            *puVar21 = uVar11;
            puVar21[1] = uVar49;
            uVar6 = puVar47[1];
            uVar11 = *puVar25;
            uVar49 = puVar25[1];
            *puVar25 = *puVar47;
            puVar25[1] = uVar6;
            *puVar47 = uVar11;
            puVar47[1] = uVar49;
            iVar32 = *(int *)(iVar9 + 0x470) + 1;
            if (*(int *)(iVar9 + 0x488) <= iVar32) goto LAB_001328ac;
            iVar52 = 0x11 << (uVar38 & 0xff);
            puVar7 = (undefined8 *)(*(int *)(iVar26 + 0x1038) + iVar32 * 0x60 + iVar30);
            puVar47 = (undefined4 *)(iVar52 + iVar58);
            uVar63 = *puVar7;
            puVar59 = (undefined8 *)(iVar24 + iVar52 + 8);
            puVar43 = (undefined4 *)(iVar52 + 8 + iVar58);
            *puVar7 = *(undefined8 *)(iVar24 + iVar52);
            *(undefined8 *)(iVar24 + iVar52) = uVar63;
            puVar7 = (undefined8 *)
                     (*(int *)(iVar9 + 0x470) * 0x60 + iVar30 + 0x68 + *(int *)(iVar26 + 0x1038));
            uVar6 = *(undefined4 *)puVar7;
            uVar11 = *(undefined4 *)((int)puVar7 + 4);
            *puVar7 = *puVar59;
            *(undefined4 *)puVar59 = uVar6;
            *(undefined4 *)((int)puVar59 + 4) = uVar11;
            uVar49 = puVar47[1];
            puVar25 = (undefined4 *)
                      (*(int *)(iVar9 + 0x470) * 0x60 + 0x60 + iVar19 + *(int *)(iVar26 + 0x1038));
            uVar6 = *puVar25;
            uVar11 = puVar25[1];
            *puVar25 = *puVar47;
            puVar25[1] = uVar49;
            *puVar47 = uVar6;
            puVar47[1] = uVar11;
            uVar6 = puVar43[1];
            puVar25 = (undefined4 *)
                      (iVar19 + *(int *)(iVar9 + 0x470) * 0x60 + 0x68 + *(int *)(iVar26 + 0x1038));
            uVar11 = *puVar25;
            uVar49 = puVar25[1];
            *puVar25 = *puVar43;
            puVar25[1] = uVar6;
            *puVar43 = uVar11;
            puVar43[1] = uVar49;
            uVar38 = *(uint *)(param_1 + 0xe88);
            iVar52 = local_34;
            goto LAB_001328b0;
          }
LAB_00133a00:
          if (!bVar62) {
LAB_001339ca:
            if (uVar38 != 0) {
              iVar41 = 0x28 << (uVar38 & 0xff);
              iVar50 = 9 << (uVar38 & 0xff);
              iVar60 = 0x18 << (uVar38 & 0xff);
              iVar32 = iVar60 + 8;
              iVar46 = 1 << (uVar38 & 0xff);
              iVar16 = iVar41 + 8;
              iVar40 = iVar50 + 8;
              goto LAB_00132ec8;
            }
          }
          else {
            if (uVar38 != 0) {
              iVar50 = 9 << (uVar38 & 0xff);
              iVar46 = 1 << (uVar38 & 0xff);
              iVar40 = iVar50 + 8;
              goto LAB_00132e4a;
            }
LAB_001327e6:
            uVar6 = *(undefined4 *)(iVar19 + 0x18);
            uVar11 = *(undefined4 *)(iVar19 + 0x1c);
            *(undefined8 *)(iVar19 + 0x18) = *(undefined8 *)(iVar24 + -7);
            *(undefined4 *)(iVar24 + -7) = uVar6;
            *(undefined4 *)(iVar24 + -3) = uVar11;
            uVar6 = *(undefined4 *)(iVar19 + 0x28);
            uVar11 = *(undefined4 *)(iVar19 + 0x2c);
            uVar49 = *(undefined4 *)(iVar58 + -3);
            *(undefined4 *)(iVar19 + 0x28) = *(undefined4 *)(iVar58 + -7);
            *(undefined4 *)(iVar19 + 0x2c) = uVar49;
            *(undefined4 *)(iVar58 + -7) = uVar6;
            *(undefined4 *)(iVar58 + -3) = uVar11;
          }
        }
        else {
          if (uVar38 != 0) {
            iVar30 = 8 << (uVar38 & 0xff);
            iVar40 = iVar30 + 8;
            goto LAB_00132d90;
          }
LAB_0013278e:
          uVar6 = *(undefined4 *)((int)puVar59 + 4);
          *(undefined4 *)(iVar32 + 1) = *(undefined4 *)puVar59;
          *(undefined4 *)(iVar32 + 5) = uVar6;
          uVar6 = *(undefined4 *)(puVar59 + 1);
          uVar11 = *(undefined4 *)((int)puVar59 + 0xc);
          puVar59[1] = *(undefined8 *)(iVar32 + 9);
          *(undefined4 *)(iVar32 + 9) = uVar6;
          *(undefined4 *)(iVar32 + 0xd) = uVar11;
          iVar30 = *(int *)(iVar9 + 0x470) + 1;
          if (*(int *)(iVar9 + 0x488) <= iVar30) goto LAB_00133a00;
          puVar7 = (undefined8 *)(iVar30 * 0x60 + *(int *)(iVar26 + 0x1038));
          uVar6 = *(undefined4 *)puVar7;
          uVar11 = *(undefined4 *)((int)puVar7 + 4);
          *puVar7 = *(undefined8 *)(iVar32 + 0x11);
          *(undefined4 *)(iVar32 + 0x11) = uVar6;
          *(undefined4 *)(iVar32 + 0x15) = uVar11;
          if (bVar62) goto LAB_001327e6;
        }
        uVar6 = *(undefined4 *)((int)puVar59 + 0x14);
        *(undefined4 *)(iVar24 + 1) = *(undefined4 *)(puVar59 + 2);
        *(undefined4 *)(iVar24 + 5) = uVar6;
        uVar6 = *(undefined4 *)(puVar59 + 3);
        uVar11 = *(undefined4 *)((int)puVar59 + 0x1c);
        puVar59[3] = *(undefined8 *)(iVar24 + 9);
        *(undefined4 *)(iVar24 + 9) = uVar6;
        *(undefined4 *)(iVar24 + 0xd) = uVar11;
        uVar6 = *(undefined4 *)((int)puVar59 + 0x24);
        *(undefined4 *)(iVar58 + 1) = *(undefined4 *)(puVar59 + 4);
        *(undefined4 *)(iVar58 + 5) = uVar6;
        uVar6 = *(undefined4 *)(puVar59 + 5);
        uVar11 = *(undefined4 *)((int)puVar59 + 0x2c);
        puVar59[5] = *(undefined8 *)(iVar58 + 9);
        *(undefined4 *)(iVar58 + 9) = uVar6;
        *(undefined4 *)(iVar58 + 0xd) = uVar11;
        iVar32 = *(int *)(iVar9 + 0x470) + 1;
        if (iVar32 < *(int *)(iVar9 + 0x488)) {
          puVar59 = (undefined8 *)(iVar32 * 0x60 + 0x10 + *(int *)(iVar26 + 0x1038));
          uVar6 = *(undefined4 *)puVar59;
          uVar11 = *(undefined4 *)((int)puVar59 + 4);
          *puVar59 = *(undefined8 *)(iVar24 + 0x11);
          *(undefined4 *)(iVar24 + 0x11) = uVar6;
          *(undefined4 *)(iVar24 + 0x15) = uVar11;
          uVar49 = *(undefined4 *)(iVar58 + 0x15);
          puVar25 = (undefined4 *)
                    (*(int *)(iVar9 + 0x470) * 0x60 + 0x80 + *(int *)(iVar26 + 0x1038));
          uVar6 = *puVar25;
          uVar11 = puVar25[1];
          *puVar25 = *(undefined4 *)(iVar58 + 0x11);
          puVar25[1] = uVar49;
          *(undefined4 *)(iVar58 + 0x11) = uVar6;
          *(undefined4 *)(iVar58 + 0x15) = uVar11;
          iVar52 = local_34;
        }
      }
LAB_001328ac:
      uVar38 = *(uint *)(param_1 + 0xe88);
      goto LAB_001328b0;
    }
    uVar38 = *(uint *)(param_1 + 0xe88);
    iVar24 = piVar65[iVar19];
    if (iVar19 == 0) goto LAB_0013238a;
    iVar40 = *(int *)(iVar30 + 0xe8c);
    iVar30 = iVar32;
  } while( true );
LAB_0013553c:
  pcVar56 = pcStack_44;
LAB_00135540:
  iVar9 = *(int *)(pcVar56 + 0x49c);
  iVar52 = iVar10;
  if (iVar9 == 0) goto LAB_00135676;
  goto LAB_0013554a;
}
