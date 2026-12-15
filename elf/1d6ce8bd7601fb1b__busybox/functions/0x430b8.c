// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097610、FUN_00090344、FUN_0009c39c、FUN_00080d34、FUN_0008b8ec，使用字符串 "/etc/mdev.conf"，并访问全局量 DAT_000d923c，根据条件分支处理。
// 名称：FUN_000430b8
// 地址：0x430b8
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000430b8(undefined4 param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 extraout_r1;
  char *pcVar13;
  undefined1 *puVar14;
  int iVar15;
  int extraout_r3;
  undefined1 *puVar16;
  uint unaff_r8;
  char local_c0 [16];
  uint local_b0;
  uint uStack_ac;

  uVar2 = FUN_00097610(0x1080);
  DAT_000d923c = "/etc/mdev.conf";
  FUN_00090344();
  FUN_0009c39c(0);
  FUN_00080d34(&DAT_000ad026);
  if ((*(int *)(param_2 + 4) != 0) &&
     (iVar3 = FUN_0008b8ec(*(int *)(param_2 + 4),&DAT_000a7715), iVar3 == 0)) {
    DAT_000d9244 = FUN_000976be(0x40);
    FUN_00080ca4(&DAT_000aa770,&local_b0);
    DAT_000d9228 = uStack_ac & 0xfffff000 | local_b0 >> 8 & 0xfff;
    DAT_000d922c = local_b0 & 0xff | local_b0 >> 0xc & 0xffffff00 | uStack_ac << 0x14;
    FUN_00098612("ACTION=add");
    FUN_0001c508(&DAT_000ad022,3,&LAB_000434d4_1,&LAB_000949ae_1,uVar2,0);
    return 0;
  }
  uVar4 = FUN_00084db4("DEVNAME");
  DAT_000d9234 = FUN_00084db4("SUBSYSTEM");
  iVar3 = FUN_00084db4("ACTION");
  iVar5 = FUN_00084db4("DEVPATH");
  if ((iVar3 == 0) || (iVar5 == 0)) {
    FUN_000812cc();
  }
  puVar6 = (undefined1 *)FUN_00084db4("FIRMWARE");
  iVar7 = FUN_00084db4("SEQNUM");
  iVar8 = FUN_00097a02(&DAT_000af18c,iVar3);
  iVar9 = FUN_0009ecdc();
  iVar10 = FUN_00085074("mdev.log",0x401);
  if (-1 < iVar10) {
    FUN_00097766(iVar10,2);
    uVar11 = DAT_000d9a58;
    DAT_000d9230 = 2;
    if (iVar7 == 0) {
      iVar10 = FUN_0008074c(iVar9);
    }
    else {
      iVar10 = iVar7;
    }
    DAT_000d9a58 = FUN_000974ee("%s[%s]",uVar11,iVar10);
  }
  if (iVar7 != 0) {
    iVar10 = 0x3e;
    unaff_r8 = FUN_0009d4a6(iVar7);
    FUN_0009bff2(&local_b0);
    iVar7 = -1;
    FUN_0009bf84(&local_b0,0x11);
    FUN_0009c074(0,&local_b0);
    bVar1 = true;
    do {
      iVar15 = iVar7 + 1;
      if (iVar15 == 0) {
        iVar7 = FUN_00085074("mdev.seq",2);
        if (iVar7 < 0) goto LAB_0004328a;
        FUN_00097402();
        iVar15 = extraout_r3;
      }
      iVar15 = FUN_0009ee6c(iVar7,local_c0,0xd,iVar15,0);
      if (iVar15 < 0) {
LAB_00043234:
        FUN_0009ea74(iVar7);
        iVar7 = -1;
        goto LAB_0004328a;
      }
      local_c0[iVar15] = '\0';
      if ((local_c0[0] == '\n') || (local_c0[0] == '\0')) {
        uVar11 = FUN_0008074c(unaff_r8);
        FUN_0009774c(iVar7,uVar11);
        FUN_00080db4(iVar7,extraout_r1,0,0,0);
        if (1 < DAT_000d9230) {
          FUN_000974ac("first seq written");
        }
        goto LAB_0004328a;
      }
      uVar12 = FUN_0009d4a6(local_c0);
      if (unaff_r8 == uVar12) goto LAB_0004328a;
      if (unaff_r8 < uVar12) goto LAB_00043234;
      if ((bVar1) && (1 < DAT_000d9230)) {
        uVar11 = FUN_00042954();
        FUN_000974ac("%s mdev.seq=\'%s\', need \'%u\'",uVar11,local_c0,unaff_r8);
      }
      iVar15 = FUN_0009c0d6(&local_b0,0,&DAT_000a351c);
      if ((iVar15 < 0) && (iVar10 = iVar10 + -1, iVar10 == 0)) goto code_r0x00043384;
      bVar1 = false;
    } while( true );
  }
  iVar7 = -1;
LAB_00043294:
  if (DAT_000d9230 != 0) {
    uVar11 = FUN_00042954();
    if (puVar6 == (undefined1 *)0x0) {
      puVar16 = &DAT_000a750b;
      puVar14 = &DAT_000a750b;
    }
    else {
      puVar16 = &DAT_000ad003;
      puVar14 = puVar6;
    }
    FUN_000974ac("%s ACTION:%s SUBSYSTEM:%s DEVNAME:%s DEVPATH:%s%s%s",uVar11,iVar3,DAT_000d9234,
                 uVar4,iVar5,puVar16,puVar14);
  }
  FUN_0009d046(uVar2,0x1000,"/sys%s",iVar5);
  if (iVar8 == 1) {
    if (puVar6 == (undefined1 *)0x0) {
      FUN_000429d0(uVar4,uVar2,1);
    }
  }
  else {
    FUN_000429d0(uVar4,uVar2,iVar8);
    if ((iVar8 == 0) && (puVar6 != (undefined1 *)0x0)) {
      iVar3 = FUN_0009ea58("/lib/firmware");
      if (iVar3 == 0) {
        iVar3 = FUN_00085074(puVar6,0);
      }
      else {
        iVar3 = -1;
      }
      iVar5 = 0x1e;
      FUN_00080d34(uVar2);
      do {
        iVar8 = FUN_00085074("loading",1);
        if (-1 < iVar8) {
          if (iVar3 < 0) {
LAB_00043468:
            pcVar13 = "-1";
            uVar2 = 2;
          }
          else {
            iVar5 = FUN_000971dc(iVar8,"1",1);
            if ((iVar5 != 1) || (iVar5 = FUN_00085074("data",1), iVar5 < 0)) break;
            iVar3 = FUN_000977d8(iVar3);
            if (iVar3 < 1) goto LAB_00043468;
            pcVar13 = "0";
            uVar2 = 1;
          }
          FUN_000971dc(iVar8,pcVar13,uVar2);
          break;
        }
        FUN_0009ef76(1);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      FUN_00080d34(&DAT_000ad026);
    }
  }
  if (DAT_000d9230 != 0) {
    uVar2 = FUN_00042954();
    FUN_000974ac("%s exiting",uVar2);
  }
  if (-1 < iVar7) {
    uVar2 = FUN_0008074c(unaff_r8 + 1);
    iVar3 = 0;
    FUN_0009774c(iVar7,uVar2);
    while (iVar3 = FUN_0001cd28(iVar3,0x80), iVar3 != 0) {
      iVar5 = *(int *)(iVar3 + 0x2c);
      if ((iVar9 != iVar5) && (*(int *)(iVar3 + 0xc) != 0)) {
        uVar2 = FUN_00097984();
        iVar7 = FUN_0008b8ec(uVar2,&DAT_000ad110);
        if (iVar7 == 0) {
          FUN_0009bf00(iVar5,0x11);
        }
      }
    }
  }
  return 0;
code_r0x00043384:
  if (DAT_000d9230 != 0) {
    FUN_000974ac("%s mdev.seq=\'%s\'","timed out",local_c0);
  }
LAB_0004328a:
  FUN_0009c074(1,&local_b0,0);
  goto LAB_00043294;
}
