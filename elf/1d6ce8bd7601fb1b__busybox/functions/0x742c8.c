// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_00080d04、FUN_00097766、FUN_000911d4、FUN_000902da，使用字符串 "not found"，并访问全局量 DAT_000b3280，根据条件分支处理。
// 名称：FUN_000742c8
// 地址：0x742c8
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

uint FUN_000742c8(undefined4 param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  int *piVar3;
  undefined2 uVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined1 *puVar14;
  char *pcVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  char *local_48;
  undefined *local_44;
  undefined4 local_40;
  undefined4 local_3c [2];
  short local_34;
  byte local_32;

  local_44 = &DAT_000b3280;
  local_48 = (char *)0x0;
  piVar5 = (int *)FUN_000976be(0x1104);
  DAT_000d9a80 = piVar5;
  piVar5[0xc] = -1;
  uVar6 = FUN_00080d04(0x11,2,0);
  FUN_00097766(uVar6,3);
  uVar7 = FUN_000911d4(param_2,&LAB_000b8610,piVar5 + 0xc,local_3c,&local_44,&local_48);
  if ((uVar7 & 0x80) != 0) {
    iVar8 = FUN_000902da(local_3c[0],0,0x431);
    piVar5[0xe] = (int)(&DAT_0007a120 + iVar8 * 1000000);
  }
  piVar16 = piVar5 + 0x15;
  uVar6 = *(undefined4 *)(param_2 + DAT_000d91f4 * 4);
  puVar9 = (undefined1 *)FUN_000974ee(&LAB_000b7eda_1,local_44);
  DAT_000d9222 = 2;
  FUN_000973fc(piVar16,local_44);
  FUN_0009747a(3,0x8933,piVar16,puVar9,"not found");
  piVar5[3] = piVar5[0x19];
  FUN_00097786(3,0x8913,piVar16,&LAB_000b3c7c);
  uVar2 = *(ushort *)(piVar5 + 0x19);
  if (-1 < (int)((uint)uVar2 << 0x1f)) {
    pcVar15 = "is down";
LAB_0007438e:
                    /* WARNING: Subroutine does not return */
    FUN_000974c8(puVar9,pcVar15);
  }
  if ((uVar2 & 0x88) == 0) {
    iVar8 = FUN_0001be38(uVar6,uVar2 & 0x88,2,2);
    piVar5[1] = *(int *)(iVar8 + 8);
    if ((local_48 != (char *)0x0) && (iVar8 = FUN_0009907e(local_48,piVar5), iVar8 == 0)) {
      puVar9 = &LAB_000b7efa_1;
      pcVar15 = local_48;
      goto LAB_0007438e;
    }
    uVar7 = DAT_000d9a98;
    if (((DAT_000d9a98 & 3) == 1) && (*piVar5 == 0)) {
      *piVar5 = piVar5[1];
    }
    if ((-1 < (int)(uVar7 << 0x1e)) || (*piVar5 != 0)) {
      uVar6 = FUN_00080d04(2,2,0);
      FUN_0001b1b8(uVar6,local_44);
      *(undefined2 *)(piVar5 + 0x1d) = 2;
      piVar16 = piVar5 + 0x1d;
      if (*piVar5 == 0) {
        uVar4 = FUN_00099060(0x401);
        *(undefined2 *)((int)piVar5 + 0x76) = uVar4;
        piVar5[0x1e] = piVar5[1];
        iVar8 = FUN_0009029a(uVar6,5);
        if (iVar8 != 0) {
          FUN_000977ac("setsockopt(%s)",&LAB_000b7f14_1);
        }
        FUN_0001b184(uVar6,piVar16,0x10);
        local_3c[0] = 0x10;
        FUN_0009902c(uVar6,piVar16,local_3c);
        if ((short)piVar5[0x1d] != 2) {
                    /* WARNING: Subroutine does not return */
          FUN_000974c8(&LAB_000b7f22);
        }
        *piVar5 = piVar5[0x1e];
      }
      else {
        piVar5[0x1e] = *piVar5;
        FUN_00080cf0(uVar6,piVar16,0x10);
      }
      FUN_0009ea74(uVar6);
    }
    *(undefined2 *)(piVar5 + 2) = 0x11;
    piVar16 = piVar5 + 2;
    uVar4 = FUN_00099060(0x806);
    *(undefined2 *)((int)piVar5 + 10) = uVar4;
    FUN_00080cf0(3,piVar16,0x14);
    local_3c[0] = 0x14;
    FUN_0009902c(3,piVar16,local_3c);
    if (*(char *)((int)piVar5 + 0x13) != '\0') {
      piVar5[7] = *piVar16;
      piVar5[8] = piVar5[3];
      piVar5[9] = piVar5[4];
      piVar5[10] = piVar5[5];
      piVar5[0xb] = piVar5[6];
      FUN_0008b6e8(piVar5 + 10,0xffffffff,*(char *)((int)piVar5 + 0x13));
      if (-1 < (int)(DAT_000d9a98 << 0x1c)) {
        uVar6 = FUN_0008760c(piVar5[1]);
        FUN_0008a950(&LAB_000b7f5a,uVar6);
        uVar6 = FUN_0008760c(*piVar5);
        FUN_0008a950(" from %s %s\n",uVar6,local_44);
      }
      piVar16 = piVar5 + 0x21;
      FUN_0009bf84(piVar16,0xe);
      FUN_0009bf84(piVar16,2);
      FUN_000970da(2,FUN_00073150 + 1);
      FUN_000970da(0xe,FUN_000741d0 + 1);
      FUN_000741d0();
      do {
        do {
          while( true ) {
            local_40 = 0x14;
            FUN_0009c074(1,piVar16,0);
            piVar10 = (int *)FUN_00099526(3,piVar5 + 0x41,0x1000,0,local_3c,&local_40);
            FUN_0009c074(0,piVar16);
            if (-1 < (int)piVar10) break;
            FUN_000977ac("recvfrom");
          }
        } while (2 < local_32);
        uVar2 = *(ushort *)((int)piVar5 + 0x10a);
        uVar7 = FUN_00099060(1);
        if (uVar2 != uVar7) goto LAB_00074752;
        do {
          uVar2 = *(ushort *)(piVar5 + 0x41);
          uVar7 = FUN_00099060(local_34);
          if ((((uVar2 != uVar7) &&
               ((local_34 != 0x306 ||
                (uVar2 = *(ushort *)(piVar5 + 0x41), uVar7 = FUN_00099060(1), uVar2 != uVar7)))) ||
              (uVar2 = *(ushort *)((int)piVar5 + 0x106), uVar11 = FUN_00099060(0x800),
              uVar7 = DAT_000d9a98, piVar3 = DAT_000d9a80, uVar2 != uVar11)) ||
             (((*(char *)((int)piVar5 + 0x109) != '\x04' ||
               (uVar11 = (uint)*(byte *)(piVar5 + 0x42),
               uVar11 != *(byte *)((int)DAT_000d9a80 + 0x13))) ||
              ((int)piVar10 < (int)((uVar11 + 4) * 2 + 8))))) break;
          piVar10 = piVar5 + 0x43;
          iVar8 = *(int *)((int)piVar10 + uVar11);
          if (iVar8 != DAT_000d9a80[1]) break;
          iVar17 = *(int *)((int)piVar10 + (uVar11 + 2) * 2);
          if ((DAT_000d9a98 & 2) == 0) {
            if ((iVar17 != *DAT_000d9a80) ||
               (iVar12 = FUN_0008b2c4(uVar11 + 4 + (int)piVar10,DAT_000d9a80 + 5), iVar12 != 0))
            break;
          }
          else {
            iVar12 = FUN_0008b2c4(piVar10,DAT_000d9a80 + 5);
            if ((iVar12 == 0) || ((*piVar3 != 0 && (iVar17 != *piVar3)))) break;
          }
          if ((uVar7 & 8) == 0) {
            puVar9 = &LAB_000b7ed0_1;
            if (local_32 != 0) {
              puVar9 = &LAB_000b7ed4_1;
            }
            uVar2 = *(ushort *)((int)piVar5 + 0x10a);
            uVar7 = FUN_00099060(2);
            pcVar15 = "ply";
            if (uVar2 != uVar7) {
              pcVar15 = "quest";
            }
            uVar6 = FUN_0008760c(iVar8);
            uVar7 = (uint)*(byte *)((int)piVar5 + 0x111);
            uVar11 = (uint)*(byte *)(piVar5 + 0x44);
            uVar13 = (uint)*(byte *)((int)piVar5 + 0x10f);
            FUN_0008a950("%scast re%s from %s [%02x:%02x:%02x:%02x:%02x:%02x]",puVar9,pcVar15,uVar6,
                         (char)piVar5[0x43],*(undefined1 *)((int)piVar5 + 0x10d),
                         *(undefined1 *)((int)piVar5 + 0x10e),uVar13,uVar11,uVar7);
            iVar8 = *piVar3;
            if (iVar17 != iVar8) {
              uVar6 = FUN_0008760c(iVar17);
              FUN_0008a950("for %s",uVar6);
            }
            bVar1 = *(byte *)(piVar5 + 0x42);
            iVar18 = (int)piVar10 + bVar1 + 4;
            iVar12 = FUN_0008b2c4(iVar18,piVar3 + 5);
            if (iVar12 != 0) {
              if (iVar17 == iVar8) {
                FUN_0008a950(" for");
              }
              FUN_0008a950(" [%02x:%02x:%02x:%02x:%02x:%02x]",
                           *(undefined1 *)((int)piVar10 + bVar1 + 4),*(undefined1 *)(iVar18 + 1),
                           *(undefined1 *)(iVar18 + 2),*(undefined1 *)(iVar18 + 3),
                           *(undefined1 *)(iVar18 + 4),*(undefined1 *)(iVar18 + 5),uVar13,uVar11,
                           uVar7);
            }
            if (piVar3[0xd] == 0) {
              FUN_0008f540(" UNSOLICITED?");
            }
            else {
              iVar8 = FUN_00080540();
              FUN_0008a950(&DAT_000b7fa5,(uint)(iVar8 - piVar3[0xd]) / 1000,
                           (uint)(iVar8 - piVar3[0xd]) % 1000);
            }
            FUN_00097222();
          }
          piVar3 = DAT_000d9a80;
          DAT_000d9a80[0x12] = DAT_000d9a80[0x12] + 1;
          if (local_32 != 0) {
            piVar3[0x13] = piVar3[0x13] + 1;
          }
          uVar2 = *(ushort *)((int)piVar5 + 0x10a);
          uVar11 = FUN_00099060(1);
          uVar7 = DAT_000d9a98;
          if (uVar2 == uVar11) {
            piVar3[0x14] = piVar3[0x14] + 1;
          }
          if ((uVar7 & 0x10) == 0) {
            if ((uVar7 & 0x20) == 0) {
              FUN_0009d99a(piVar3 + 10,piVar10,*(undefined1 *)((int)piVar3 + 0x13));
              DAT_000d9a98 = uVar7 | 0x40;
            }
            break;
          }
          FUN_00073150();
LAB_00074752:
          uVar2 = *(ushort *)((int)piVar5 + 0x10a);
          uVar7 = FUN_00099060(2);
        } while (uVar2 == uVar7);
      } while( true );
    }
    puVar14 = &LAB_000b7f3a_1;
  }
  else {
    puVar14 = &LAB_000b7eec;
  }
  FUN_000974ac(puVar9,puVar14);
  return ~DAT_000d9a98 & 2;
}
