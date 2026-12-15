// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_0009777e、FUN_00080e00、FUN_0009ea74、FUN_0001c6ec，使用字符串 "/boot/System.map"，并访问全局量 LAB_000400cc，根据条件分支处理。
// 名称：FUN_0003ffa0
// 地址：0x3ffa0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0003ffa0(undefined4 param_1,undefined4 param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint extraout_r1;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  bool bVar19;
  bool bVar20;
  uint in_fpscr;
  undefined8 uVar21;
  double dVar22;
  double dVar23;
  undefined8 uVar24;
  ulonglong uVar25;
  int local_1f4;
  uint local_1f0;
  int iStack_1ec;
  uint local_1e8;
  uint uStack_1e4;
  undefined4 local_1d8;
  uint local_1d4;
  char *local_1d0;
  char *local_1cc;
  uint local_1c8;
  int iStack_1c4;
  uint local_1c0;
  int iStack_1bc;
  byte local_1b8 [8];
  undefined1 auStack_1b0 [128];
  undefined1 auStack_130 [128];
  undefined1 auStack_b0 [132];

  local_1cc = "/boot/System.map";
  local_1d8 = 0;
  local_1d0 = "/proc/profile";
  uVar3 = FUN_000911d4(param_2,"M:+m:p:nabsirv",&local_1d8,&local_1cc,&local_1d0);
  if ((uVar3 & 0x101) != 0) {
    if ((uVar3 & 1) == 0) {
      uVar13 = 1;
    }
    else {
      uVar13 = 4;
    }
    uVar4 = FUN_0009777e("/proc/profile",1);
    FUN_00080e00(uVar4,&local_1d8,uVar13);
    FUN_0009ea74(uVar4);
    return 0;
  }
  local_1d4 = 0x7fffffff;
  puVar5 = (uint *)FUN_0001c6ec(local_1d0,&local_1d4);
  local_1d4 = local_1d4 >> 2;
  if ((uVar3 & 8) == 0) {
    iVar18 = 0;
    iVar6 = 0;
    puVar14 = puVar5 + 1;
    while (puVar14 < puVar5 + local_1d4) {
      puVar15 = puVar14 + 1;
      uVar10 = *puVar14;
      if ((uVar10 & 0xffff0000) != 0) {
        iVar18 = iVar18 + 1;
      }
      puVar14 = puVar15;
      if ((uVar10 & 0xffff) != 0) {
        iVar6 = iVar6 + 1;
      }
    }
    if (iVar6 < iVar18) {
      FUN_000974ac("assuming reversed byte order, use -n to force native byte order");
      puVar15 = puVar5 + local_1d4;
      for (puVar14 = puVar5; puVar14 < puVar15; puVar14 = puVar14 + 1) {
        uVar10 = FUN_00090d42(*puVar14);
        *puVar14 = uVar10;
      }
    }
  }
  uVar10 = *puVar5;
  if ((int)(uVar3 << 0x18) < 0) {
    FUN_0008a950("Sampling_step: %u\n",uVar10);
    return 0;
  }
  iVar18 = 1;
  uVar13 = FUN_00080ebc(local_1cc);
  do {
    iVar6 = FUN_0009c6cc(auStack_1b0,0x80,uVar13);
    if (iVar6 == 0) {
LAB_000400cc:
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("can\'t find \"_stext\" in %s",local_1cc);
    }
    iVar6 = FUN_0009d07a(auStack_1b0,"%llx %s %s",&local_1c0,local_1b8,auStack_b0);
    if (iVar6 != 3) goto LAB_0004005c;
    iVar7 = FUN_0008b8ec(auStack_b0,"_stext");
    iVar6 = iStack_1bc;
    uVar2 = local_1c0;
    if (iVar7 == 0) {
      if (iStack_1bc != 0 || local_1c0 != 0) {
        uVar17 = 1;
        local_1f4 = 0;
        break;
      }
      goto LAB_000400cc;
    }
    iVar18 = iVar18 + 1;
  } while( true );
LAB_00040156:
  iVar7 = FUN_0009c6cc(auStack_1b0,0x80,uVar13);
  if (iVar7 == 0) {
LAB_00040196:
    FUN_0008a950("%6u *unknown*\n",puVar5[local_1d4 + 0x3fffffff]);
    dVar22 = (double)VectorUnsignedToFloat(local_1f4,(byte)(in_fpscr >> 0x16) & 3);
    if ((uVar3 & 0x200) == 0) {
      FUN_0008f9b4(local_1c0 - uVar2,(iStack_1bc - iVar6) - (uint)(local_1c0 < uVar2));
      FUN_0008a950("%6u %-40s %8.4f\n",local_1f4,"total");
    }
    else {
      dVar23 = (double)FUN_0008f9b4(local_1c0 - uVar2,
                                    (iStack_1bc - iVar6) - (uint)(local_1c0 < uVar2));
      FUN_0008a950("%016x %-40s %6u %8.4f\n",0,"total",local_1f4,dVar22 / dVar23);
    }
    return 0;
  }
  iVar7 = FUN_0009d07a(auStack_1b0,"%llx %s %s",&local_1c8,local_1b8,auStack_130);
  if (iVar7 != 3) {
LAB_0004005c:
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("%s(%i): wrong map line",local_1cc,iVar18);
  }
  if (((local_1b8[0] != 0x41) && (local_1b8[0] != 0x3f)) || (local_1f4 != 0)) {
    if (((local_1b8[0] | 0x20) != 0x74) && ((local_1b8[0] | 0x20) != 0x77)) goto LAB_00040196;
    if (local_1d4 <= uVar17) {
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("profile address out of range. Wrong map file?");
    }
    iVar7 = 0;
    uVar16 = uVar10 * (uVar17 - 1);
    bVar20 = false;
    while( true ) {
      uVar12 = local_1c8;
      uVar21 = VectorShiftRight(CONCAT44(uVar17,uVar17),0x20);
      uVar24 = FUN_0008f66c(local_1c8 - uVar2,(iStack_1c4 - iVar6) - (uint)(local_1c8 < uVar2),
                            uVar10,0);
      uVar8 = (uint)((ulonglong)uVar24 >> 0x20);
      uVar11 = (uint)((ulonglong)uVar21 >> 0x20);
      bVar19 = uVar8 <= uVar11;
      if (uVar11 == uVar8) {
        bVar19 = (uint)uVar24 <= (uint)uVar21;
      }
      if (bVar19) break;
      uVar12 = puVar5[uVar17];
      if (((uVar3 & 0x20) != 0) && ((uVar3 & 0x10) != 0 || uVar12 != 0)) {
        if (!bVar20) {
          FUN_0008a950("%s:\n",auStack_b0);
          uVar8 = extraout_r1;
        }
        FUN_0008a950("\t%llx\t%u\n",uVar8,uVar2 + uVar16,iVar6 + (uint)CARRY4(uVar2,uVar16),uVar12);
        bVar20 = true;
      }
      uVar17 = uVar17 + 1;
      iVar7 = iVar7 + uVar12;
      uVar16 = uVar16 + uVar10;
    }
    if ((uVar3 & 0x20) == 0) {
      if (((uVar3 & 0x10) != 0 || iVar7 != 0) && (uVar12 - local_1c0 != 0)) {
        dVar23 = (double)VectorUnsignedToFloat(uVar12 - local_1c0,(byte)(in_fpscr >> 0x16) & 3);
        dVar22 = (double)VectorUnsignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
        dVar22 = dVar22 / dVar23;
        if ((uVar3 & 0x200) == 0) {
          FUN_0008a950("%6u %-40s %8.4f\n",iVar7,auStack_b0,iStack_1bc,dVar22);
        }
        else {
          dVar23 = (double)CONCAT44(iVar7,auStack_b0);
          FUN_0008a950("%016llx %-40s %6u %8.4f\n",auStack_b0,local_1c0,iStack_1bc,auStack_b0,iVar7,
                       dVar22);
          dVar22 = dVar23;
        }
        if ((int)(uVar3 << 0x19) < 0) {
          uVar25 = FUN_0008f66c(local_1c0 - uVar2,(iStack_1bc - iVar6) - (uint)(local_1c0 < uVar2),
                                uVar10,0);
          iVar9 = (int)(uVar25 >> 0x20);
          local_1e8 = (uint)uVar25;
          uStack_1e4 = iVar9 + (uint)(0xfffffffe < local_1e8);
          lVar1 = (ulonglong)uVar10 * (uVar25 & 0xffffffff);
          uVar16 = (uint)lVar1;
          local_1f0 = uVar2 + uVar16;
          iStack_1ec = iVar6 + (int)((ulonglong)lVar1 >> 0x20) + iVar9 * uVar10 +
                       (uint)CARRY4(uVar2,uVar16);
          while( true ) {
            uVar4 = (undefined4)((ulonglong)dVar22 >> 0x20);
            local_1e8 = local_1e8 + 1;
            uVar21 = FUN_0008f66c(local_1c8 - uVar2,(iStack_1c4 - iVar6) - (uint)(local_1c8 < uVar2)
                                  ,uVar10,0);
            uVar16 = (uint)((ulonglong)uVar21 >> 0x20);
            bVar20 = uVar16 <= uStack_1e4;
            if (uStack_1e4 == uVar16) {
              bVar20 = (uint)uVar21 <= local_1e8;
            }
            if (bVar20) break;
            iVar9 = (iStack_1ec - iStack_1bc) - (uint)(local_1f0 < local_1c0);
            dVar22 = (double)CONCAT44(uVar4,auStack_b0);
            FUN_0008a950("\t%#llx\t%s+%#llx\t%u\n",iVar9,local_1f0,iStack_1ec,auStack_b0,uVar4,
                         local_1f0 - local_1c0,iVar9,puVar5[local_1e8]);
            uStack_1e4 = uStack_1e4 + (0xfffffffe < local_1e8);
            bVar20 = CARRY4(uVar10,local_1f0);
            local_1f0 = uVar10 + local_1f0;
            iStack_1ec = iStack_1ec + (uint)bVar20;
          }
        }
      }
    }
    else if ((uVar3 & 0x200) != 0 || iVar7 != 0) {
      FUN_0008a950(&DAT_000ac060,iVar7);
    }
    iVar18 = iVar18 + 1;
    local_1f4 = local_1f4 + iVar7;
    local_1c0 = local_1c8;
    iStack_1bc = iStack_1c4;
    FUN_0008b908(auStack_b0,auStack_130);
  }
  goto LAB_00040156;
}
