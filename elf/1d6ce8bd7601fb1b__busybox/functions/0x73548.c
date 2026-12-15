// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_000911d4、FUN_00096fc4、FUN_0008b908、FUN_00090238，使用字符串 "\r "，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_00073548
// 地址：0x73548
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00073548(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  undefined4 extraout_r1;
  int extraout_r1_00;
  char cVar13;
  int iVar14;
  char *pcVar15;
  undefined *puVar16;
  int iVar17;
  undefined8 uVar18;
  uint local_fc;
  uint local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  int local_e4;
  int local_e0;
  undefined1 auStack_c8 [56];
  int local_90 [4];
  uint local_80;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined1 auStack_40 [28];

  iVar1 = FUN_000976be(0x60);
  local_fc = 0;
  local_f8 = 0xe10;
  DAT_000d9a80 = iVar1;
  *(undefined4 *)(iVar1 + 0xc) = 0x78;
  uVar2 = FUN_000911d4(param_2,&LAB_000b85f4_1,(undefined4 *)(iVar1 + 0xc),&local_f8,iVar1 + 0x10,
                       &local_fc);
  if (*(uint *)(iVar1 + 0x10) < local_fc) {
    *(uint *)(iVar1 + 0x10) = local_fc;
  }
  if (*(int *)(iVar1 + 0xc) != 0 || local_f8 != 0) {
    if (local_f8 == 0) {
      local_f8 = 0x7fffffff;
    }
    iVar3 = FUN_00096fc4();
    *(uint *)(iVar1 + 8) = iVar3 + local_f8;
    if (local_f8 < *(uint *)(iVar1 + 0xc)) {
      *(uint *)(iVar1 + 0xc) = local_f8;
    }
  }
  FUN_0008b908(iVar1 + 0x3c,&LAB_000b7b38);
  FUN_0008b908(iVar1 + 0x58,&LAB_000b7b4e_1);
  iVar3 = FUN_00090238(0,0x9902d);
  *(int *)(iVar1 + 0x28) = iVar3;
  if (iVar3 == 0) {
    FUN_000812cc();
  }
  if ((uVar2 & 2) == 0) {
    DAT_000d91b0 = 0;
  }
  if ((int)(uVar2 << 0x1d) < 0) {
    FUN_000869d8(DAT_000d9a58,9,0x18);
    DAT_000d91b0 = DAT_000d91b0 | 2;
  }
  else if (DAT_000d91b0 == 0) goto LAB_0007361e;
  uVar9 = DAT_000d9a58;
  uVar4 = FUN_0009ecdc();
  DAT_000d9a58 = FUN_000974ee(&LAB_000b7b56_1,uVar9,uVar4);
LAB_0007361e:
  FUN_00097078(&DAT_00022000,1);
  FUN_000902ac(0,6,1);
  FUN_000902a0(0);
  FUN_000902ac(0,1,10);
  FUN_00073314(0x20303232);
  FUN_0009c042(0xe,FUN_00073258 + 1);
  puVar16 = *(undefined **)(param_2 + DAT_000d91f4 * 4);
  if (puVar16 != (undefined *)0x0) {
    iVar3 = FUN_000988be(puVar16);
    if (iVar3 == 0) {
      puVar16 = &DAT_000aa770;
    }
    FUN_00080d34(puVar16);
  }
LAB_00073670:
  do {
    while( true ) {
      iVar3 = DAT_000d9a80;
      FUN_0009ea28(*(undefined4 *)(DAT_000d9a80 + 0xc));
      FUN_0008603c(*(undefined4 *)(iVar3 + 0x30));
      local_90[0] = 0x2000;
      iVar5 = FUN_0008ffea(&DAT_000d9090,"\r\n",local_90);
      *(int *)(iVar3 + 0x30) = iVar5;
      if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000100e0();
      }
      iVar17 = local_90[0];
      if ((local_90[0] != 0) && (*(char *)(iVar5 + local_90[0] + -1) == '\n')) {
        iVar17 = local_90[0] + -1;
        if ((iVar17 != 0) && (*(char *)(iVar5 + local_90[0] + -2) == '\r')) {
          iVar17 = local_90[0] + -2;
        }
        *(undefined1 *)(iVar5 + iVar17) = 0;
      }
      iVar6 = FUN_0008b878(iVar5,0xff);
      iVar6 = iVar6 - iVar5;
      if (iVar6 < iVar17) {
        iVar10 = iVar6;
        do {
          iVar14 = iVar6;
          if ((*(char *)(iVar5 + iVar6) == -1) &&
             (iVar14 = iVar6 + 1, *(char *)(iVar5 + iVar14) != -1)) {
            iVar6 = iVar6 + 2;
          }
          else {
            cVar13 = *(char *)(iVar5 + iVar14);
            iVar6 = iVar14 + 1;
            if (cVar13 == '\0') {
              cVar13 = '\n';
            }
            *(char *)(iVar5 + iVar10) = cVar13;
            iVar10 = iVar10 + 1;
          }
        } while (iVar6 < iVar17);
        *(undefined1 *)(iVar5 + iVar10) = 0;
      }
      if (1 < *(uint *)(iVar3 + 0x10)) {
        FUN_00073210(iVar5);
      }
      puVar7 = (undefined1 *)FUN_0008b864(iVar5,0x20);
      if (puVar7 == (undefined1 *)0x0) {
        *(undefined4 *)(iVar3 + 0x34) = 0;
      }
      else {
        *(undefined1 **)(iVar3 + 0x34) = puVar7 + 1;
        *puVar7 = 0;
      }
      iVar3 = DAT_000d9a80;
      pbVar8 = (byte *)(iVar5 + -1);
      iVar5 = 0;
      while( true ) {
        pbVar8 = pbVar8 + 1;
        if (*pbVar8 == 0) break;
        iVar5 = (*pbVar8 & 0xdf) + iVar5 * 0x100;
      }
      if (iVar5 == 0x51554954) {
        FUN_00073314(0x20313232);
        return 0;
      }
      if ((iVar5 != 0x55534552) && (iVar5 != 0x50415353)) break;
      uVar9 = 0x20303332;
LAB_00073736:
      FUN_00073314(uVar9);
    }
    if ((iVar5 == 0x4e4f4f50) ||
       (((iVar5 == 0x54595045 || (iVar5 == 0x53545255)) || (iVar5 == 0x4d4f4445)))) {
LAB_00073776:
      uVar9 = 0x20303032;
      goto LAB_00073736;
    }
    if (iVar5 == 0x414c4c4f) {
      uVar9 = 0x20323032;
      goto LAB_00073736;
    }
    if (iVar5 == 0x53595354) {
      puVar7 = &LAB_000b7b5e;
      goto LAB_000737bc;
    }
    if ((iVar5 == 0x505744) || (iVar5 == 0x58505744)) {
      iVar3 = FUN_0001b0c8(0);
      if (iVar3 == 0) {
        iVar3 = FUN_00097514(&DAT_000a750b);
      }
      uVar9 = FUN_0009665a(" \"",iVar3,0x2222);
      FUN_0008603c(iVar3);
      FUN_00073374(0x373532,uVar9);
      goto LAB_00073800;
    }
    if (iVar5 == 0x435744) {
LAB_0007380c:
      FUN_00073340();
      goto LAB_00073670;
    }
    if (iVar5 == 0x43445550) {
      *(undefined1 **)(DAT_000d9a80 + 0x34) = &LAB_000ac7e8;
      goto LAB_0007380c;
    }
    if (iVar5 == 0x48454c50) {
      uVar9 = 0x343132;
LAB_000738ac:
      FUN_00073374(uVar9,&LAB_000b7b72);
      FUN_00073230(&LAB_000b7b7c_1);
      FUN_00073374(uVar9,&LAB_000b7ba8);
      goto LAB_00073670;
    }
    if (iVar5 == 0x46454154) {
      uVar9 = 0x313132;
      goto LAB_000738ac;
    }
    if (iVar5 == 0x4c495354) {
      uVar9 = 2;
LAB_000738d0:
      FUN_00073418(uVar9);
      goto LAB_00073670;
    }
    if (iVar5 == 0x4e4c5354) {
      uVar9 = 0;
      goto LAB_000738d0;
    }
    if ((iVar5 == 0x53495a45) || (iVar5 == 0x4d44544d)) {
      if ((*(int *)(DAT_000d9a80 + 0x34) == 0) ||
         ((iVar3 = FUN_0009c2f6(*(int *)(DAT_000d9a80 + 0x34),local_90), iVar3 != 0 ||
          ((local_80 & 0xf000) != 0x8000)))) {
LAB_000738f6:
        uVar9 = 0x20303535;
LAB_000738f8:
        FUN_000732e8(uVar9);
      }
      else {
        if (iVar5 == 0x53495a45) {
          FUN_0009d060(auStack_c8,&LAB_000b7bac,local_60,uStack_5c);
        }
        else {
          FUN_0008cd48(auStack_40,&local_f4);
          FUN_0009d060(auStack_c8,&LAB_000b7bb6_1,local_e0 + 0x76c,local_e4 + 1,local_e8,local_ec,
                       local_f0,local_f4);
        }
        puVar7 = auStack_c8;
LAB_000737bc:
        FUN_00073230(puVar7);
      }
      goto LAB_00073670;
    }
    if (iVar5 == 0x53544154) {
      if (*(int *)(iVar1 + 0x34) != 0) {
        uVar9 = 3;
        goto LAB_000738d0;
      }
      puVar7 = &LAB_000b7bd6;
      goto LAB_000737bc;
    }
    if (iVar5 == 0x50415356) {
      uVar2 = FUN_000731a8();
      if (*(short *)(*(int *)(DAT_000d9a80 + 0x28) + 4) == 2) {
        iVar3 = FUN_00090168(*(int *)(DAT_000d9a80 + 0x28) + 4);
      }
      else {
        iVar3 = FUN_00097514("0.0.0.0");
      }
      pcVar15 = (char *)(iVar3 + -1);
      while( true ) {
        pcVar15 = pcVar15 + 1;
        if (*pcVar15 == '\0') break;
        if (*pcVar15 == '.') {
          *pcVar15 = ',';
        }
      }
      uVar9 = FUN_000974ee(&LAB_000b7c02,iVar3,uVar2 >> 8,uVar2 & 0xff);
      FUN_0008603c(iVar3);
      FUN_00073230(uVar9);
    }
    else {
      if (iVar5 != 0x45505356) {
        if (iVar5 != 0x52455452) {
          if (iVar5 == 0x504f5254) {
            FUN_00071328();
            iVar3 = DAT_000d9a80;
            iVar5 = *(int *)(DAT_000d9a80 + 0x34);
            if ((iVar5 != 0) &&
               (puVar7 = (undefined1 *)FUN_0008bab0(iVar5,0x2c), puVar7 != (undefined1 *)0x0)) {
              *puVar7 = 0;
              uVar2 = FUN_00096e28(puVar7 + 1,0,10);
              piVar11 = (int *)FUN_000986b4();
              if ((*piVar11 == 0) &&
                 ((uVar2 < 0x100 &&
                  (puVar7 = (undefined1 *)FUN_0008bab0(iVar5,0x2c), puVar7 != (undefined1 *)0x0))))
              {
                *puVar7 = 0;
                uVar12 = FUN_00096e28(puVar7 + 1,0,10);
                if ((*piVar11 == 0) && (uVar12 < 0x100)) {
                  iVar5 = FUN_00090238(0,0x99013);
                  *(int *)(iVar3 + 0x2c) = iVar5;
                  uVar9 = FUN_00099060((uVar2 | uVar12 << 8) & 0xffff);
                  FUN_000901c4(iVar5 + 4,uVar9);
                  goto LAB_00073776;
                }
              }
            }
            uVar9 = 0x20303035;
            goto LAB_000738f8;
          }
          if (iVar5 == 0x52455354) {
            if (*(int *)(DAT_000d9a80 + 0x34) == 0) {
              uVar18 = 0;
            }
            else {
              uVar18 = FUN_0001a79c(*(int *)(DAT_000d9a80 + 0x34),10,0xffffffff,0x7fffffff,0);
            }
            *(undefined8 *)(iVar3 + 0x20) = uVar18;
            uVar9 = 0x20303533;
            goto LAB_00073736;
          }
          puVar7 = &LAB_000b7c60_1;
          goto LAB_000737bc;
        }
        iVar17 = *(int *)(DAT_000d9a80 + 0x20);
        iVar6 = *(int *)(DAT_000d9a80 + 0x24);
        *(undefined8 *)(DAT_000d9a80 + 0x20) = 0;
        iVar5 = FUN_000732c0();
        if (iVar5 != 0) {
          if ((*(int *)(iVar3 + 0x34) == 0) ||
             (iVar5 = FUN_00085074(*(int *)(iVar3 + 0x34),0x800), iVar5 < 0)) goto LAB_000738f6;
          iVar10 = FUN_0008a2ac(iVar5,local_90);
          if ((iVar10 == 0) && ((local_80 & 0xf000) == 0x8000)) {
            *(int *)(iVar3 + 4) = iVar5;
            FUN_0009740a(iVar5);
            if (iVar17 != 0 || iVar6 != 0) {
              FUN_00080db4(iVar5,extraout_r1,iVar17,iVar6,0);
            }
            uVar9 = FUN_000974ee(&LAB_000b7c32,*(undefined4 *)(iVar3 + 0x34),local_60,uStack_5c);
            iVar17 = FUN_000733c8();
            FUN_0008603c(uVar9);
            if (-1 < iVar17) {
              FUN_000977d8(iVar5,iVar17);
              FUN_0009ea74(iVar17);
              if (extraout_r1_00 < 0) {
                uVar9 = 0x20313534;
                goto LAB_00073a2a;
              }
              FUN_00073314(0x20363232);
            }
          }
          else {
            uVar9 = 0x20303535;
LAB_00073a2a:
            FUN_000732e8(uVar9);
          }
          FUN_0009ea74(iVar5);
          *(undefined4 *)(iVar3 + 4) = 0;
        }
        goto LAB_00073670;
      }
      uVar9 = FUN_000731a8();
      uVar9 = FUN_000974ee(&LAB_000b7c1a_1,uVar9);
      FUN_00073230();
    }
LAB_00073800:
    FUN_0008603c(uVar9);
  } while( true );
}
