// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_0009ecdc、FUN_0009d060、FUN_0009ce5c、FUN_00097564，使用字符串 "%%llu.%u"，并访问全局量 DAT_000d9090，根据条件分支处理。
// 名称：FUN_0007d860
// 地址：0x7d860
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0007d860(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char *pcVar10;
  uint uVar11;
  int unaff_r6;
  undefined8 uVar12;
  int local_ec;
  undefined1 auStack_c4 [4];
  undefined4 local_c0;
  undefined4 local_bc;
  undefined1 auStack_b8 [24];
  int aiStack_a0 [33];

  iVar1 = FUN_0008b934();
  uVar2 = FUN_0009ecdc();
  FUN_0009d060(auStack_b8,"%%llu.%u",uVar2);
  do {
    local_ec = 0;
    uVar11 = 0;
    iVar4 = 0;
    while( true ) {
      do {
        iVar3 = FUN_0009ce5c(&DAT_000d9090);
      } while (iVar3 == 0xd);
      if ((iVar3 == -1) || ((iVar3 == 10 && (iVar4 == 10)))) break;
      if ((uVar11 & 0xff) == 0) {
        local_ec = FUN_00097564(local_ec,uVar11 + 0x101);
      }
      *(char *)(local_ec + uVar11) = (char)iVar3;
      uVar11 = uVar11 + 1;
      iVar4 = iVar3;
    }
    if (local_ec == 0) {
      return 0;
    }
    *(undefined1 *)(local_ec + uVar11) = 0;
    iVar4 = local_ec;
    iVar3 = local_ec;
    while (iVar4 = FUN_0008b864(iVar4,10), iVar4 != 0) {
      iVar4 = iVar4 + 1;
      iVar7 = FUN_0008b990(iVar4,&LAB_000b7986,0xd);
      if (iVar7 == 0) {
        iVar3 = iVar4;
      }
    }
    uVar11 = 0;
    while( true ) {
      iVar4 = FUN_0008bedc(iVar3,&DAT_000bb1a7);
      aiStack_a0[uVar11] = iVar4;
      if (iVar4 == 0) break;
      if (uVar11 < 0x1f) {
        uVar11 = uVar11 + 1;
      }
      iVar3 = 0;
    }
    if (uVar11 == 0) {
      return 0;
    }
    pcVar5 = (char *)FUN_00096d04(aiStack_a0,&LAB_000b7986,"text/plain");
    iVar4 = FUN_0008b990(pcVar5,"multipart/",10);
    if (iVar4 == 0) {
      iVar4 = FUN_0008b7cc(pcVar5 + 10,"mixed");
      if (iVar4 != 0) {
        pcVar6 = "no support of content type \'%s\'";
        pcVar10 = pcVar5;
        goto LAB_0007d92c;
      }
      iVar4 = FUN_00096d04(aiStack_a0,"boundary",0);
      if (iVar4 == 0) {
        pcVar6 = "not found: \'%s\'";
        pcVar10 = "boundary";
LAB_0007d92c:
                    /* WARNING: Subroutine does not return */
        FUN_000974c8(pcVar6,pcVar10);
      }
      FUN_0007d860(iVar4,param_2);
    }
    else {
      uVar2 = FUN_00096d04(aiStack_a0,"charset","us-ascii");
      pcVar10 = (char *)FUN_00096d04(aiStack_a0,"Content-Transfer-Encoding:",&DAT_000bb20b);
      iVar4 = FUN_00096d04(aiStack_a0,"filename",0);
      if (iVar4 != 0) goto LAB_0007d9f2;
      uVar12 = FUN_00080540();
      uVar8 = (undefined4)((ulonglong)uVar12 >> 0x20);
      uVar8 = FUN_000974ee(auStack_b8,uVar8,(int)uVar12,uVar8);
      while (*(int *)(DAT_000d9a80 + 0xc) << 0x1e < 0) {
        FUN_00080e40(&local_c0);
        unaff_r6 = FUN_0009975c();
        if (unaff_r6 != 0) {
          FUN_0009ea74(local_c0);
          uVar2 = FUN_000976d4(local_bc);
          FUN_0009c042(0xd,1);
          goto LAB_0007da12;
        }
        FUN_0009ea74(local_bc);
        FUN_00097766(local_c0,0);
        FUN_000974de("CONTENT_TYPE",pcVar5);
        FUN_000974de("CHARSET",uVar2);
        FUN_000974de("ENCODING",pcVar10);
        FUN_000974de(&LAB_000a7d96,uVar8);
        FUN_000245a8(param_2);
LAB_0007d9f2:
        FUN_00097514();
        uVar8 = FUN_000978e6();
      }
      uVar9 = FUN_000974ee("%s%s",*param_2,uVar8);
      uVar2 = FUN_00080ea4(uVar9,"w");
      FUN_0008603c(uVar9);
LAB_0007da12:
      FUN_0008603c(uVar8);
      iVar4 = FUN_0008b7cc(pcVar10,"base64");
      if (iVar4 == 0) {
        FUN_00019a1c(&DAT_000d9090,uVar2,0x2d);
      }
      else {
        iVar4 = FUN_0008b7cc(pcVar10,&DAT_000bb20b);
        if ((iVar4 != 0) && (iVar4 = FUN_0008b7cc(pcVar10,&DAT_000bb23c), iVar4 != 0)) {
          pcVar6 = "encoding \'%s\' not supported";
          goto LAB_0007d92c;
        }
        while (pcVar5 = (char *)FUN_000911f0(&DAT_000d9090,auStack_c4), pcVar5 != (char *)0x0) {
          if (((*pcVar5 == '-') && (pcVar5[1] == '-')) &&
             (iVar4 = FUN_0008ba20(pcVar5 + 2,param_1,iVar1), iVar4 == 0)) goto LAB_0007da30;
          FUN_0009ca14(pcVar5,uVar2);
        }
      }
      pcVar5 = (char *)0x0;
LAB_0007da30:
      FUN_0009c61e(uVar2);
      if (*(int *)(DAT_000d9a80 + 0xc) << 0x1e < 0) {
        FUN_0009c042(0xd,0);
        uVar11 = FUN_0009724e(unaff_r6);
        if ((uVar11 & 0xff) != 0) {
          return (uVar11 & 0xff) + 0x14;
        }
      }
      if (((pcVar5 != (char *)0x0) && (pcVar5[iVar1 + 2] == '-')) && (pcVar5[iVar1 + 3] == '-')) {
        return 0;
      }
      FUN_0008603c(pcVar5);
    }
    FUN_0008603c(local_ec);
  } while( true );
}
