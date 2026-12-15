// 功能：功能未能确认；可见对 sqlite3_log、sqlite3_free 的调用。
// rea decompile_all
// name: FUN_0018343c
// address: 0x18343c
// body: available
// range: 0x18343c-0x187bbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0018343c(ushort *******param_1,ushort ******param_2,undefined8 *param_3)

{
  ushort *puVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  ushort uVar5;
  ushort *******pppppppuVar6;
  bool bVar7;
  undefined1 uVar8;
  short sVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  ushort ******ppppppuVar16;
  undefined8 uVar17;
  ushort ******ppppppuVar18;
  ulong uVar19;
  undefined8 uVar20;
  ushort ******ppppppuVar21;
  void *pvVar22;
  undefined1 *puVar23;
  int *piVar24;
  undefined2 *puVar25;
  long lVar26;
  byte *pbVar27;
  byte *pbVar28;
  ushort *****pppppuVar29;
  ushort ****ppppuVar30;
  ulong *puVar31;
  ulong uVar32;
  long lVar33;
  undefined8 *puVar34;
  int *piVar35;
  char *pcVar36;
  ushort ****ppppuVar37;
  long extraout_x8;
  undefined8 extraout_x9;
  int extraout_w11;
  int extraout_w11_00;
  undefined8 extraout_x12;
  undefined8 extraout_x12_00;
  long extraout_x13;
  long extraout_x13_00;
  int extraout_w14;
  uint uVar38;
  uint uVar39;
  ushort *****pppppuVar40;
  long lVar41;
  ushort ******ppppppuVar42;
  undefined8 uVar43;
  ushort *puVar44;
  undefined8 uVar45;
  ulong uVar46;
  ushort *puVar47;
  ushort *******pppppppuVar48;
  long lVar49;
  ushort ******ppppppuVar50;
  int iVar51;
  undefined8 *puVar52;
  ulong in_stack_fffffffffffff4f0;
  ulong in_stack_fffffffffffff500;
  undefined7 uVar53;
  undefined1 local_a70;
  ushort local_a6c;
  ushort *****local_a58;
  ulong local_a48;
  int local_a40;
  int local_a3c;
  ushort ******local_a30;
  uint uStack_a1c;
  ushort *local_a18;
  ushort *local_a10;
  ushort *local_a08;
  undefined8 local_a00;
  ushort ******local_9f8;
  undefined4 local_9f0;
  undefined4 uStack_9ec;
  ushort ******local_9e8;
  int local_9e0;
  ushort *******local_9d8;
  undefined8 local_9d0;
  uint local_9c8;
  undefined8 local_9c0;
  char *local_9b8;
  undefined8 local_9b0;
  int local_9a8;
  int iStack_9a4;
  int local_9a0;
  undefined4 uStack_99c;
  uint local_998;
  undefined4 uStack_994;
  undefined4 local_990;
  undefined4 uStack_98c;
  char *local_988;
  ushort *******local_980;
  ushort *local_978;
  ushort *******local_970;
  ushort local_968 [1188];
  ushort auStack_20 [12];
  ushort *local_8;
  
  ppppppuVar16 = *param_1;
  local_a40 = *(int *)(ppppppuVar16 + 0x10);
  if (*(int *)(ppppppuVar16 + 0x17) == 0) {
    *(undefined4 *)(ppppppuVar16 + 0x2b) = 0;
  }
  local_968[0] = 0;
  local_968[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[0x26] = param_2;
  local_978 = local_968;
  local_8 = auStack_20;
  local_a30 = param_2;
  local_970 = param_1;
LAB_001834bc:
  do {
    local_a3c = FUN_0011f308(local_a30,&uStack_a1c);
    uVar39 = uStack_a1c;
    local_a40 = local_a40 - local_a3c;
    if (local_a40 < 0) {
      uVar15 = 0x12;
LAB_001834e0:
      *(undefined4 *)(param_1 + 3) = uVar15;
LAB_001834e8:
      while (local_968 < local_978) {
        puVar44 = local_978 + 4;
        puVar1 = local_978 + 1;
        local_978 = local_978 + -0xc;
        FUN_0012e19c(local_970,*puVar1,puVar44);
      }
      if (*(char *)((long)ppppppuVar16 + 0x61) != '\0') {
        *(undefined4 *)(param_1 + 3) = 7;
      }
      if ((*(int *)(param_1 + 3) != 0x65 && *(int *)(param_1 + 3) != 0) &&
         (param_1[1] == (ushort ******)0x0)) {
        uVar17 = FUN_0011f9e4();
        ppppppuVar18 = (ushort ******)FUN_00149c7c(ppppppuVar16,"%s",uVar17);
        param_1[1] = ppppppuVar18;
      }
      ppppppuVar18 = param_1[1];
      if (ppppppuVar18 != (ushort ******)0x0) {
        *param_3 = ppppppuVar18;
        sqlite3_log(*(undefined4 *)(param_1 + 3),"%s in \"%s\"",ppppppuVar18,param_1[0x26]);
        param_1[1] = (ushort ******)0x0;
      }
      param_1[0x26] = local_a30;
      if (((param_1[2] != (ushort ******)0x0) && (0 < *(int *)(param_1 + 6))) &&
         (*(char *)((long)param_1 + 0x1e) == '\0')) {
        FUN_00128638();
        param_1[2] = (ushort ******)0x0;
      }
      if (*(char *)((long)param_1 + 0x1e) == '\0') {
        FUN_001269e8(ppppppuVar16,param_1[0x12]);
        *(undefined4 *)(param_1 + 0x11) = 0;
        param_1[0x12] = (ushort ******)0x0;
      }
      sqlite3_free(param_1[0x2d]);
      if (*(char *)((long)param_1 + 0x10c) == '\0') {
        FUN_0012d8d8(ppppppuVar16,param_1[0x27]);
      }
      if (*(byte *)((long)param_1 + 0x10c) < 2) {
        FUN_0012dbb0(ppppppuVar16,param_1[0x29]);
      }
      if (param_1[0x31] != (ushort ******)0x0) {
        FUN_0012daa8(ppppppuVar16);
      }
      FUN_001269e8(ppppppuVar16,param_1[0x24]);
      while (param_1[0x13] != (ushort ******)0x0) {
        param_1[0x13] = (ushort ******)*param_1[0x13];
        FUN_001269a0(ppppppuVar16);
      }
      while (param_1[0x2e] != (ushort ******)0x0) {
        param_1[0x2e] = (ushort ******)param_1[0x2e][0xf];
        FUN_0012d8d8(ppppppuVar16);
      }
      return ppppppuVar18 != (ushort ******)0x0;
    }
    if (0x97 < (int)uStack_a1c) {
      if (*(int *)(ppppppuVar16 + 0x2b) != 0) {
        uVar15 = 9;
        goto LAB_001834e0;
      }
      if (uStack_a1c == 0xac) {
        local_a30 = (ushort ******)((long)local_a30 + (long)local_a3c);
        goto LAB_001834bc;
      }
      if (*(char *)local_a30 == '\0') {
        if (extraout_w14 == 1) {
          uStack_a1c = 0;
        }
        else {
          if (extraout_w14 == 0) goto LAB_001834e8;
          uStack_a1c = 1;
        }
        local_a3c = 0;
        goto LAB_001836e8;
      }
      if (uStack_a1c == 0x98) {
        local_a18 = (ushort *)((long)local_a30 + 6);
        iVar11 = FUN_0011f920(&local_a18);
        if (iVar11 != 0x3b) goto LAB_00183858;
        iVar11 = FUN_0011f920(&local_a18);
        bVar7 = iVar11 == 0x18;
LAB_0018386c:
        if (!bVar7) goto LAB_00183858;
      }
      else {
        if (uStack_a1c == 0x99) {
          local_a10 = (ushort *)((long)local_a30 + 4);
          if (extraout_w14 == 0x17) {
            iVar11 = FUN_0011f920(&local_a10);
            bVar7 = iVar11 == 0x3b || iVar11 == 0x16;
            goto LAB_0018386c;
          }
        }
        else {
          if (uStack_a1c != 0x9a) {
            FUN_001454c0(param_1,"unrecognized token: \"%.*s\"",local_a3c,local_a30);
            goto LAB_001834e8;
          }
          local_a08 = (ushort *)((long)local_a30 + 6);
          if (extraout_w14 == 0x17) {
            iVar11 = FUN_0011f920(&local_a08);
            bVar7 = iVar11 == 0x16;
            goto LAB_0018386c;
          }
        }
LAB_00183858:
        uVar39 = 0x3b;
      }
      uStack_a1c = uVar39;
    }
LAB_001836e8:
    pppppppuVar6 = local_970;
    uVar39 = uStack_a1c;
    param_1[0x1f] = local_a30;
    *(int *)(param_1 + 0x20) = local_a3c;
    uVar19 = (ulong)*local_978;
    do {
      pppppppuVar48 = local_970;
      puVar1 = local_978;
      iVar12 = iStack_9a4;
      iVar11 = local_9a8;
      local_a6c = (ushort)uVar39;
      uVar38 = uVar39 & 0xffff;
      if ((uint)uVar19 < 0x209) {
        uVar10 = uVar38;
        while( true ) {
          uVar2 = (ushort)(&DAT_001ae04c)[uVar19] + uVar10;
          if ((uVar2 < 0x7e3) && (*(ushort *)(&DAT_001ae45e + (long)(int)uVar2 * 2) == uVar10)) {
            uVar19 = (ulong)*(ushort *)(&DAT_001af424 + (long)(int)uVar2 * 2);
            goto LAB_0018379c;
          }
          if ((0x5a < uVar10) || (*(ushort *)(&DAT_001aaf80 + (long)(int)uVar10 * 2) == 0)) break;
          uVar10 = (uint)*(ushort *)(&DAT_001aaf80 + (long)(int)uVar10 * 2);
        }
        uVar2 = (ushort)(&DAT_001ae04c)[uVar19] + 0x5b;
        if ((uVar2 < 0x7e3) &&
           ((*(short *)(&DAT_001ae45e + (long)(int)uVar2 * 2) == 0x5b && (uVar10 != 0)))) {
          uVar19 = (ulong)*(ushort *)(&DAT_001af424 + (long)(int)uVar2 * 2);
        }
        else {
          uVar19 = (ulong)(ushort)(&DAT_001b03d6)[uVar19];
        }
      }
LAB_0018379c:
      uVar10 = (uint)uVar19;
      if (uVar10 < 0x466) {
        if (uVar10 < 0x463) {
          if (local_8 < local_978 + 0xc) {
            FUN_00145590(&local_978);
          }
          else {
            if (0x208 < uVar10) {
              uVar10 = uVar10 + 0x172 & 0xffff;
            }
            local_978[0xc] = (ushort)uVar10;
            local_978[0xd] = local_a6c;
            *(ushort *******)(local_978 + 0x10) = local_a30;
            *(int *)(local_978 + 0x14) = local_a3c;
            local_978 = local_978 + 0xc;
          }
        }
        else if (uVar10 == 0x464) {
          local_978 = local_978 + -0xc;
        }
        else {
          local_9a8 = (int)local_a30;
          iStack_9a4 = (int)((ulong)local_a30 >> 0x20);
          local_9a0 = local_a3c;
          local_9e8 = local_a30;
          local_9e0 = local_a3c;
          if (*(char *)local_a30 == '\0') {
            FUN_001454c0(local_970,"incomplete input");
          }
          else {
            FUN_001454c0(local_970,"near \"%T\": syntax error",&local_9e8);
          }
          local_970 = pppppppuVar48;
          FUN_0012e19c(pppppppuVar48,uVar38,&local_9a8);
        }
        break;
      }
      uVar10 = uVar10 - 0x466;
      if (((&DAT_001b07ea)[(ulong)uVar10 * 4] == '\0') && (local_8 <= local_978)) {
        FUN_00145590(&local_978);
        uVar19 = 0;
      }
      else {
        uVar38 = (uint)(in_stack_fffffffffffff4f0 >> 0x20);
        uVar53 = (undefined7)(in_stack_fffffffffffff500 >> 8);
        local_9a8 = (int)pppppppuVar6;
        iVar13 = local_9a8;
        iStack_9a4 = (int)((ulong)pppppppuVar6 >> 0x20);
        iVar51 = iStack_9a4;
        local_9a8 = iVar11;
        iStack_9a4 = iVar12;
        switch(uVar10) {
        case 0:
          *(undefined1 *)((long)pppppppuVar6 + 0x10b) = 1;
          break;
        case 1:
          *(undefined1 *)((long)pppppppuVar6 + 0x10b) = 2;
          break;
        case 2:
          if (*(char *)((long)pppppppuVar6 + 0x1e) == '\0') {
            ppppppuVar18 = *pppppppuVar6;
            if ((*(char *)((long)ppppppuVar18 + 0x61) == '\0') && (*(int *)(pppppppuVar6 + 6) == 0))
            {
              lVar33 = FUN_0013a18c(pppppppuVar6);
              if (lVar33 != 0) {
                FUN_0013a1bc(lVar33,0x45);
                if ((*(char *)((long)ppppppuVar18 + 0x61) == '\0') &&
                   ((*(int *)((long)pppppppuVar6 + 0x74) != 0 ||
                    (pppppppuVar6[0xb] != (ushort ******)0x0)))) {
                  FUN_00124204(lVar33,0);
                  for (uVar19 = 0; (int)(uint)uVar19 < *(int *)(ppppppuVar18 + 5);
                      uVar19 = uVar19 + 1) {
                    uVar38 = 1 << (ulong)((uint)uVar19 & 0x1f);
                    if ((uVar38 & *(uint *)((long)pppppppuVar6 + 0x74)) != 0) {
                      FUN_00114c14(lVar33,uVar19 & 0xffffffff);
                      FUN_0013a1cc(lVar33,2,uVar19 & 0xffffffff,
                                   (uVar38 & *(uint *)(pppppppuVar6 + 0xe)) != 0,
                                   *(undefined4 *)ppppppuVar18[4][uVar19 * 4 + 3],
                                   *(undefined4 *)((long)ppppppuVar18[4][uVar19 * 4 + 3] + 4));
                      if (*(char *)((long)ppppppuVar18 + 0xb5) == '\0') {
                        FUN_00114b84(lVar33,1);
                      }
                    }
                  }
                  for (lVar41 = 0; (int)lVar41 < *(int *)(pppppppuVar6 + 0x22); lVar41 = lVar41 + 1)
                  {
                    uVar17 = FUN_0011ee18(ppppppuVar18,pppppppuVar6[0x2d][lVar41][0xc]);
                    FUN_0013a214(lVar33,0xa1,0,0,0,uVar17,0xfffffff4);
                  }
                  *(undefined4 *)(pppppppuVar6 + 0x22) = 0;
                  uVar17 = FUN_0013a18c(pppppppuVar6);
                  for (lVar41 = 0; (int)lVar41 < *(int *)(pppppppuVar6 + 0x11); lVar41 = lVar41 + 1)
                  {
                    ppppppuVar42 = pppppppuVar6[0x12];
                    FUN_0013a214(uVar17,0xa0,*(undefined4 *)(ppppppuVar42 + lVar41 * 3),
                                 *(undefined4 *)((long)ppppppuVar42 + (lVar41 * 0xc + 2) * 2),
                                 *(undefined1 *)(ppppppuVar42 + lVar41 * 3 + 1),
                                 ppppppuVar42[lVar41 * 3 + 2],0xffffffff);
                  }
                  ppppppuVar42 = *pppppppuVar6;
                  ppppppuVar21 = pppppppuVar6[2];
                  ppppppuVar50 = pppppppuVar6[0x13];
                  while (ppppppuVar50 != (ushort ******)0x0) {
                    uVar38 = *(uint *)(ppppppuVar50 + 2);
                    iVar11 = *(int *)((long)ppppppuVar50 + 0x14);
                    FUN_00147958(pppppppuVar6,0,(ulong)uVar38,
                                 *(undefined8 *)
                                  (*(long *)((long)ppppppuVar42[4] +
                                            (-(ulong)(uVar38 >> 0x1f) & 0xffffffe000000000 |
                                            (ulong)uVar38 << 5) + 0x18) + 0x68),0x6d);
                    FUN_0013a260(ppppppuVar21,iVar11 + -1,*ppppppuVar50[1]);
                    lVar41 = FUN_0013b0f8(ppppppuVar21,0xc,&DAT_001b0da4);
                    if (lVar41 == 0) break;
                    ppppppuVar50 = (ushort ******)*ppppppuVar50;
                    *(int *)(lVar41 + 8) = iVar11;
                    *(int *)(lVar41 + 0xc) = iVar11 + 2;
                    *(int *)(lVar41 + 0x3c) = iVar11;
                    *(undefined2 *)(lVar41 + 0x4a) = 0x10;
                    *(int *)(lVar41 + 0x4c) = iVar11 + -1;
                    *(int *)(lVar41 + 0x54) = iVar11;
                    *(int *)(lVar41 + 0x68) = iVar11 + 1;
                    *(int *)(lVar41 + 0x84) = iVar11;
                    *(int *)(lVar41 + 0x94) = iVar11;
                    *(int *)(lVar41 + 0xac) = iVar11;
                    *(int *)(lVar41 + 0xb0) = iVar11 + 2;
                    *(int *)(lVar41 + 0xf8) = iVar11;
                  }
                  ppppppuVar42 = pppppppuVar6[0xb];
                  if (ppppppuVar42 != (ushort ******)0x0) {
                    *(undefined1 *)((long)pppppppuVar6 + 0x23) = 0;
                    ppppppuVar21 = ppppppuVar42 + 1;
                    for (iVar11 = 0; iVar11 < *(int *)ppppppuVar42; iVar11 = iVar11 + 1) {
                      FUN_0016b1e8(pppppppuVar6,*ppppppuVar21,*(int *)((long)ppppppuVar21 + 0x1c));
                      ppppppuVar21 = ppppppuVar21 + 4;
                    }
                  }
                  FUN_0013a828(lVar33,1);
                }
                if ((*(int *)(pppppppuVar6 + 6) == 0) &&
                   (*(char *)((long)ppppppuVar18 + 0x61) == '\0')) {
                  if ((pppppppuVar6[0x13] != (ushort ******)0x0) &&
                     (*(int *)((long)pppppppuVar6 + 0x34) == 0)) {
                    ((ushort *)((long)pppppppuVar6 + 0x34))[0] = 1;
                    ((ushort *)((long)pppppppuVar6 + 0x34))[1] = 0;
                  }
                  FUN_0012b8e8(lVar33,pppppppuVar6);
                  *(undefined4 *)(pppppppuVar6 + 3) = 0x65;
                  break;
                }
              }
              *(undefined4 *)(pppppppuVar6 + 3) = 1;
            }
            else if (*(int *)(pppppppuVar6 + 3) == 0) {
              *(undefined4 *)(pppppppuVar6 + 3) = 1;
            }
          }
          break;
        case 3:
          iVar11 = *(int *)(local_978 + -8);
          ppppppuVar18 = *pppppppuVar6;
          iVar12 = FUN_001455f8(pppppppuVar6,0x16,"BEGIN",0,0);
          if (iVar12 == 0) {
            lVar33 = FUN_0013a18c(pppppppuVar6);
            if (lVar33 != 0) {
              if (iVar11 != 7) {
                uVar15 = 2;
                iVar12 = 0;
                if (iVar11 != 9) {
                  uVar15 = 1;
                }
                for (; iVar12 < *(int *)(ppppppuVar18 + 5); iVar12 = iVar12 + 1) {
                  FUN_0013a0f4(lVar33,2,iVar12,uVar15);
                  FUN_00114c14(lVar33,iVar12);
                }
              }
              FUN_0013a1bc(lVar33,1);
            }
          }
          break;
        case 4:
          puVar1[0x10] = 7;
          puVar1[0x11] = 0;
          break;
        case 5:
        case 6:
        case 7:
          *(uint *)(local_978 + 4) = (uint)local_978[1];
          break;
        case 8:
        case 9:
          uVar5 = local_978[-0xb];
          pcVar36 = "ROLLBACK";
          if (uVar5 != 0xc) {
            pcVar36 = "COMMIT";
          }
          iVar11 = FUN_001455f8(pppppppuVar6,0x16,pcVar36,0,0);
          if (iVar11 == 0) {
            lVar33 = FUN_0013a18c(pppppppuVar6);
            if (lVar33 != 0) {
              FUN_0013a0f4(lVar33,1,1,uVar5 == 0xc);
            }
          }
          break;
        case 10:
          FUN_00145690(pppppppuVar6,0,local_978 + 4);
          break;
        case 0xb:
          FUN_00145690(pppppppuVar6,1,local_978 + 4);
          break;
        case 0xc:
          FUN_00145690(pppppppuVar6,2,local_978 + 4);
          break;
        case 0xd:
          FUN_0017b198(pppppppuVar6,local_978 + -8,local_978 + 4,*(undefined4 *)(local_978 + -0x2c),
                       0,0,*(undefined4 *)(local_978 + -0x14));
          break;
        case 0xe:
          *(char *)((long)pppppppuVar6 + 0x24) = *(char *)((long)pppppppuVar6 + 0x24) + '\x01';
          *(int *)(*pppppppuVar6 + 0x2c) = *(int *)(*pppppppuVar6 + 0x2c) + 1;
          break;
        case 0xf:
        case 0x12:
        case 0x15:
        case 0x2a:
        case 0x39:
        case 0x43:
        case 0x4c:
        case 0x5d:
        case 0xe2:
          puVar1[0x10] = 0;
          puVar1[0x11] = 0;
          break;
        case 0x10:
          puVar1[-0x14] = 1;
          puVar1[-0x13] = 0;
          break;
        case 0x11:
        case 0x2b:
          puVar1[4] = 1;
          puVar1[5] = 0;
          break;
        case 0x13:
          FUN_0018a30c(pppppppuVar6,local_978 + -0x14,local_978 + -8,(char)local_978[4],0);
          break;
        case 0x14:
          FUN_0018a30c(pppppppuVar6,0,0,0,*(undefined8 *)(local_978 + 4));
          FUN_0012da98(*pppppppuVar6,*(undefined8 *)(puVar1 + 4));
          break;
        case 0x16:
          if ((*(int *)(local_978 + 8) == 5) &&
             (iVar11 = sqlite3_strnicmp(*(undefined8 *)(local_978 + 4),"rowid"), iVar11 == 0)) {
            puVar1[-8] = 0x60;
            puVar1[-7] = 0;
          }
          else {
            puVar1[-8] = 0;
            puVar1[-7] = 0;
            FUN_001454c0(pppppppuVar6,"unknown table option: %.*s",*(undefined4 *)(puVar1 + 8),
                         *(undefined8 *)(puVar1 + 4));
          }
          break;
        case 0x17:
          ppppppuVar18 = pppppppuVar6[0x27];
          if (ppppppuVar18 != (ushort ******)0x0) {
            ppppppuVar42 = *pppppppuVar6;
            if ((int)*(short *)((long)ppppppuVar18 + 0x46) < *(int *)((long)ppppppuVar42 + 0x84)) {
              ppppuVar30 = (ushort ****)
                           FUN_001257a0(ppppppuVar42,
                                        *(int *)(local_978 + -4) + *(int *)(local_978 + 8) + 2);
              if (ppppuVar30 != (ushort ****)0x0) {
                if (1 < *(byte *)((long)pppppppuVar6 + 0x10c)) {
                  FUN_00125954(pppppppuVar6,ppppuVar30,puVar1 + -8);
                }
                memcpy(ppppuVar30,*(void **)(puVar1 + -8),(ulong)*(uint *)(puVar1 + -4));
                *(undefined1 *)((long)ppppuVar30 + (ulong)*(uint *)(puVar1 + -4)) = 0;
                FUN_00112f6c(ppppuVar30);
                lVar33 = 0;
                do {
                  uVar5 = *(ushort *)((long)ppppppuVar18 + 0x46);
                  if ((int)(short)uVar5 <= (int)lVar33) {
                    if ((uVar5 & 7) == 0) {
                      pppppuVar29 = (ushort *****)
                                    FUN_00137340(ppppppuVar42,ppppppuVar18[1],
                                                 -(ulong)((int)(short)uVar5 + 8U >> 0x1f) &
                                                 0xffffffe000000000 |
                                                 (ulong)((int)(short)uVar5 + 8U) << 5);
                      if (pppppuVar29 == (ushort *****)0x0) {
                        FUN_001269e8(ppppppuVar42,ppppuVar30);
                        goto switchD_00183940_caseD_d4;
                      }
                      ppppppuVar18[1] = pppppuVar29;
                    }
                    sVar9 = *(short *)((long)ppppppuVar18 + 0x46);
                    pppppuVar40 = ppppppuVar18[1];
                    pppppuVar29 = pppppuVar40 + (long)sVar9 * 4;
                    pppppuVar29[1] = (ushort ****)0x0;
                    pppppuVar29[2] = (ushort ****)0x0;
                    pppppuVar29[3] = (ushort ****)0x0;
                    pppppuVar40[(long)sVar9 * 4] = ppppuVar30;
                    uVar38 = *(uint *)(puVar1 + 8);
                    if (uVar38 == 0) {
                      *(undefined2 *)((long)pppppuVar29 + 0x19) = 0x141;
                    }
                    else {
                      iVar11 = FUN_0011a6a4(ppppuVar30);
                      pvVar22 = (void *)((long)ppppuVar30 + (long)iVar11 + 1);
                      memcpy(pvVar22,*(void **)(puVar1 + 4),(ulong)uVar38);
                      *(undefined1 *)((long)pvVar22 + (ulong)*(uint *)(puVar1 + 8)) = 0;
                      uVar17 = FUN_00112f6c(pvVar22);
                      uVar8 = FUN_0011594c(uVar17,pppppuVar29);
                      *(undefined1 *)((long)pppppuVar29 + 0x19) = uVar8;
                      *(byte *)((long)pppppuVar29 + 0x1b) = *(byte *)((long)pppppuVar29 + 0x1b) | 4;
                    }
                    *(short *)((long)ppppppuVar18 + 0x46) =
                         *(short *)((long)ppppppuVar18 + 0x46) + 1;
                    *(undefined4 *)(pppppppuVar6 + 0xd) = 0;
                    goto switchD_00183940_caseD_d4;
                  }
                  iVar11 = sqlite3_stricmp(ppppuVar30,ppppppuVar18[1][lVar33 * 4]);
                  lVar33 = lVar33 + 1;
                } while (iVar11 != 0);
                FUN_001454c0(pppppppuVar6,"duplicate column name: %s",ppppuVar30);
                FUN_001269e8(ppppppuVar42,ppppuVar30);
              }
            }
            else {
              FUN_001454c0(pppppppuVar6,"too many columns on %s",*ppppppuVar18);
            }
          }
          break;
        case 0x18:
        case 0x3c:
        case 99:
          puVar1[0x10] = 0;
          puVar1[0x11] = 0;
          puVar1[0x12] = 0;
          puVar1[0x13] = 0;
          puVar1[0x14] = 0;
          puVar1[0x15] = 0;
          break;
        case 0x19:
          *(int *)(local_978 + -0x1c) =
               ((int)*(undefined8 *)(local_978 + 4) + *(int *)(local_978 + 8)) -
               (int)*(undefined8 *)(local_978 + -0x20);
          break;
        case 0x1a:
          *(int *)(local_978 + -0x34) =
               ((int)*(undefined8 *)(local_978 + 4) + *(int *)(local_978 + 8)) -
               (int)*(undefined8 *)(local_978 + -0x38);
          break;
        case 0x1b:
          *(int *)(local_978 + -4) =
               *(int *)(local_978 + 8) +
               ((int)*(undefined8 *)(local_978 + 4) - (int)*(undefined8 *)(local_978 + -8));
          break;
        case 0x1c:
          *(ushort *******)(local_978 + 0x10) = local_a30;
          break;
        case 0x1d:
        case 0x3e:
          ppppppuVar18 = *(ushort *******)(local_978 + 8);
          pppppppuVar6[0xc] = *(ushort *******)(local_978 + 4);
          pppppppuVar6[0xd] = ppppppuVar18;
          break;
        case 0x1e:
          FUN_00145e58(pppppppuVar6,*(undefined8 *)(local_978 + -8),
                       *(undefined8 *)(local_978 + -0x14),*(undefined8 *)(local_978 + 4));
          break;
        case 0x1f:
          FUN_00145e58(pppppppuVar6,*(undefined8 *)(local_978 + -8),*(long *)(local_978 + -0x14) + 1
                       ,*(undefined8 *)(local_978 + 4));
          break;
        case 0x20:
          FUN_00145e58(pppppppuVar6,*(undefined8 *)(local_978 + -8),
                       *(undefined8 *)(local_978 + -0x14),*(undefined8 *)(local_978 + 4));
          break;
        case 0x21:
          uVar17 = FUN_00145c6c(pppppppuVar6,0xa1,*(undefined8 *)(local_978 + -8),0);
          FUN_00145e58(pppppppuVar6,uVar17,*(undefined8 *)(puVar1 + -0x14),
                       *(undefined8 *)(puVar1 + 4));
          break;
        case 0x22:
          lVar33 = FUN_00125a40(pppppppuVar6,0x6a,*(undefined8 *)(local_978 + 4),
                                *(undefined8 *)(local_978 + 8));
          uVar17 = 0;
          if (lVar33 != 0) {
            FUN_00115290();
            uVar17 = extraout_x9;
          }
          FUN_00145e58(pppppppuVar6,uVar17,*(long *)(puVar1 + 4),
                       *(long *)(puVar1 + 4) + (ulong)*(uint *)(puVar1 + 8));
          break;
        case 0x23:
          ppppppuVar18 = pppppppuVar6[0x27];
          if (ppppppuVar18 != (ushort ******)0x0) {
            sVar9 = *(short *)((long)ppppppuVar18 + 0x46);
            iVar11 = (int)sVar9;
            if (0 < iVar11) {
              pppppuVar29 = ppppppuVar18[1];
              *(char *)(pppppuVar29 + (long)iVar11 * 4 + -1) = (char)*(undefined4 *)(local_978 + 4);
              *(uint *)(ppppppuVar18 + 8) = *(uint *)(ppppppuVar18 + 8) | 0x200;
              if ((*(byte *)((long)pppppuVar29 + (long)iVar11 * 0x20 + -5) >> 3 & 1) != 0) {
                for (pppppuVar29 = ppppppuVar18[2]; pppppuVar29 != (ushort *****)0x0;
                    pppppuVar29 = (ushort *****)pppppuVar29[5]) {
                  if ((int)*(short *)pppppuVar29[1] == sVar9 + -1) {
                    *(byte *)((long)pppppuVar29 + 99) = *(byte *)((long)pppppuVar29 + 99) | 8;
                  }
                }
              }
            }
          }
          break;
        case 0x24:
          FUN_0018a114(pppppppuVar6,0,*(undefined4 *)(local_978 + -8),*(undefined4 *)(local_978 + 4)
                       ,*(undefined4 *)(local_978 + -0x14));
          break;
        case 0x25:
          in_stack_fffffffffffff4f0 = (ulong)uVar38 << 0x20;
          in_stack_fffffffffffff500 = CONCAT71(uVar53,1);
          FUN_001894f0(pppppppuVar6,0,0,0,0,*(undefined4 *)(local_978 + 4),0,0,
                       in_stack_fffffffffffff4f0,0,in_stack_fffffffffffff500);
          break;
        case 0x26:
          FUN_0013b7d0(pppppppuVar6,*(undefined8 *)(local_978 + -8));
          break;
        case 0x27:
          FUN_00145f84(pppppppuVar6,0,local_978 + -0x14,*(undefined8 *)(local_978 + -8),
                       *(undefined4 *)(local_978 + 4));
          break;
        case 0x28:
          if ((pppppppuVar6[0x27] != (ushort ******)0x0) &&
             (pppppuVar29 = pppppppuVar6[0x27][4], pppppuVar29 != (ushort *****)0x0)) {
            *(char *)((long)pppppuVar29 + 0x2c) = (char)*(undefined4 *)(local_978 + 4);
          }
          break;
        case 0x29:
          ppppppuVar18 = pppppppuVar6[0x27];
          if (ppppppuVar18 != (ushort ******)0x0) {
            ppppppuVar42 = *pppppppuVar6;
            sVar9 = *(short *)((long)ppppppuVar18 + 0x46);
            lVar33 = FUN_001254d4(ppppppuVar42,local_978 + 4);
            if (lVar33 != 0) {
              lVar41 = FUN_001477a8(pppppppuVar6,lVar33);
              if (lVar41 == 0) {
                FUN_001269e8(ppppppuVar42,lVar33);
              }
              else {
                uVar38 = (int)sVar9 - 1;
                uVar19 = -(ulong)(uVar38 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar38 << 5;
                FUN_001269e8(ppppppuVar42,*(undefined8 *)((long)ppppppuVar18[1] + uVar19 + 0x10));
                pppppuVar29 = ppppppuVar18[1];
                pppppuVar40 = ppppppuVar18[2];
                *(long *)((long)pppppuVar29 + uVar19 + 0x10) = lVar33;
                while( true ) {
                  if (pppppuVar40 == (ushort *****)0x0) break;
                  if (uVar38 == (int)*(short *)pppppuVar40[1]) {
                    *pppppuVar40[8] = *(ushort ****)((long)pppppuVar29 + uVar19 + 0x10);
                  }
                  pppppuVar40 = (ushort *****)pppppuVar40[5];
                }
              }
            }
          }
          break;
        case 0x2c:
          puVar1[0x10] = 0;
          puVar1[0x11] = 0;
          break;
        case 0x2d:
          *(uint *)(local_978 + -8) =
               *(uint *)(local_978 + -8) & (*(uint *)(local_978 + 6) ^ 0xffffffff) |
               *(uint *)(local_978 + 4);
          break;
        case 0x2e:
          puVar1[-8] = 0;
          puVar1[-7] = 0;
          puVar1[-6] = 0;
          puVar1[-5] = 0;
          break;
        case 0x2f:
          puVar1[-0x14] = 0;
          puVar1[-0x13] = 0;
          puVar1[-0x12] = 0;
          puVar1[-0x11] = 0;
          break;
        case 0x30:
          *(undefined4 *)(local_978 + -0x14) = *(undefined4 *)(local_978 + 4);
          puVar1[-0x12] = 0xff;
          puVar1[-0x11] = 0;
          break;
        case 0x31:
          *(int *)(local_978 + -0x14) = *(int *)(local_978 + 4) << 8;
          puVar1[-0x12] = 0xff00;
          puVar1[-0x11] = 0;
          break;
        case 0x32:
          puVar1[-8] = 8;
          puVar1[-7] = 0;
          break;
        case 0x33:
          puVar1[-8] = 9;
          puVar1[-7] = 0;
          break;
        case 0x34:
          puVar1[4] = 10;
          puVar1[5] = 0;
          break;
        case 0x35:
          puVar1[4] = 7;
          puVar1[5] = 0;
          break;
        case 0x36:
          puVar1[-8] = 0;
          puVar1[-7] = 0;
          break;
        case 0x37:
          puVar1[-0x14] = 0;
          puVar1[-0x13] = 0;
          break;
        case 0x38:
        case 0x47:
        case 0x9c:
          *(undefined4 *)(local_978 + -8) = *(undefined4 *)(local_978 + 4);
          break;
        case 0x3a:
        case 0x4b:
        case 0xc6:
        case 0xc9:
        case 0xe3:
          puVar1[-8] = 1;
          puVar1[-7] = 0;
          break;
        case 0x3b:
          puVar1[-8] = 0;
          puVar1[-7] = 0;
          break;
        case 0x3d:
          *(undefined4 *)(pppppppuVar6 + 0xd) = 0;
          break;
        case 0x3f:
          FUN_0018a114(pppppppuVar6,*(undefined8 *)(local_978 + -0x20),
                       *(undefined4 *)(local_978 + 4),*(undefined4 *)(local_978 + -0x14),0);
          break;
        case 0x40:
          in_stack_fffffffffffff4f0 = (ulong)uVar38 << 0x20;
          in_stack_fffffffffffff500 = CONCAT71(uVar53,1);
          FUN_001894f0(pppppppuVar6,0,0,0,*(undefined8 *)(local_978 + -0x14),
                       *(undefined4 *)(local_978 + 4),0,0,in_stack_fffffffffffff4f0,0,
                       in_stack_fffffffffffff500);
          break;
        case 0x41:
          FUN_0013b7d0(pppppppuVar6,*(undefined8 *)(local_978 + -0x14));
          break;
        case 0x42:
          FUN_00145f84(pppppppuVar6,*(undefined8 *)(local_978 + -0x44),local_978 + -0x20,
                       *(undefined8 *)(local_978 + -0x14),*(undefined4 *)(local_978 + -8));
          if (pppppppuVar6[0x27] != (ushort ******)0x0) {
            pppppuVar29 = pppppppuVar6[0x27][4];
            if (pppppuVar29 != (ushort *****)0x0) {
              *(char *)((long)pppppuVar29 + 0x2c) = (char)*(undefined4 *)(puVar1 + 4);
            }
          }
          break;
        case 0x44:
        case 0x46:
          puVar1[0x10] = 0xb;
          puVar1[0x11] = 0;
          break;
        case 0x45:
          *(undefined4 *)(local_978 + -0x14) = *(undefined4 *)(local_978 + 4);
          break;
        case 0x48:
          puVar1[4] = 4;
          puVar1[5] = 0;
          break;
        case 0x49:
        case 0x9d:
          puVar1[4] = 5;
          puVar1[5] = 0;
          break;
        case 0x4a:
          FUN_00188ff4(pppppppuVar6,*(undefined8 *)(local_978 + 4),0,*(undefined4 *)(local_978 + -8)
                      );
          break;
        case 0x4d:
          piVar24 = *(int **)(local_978 + -0x14);
          ppppppuVar18 = *pppppppuVar6;
          local_a00 = 0;
          pppppuVar29 = *(ushort ******)(local_978 + 4);
          if ((short)*(ushort *)(pppppppuVar6 + 0x21) < 1) {
            puVar44 = local_978 + -0x2c;
            puVar47 = local_978 + -0x20;
            FUN_0017b198(pppppppuVar6,puVar44,puVar47,*(undefined4 *)(local_978 + -0x50),1,0,
                         *(undefined4 *)(local_978 + -0x38));
            ppppppuVar42 = pppppppuVar6[0x27];
            if ((ppppppuVar42 != (ushort ******)0x0) && (*(int *)(pppppppuVar6 + 6) == 0)) {
              FUN_00145748(pppppppuVar6,puVar44,puVar47,&local_a00);
              uVar19 = FUN_0011ecc4(ppppppuVar18,ppppppuVar42[0xe]);
              uVar32 = -(uVar19 >> 0x1f & 1) & 0xffffffe000000000 | (uVar19 & 0xffffffff) << 5;
              local_9c0 = *(undefined8 *)((long)(*pppppppuVar6)[4] + uVar32);
              local_9d0 = *(undefined8 *)((long)(*pppppppuVar6)[4] + uVar32 + 0x18);
              local_9b8 = "view";
              local_9d8 = pppppppuVar6;
              local_9c8 = (uint)((int)uVar19 == 1);
              local_9b0 = local_a00;
              iVar11 = FUN_001463b4(&local_9d8,pppppuVar29);
              if (iVar11 == 0) {
                if (*(byte *)((long)pppppppuVar6 + 0x10c) < 2) {
                  pppppuVar40 = (ushort *****)FUN_0012a934(ppppppuVar18,pppppuVar29,1);
                  ppppppuVar42[3] = pppppuVar40;
                }
                else {
                  ppppppuVar42[3] = pppppuVar29;
                  pppppuVar29 = (ushort *****)0x0;
                }
                pppppuVar40 = (ushort *****)FUN_0012a4a0(ppppppuVar18,piVar24,1);
                ppppppuVar42[6] = pppppuVar40;
                if (*(char *)((long)ppppppuVar18 + 0x61) == '\0') {
                  local_9f8 = pppppppuVar6[0x1f];
                  if (*(char *)local_9f8 != ';') {
                    local_9f8 = (ushort ******)
                                ((long)local_9f8 + ((ulong)pppppppuVar6[0x20] & 0xffffffff));
                  }
                  pppppuVar40 = (ushort *****)
                                (*(long *)(puVar1 + -0x5c) +
                                (long)((int)local_9f8 - (int)*(long *)(puVar1 + -0x5c)) + -1);
                  do {
                    local_9f8 = (ushort ******)pppppuVar40;
                    pppppuVar40 = (ushort *****)((long)local_9f8 + -1);
                  } while (((&DAT_001aa320)[*(byte *)local_9f8] & 1) != 0);
                  _local_9f0 = CONCAT44((int)((ulong)pppppppuVar6[0x20] >> 0x20),1);
                  FUN_0018a30c(pppppppuVar6,0,&local_9f8,0,0);
                }
              }
            }
          }
          else {
            FUN_001454c0(pppppppuVar6,"parameters are not allowed in views");
          }
          FUN_0012da98(ppppppuVar18,pppppuVar29);
          if ((1 < *(byte *)((long)pppppppuVar6 + 0x10c)) && (piVar24 != (int *)0x0)) {
            local_998 = 0;
            uStack_994 = 0;
            local_990 = 0;
            uStack_98c = 0;
            local_988 = (char *)0x0;
            local_980 = (ushort *******)0x0;
            local_9a0 = 0x11e8fc;
            uStack_99c = 0;
            local_9a8 = iVar13;
            iStack_9a4 = iVar51;
            FUN_0011dfdc(&local_9a8,piVar24);
            lVar33 = 0;
            while (iVar11 = (int)lVar33, lVar33 = lVar33 + 1, iVar11 < *piVar24) {
              FUN_0011e8dc(pppppppuVar6[0x32],0,*(undefined8 *)(piVar24 + lVar33 * 8 + -4));
            }
          }
          FUN_0012d23c(ppppppuVar18,piVar24);
          break;
        case 0x4e:
          FUN_00188ff4(pppppppuVar6,*(undefined8 *)(local_978 + 4),1,*(undefined4 *)(local_978 + -8)
                      );
          break;
        case 0x4f:
          local_9a8 = CONCAT31(SUB43(iVar11,1),9);
          iStack_9a4 = 0;
          local_9a0 = 0;
          uStack_99c = 0;
          local_998 = 0;
          uStack_994 = 0;
          local_990 = 0;
          uStack_98c = 0;
          FUN_001674a4(pppppppuVar6,*(undefined8 *)(local_978 + 4),&local_9a8);
          FUN_0012da98(*pppppppuVar6,*(undefined8 *)(puVar1 + 4));
          break;
        case 0x50:
          lVar33 = *(long *)(local_978 + 4);
          if (lVar33 == 0) {
            FUN_0012daa8(*pppppppuVar6);
          }
          else {
            *(undefined8 *)(lVar33 + 0x68) = *(undefined8 *)(local_978 + -8);
            FUN_00146e68(pppppppuVar6,lVar33);
          }
          *(long *)(puVar1 + -0x14) = lVar33;
          break;
        case 0x51:
          lVar33 = *(long *)(local_978 + 4);
          if (lVar33 == 0) {
            FUN_0012daa8(*pppppppuVar6);
          }
          else {
            *(undefined8 *)(lVar33 + 0x68) = *(undefined8 *)(local_978 + -8);
            FUN_00146e68(pppppppuVar6,lVar33);
          }
          *(long *)(puVar1 + -0x20) = lVar33;
          break;
        case 0x52:
          lVar33 = *(long *)(local_978 + 4);
          if (lVar33 != 0) {
            FUN_00146e68(pppppppuVar6,lVar33);
          }
          *(long *)(puVar1 + 4) = lVar33;
          break;
        case 0x53:
          lVar33 = *(long *)(local_978 + 4);
          lVar41 = *(long *)(local_978 + -0x14);
          if (lVar33 == 0) {
LAB_00184880:
            lVar33 = 0;
            FUN_0012da98(*pppppppuVar6,lVar41);
          }
          else {
            if (*(long *)(lVar33 + 0x50) != 0) {
              local_9a0 = 0;
              FUN_00146e68(pppppppuVar6,lVar33);
              uVar17 = FUN_00149014(pppppppuVar6,0,0,0,&local_9a8,lVar33,0,0);
              in_stack_fffffffffffff4f0 = 0;
              lVar33 = FUN_0013ba44(pppppppuVar6,0,uVar17,0,0,0,0,0,0);
              if (lVar33 == 0) goto LAB_00184880;
            }
            iVar11 = *(int *)(puVar1 + -8);
            *(char *)(lVar33 + 8) = (char)iVar11;
            *(long *)(lVar33 + 0x50) = lVar41;
            if (lVar41 != 0) {
              *(uint *)(lVar41 + 0xc) = *(uint *)(lVar41 + 0xc) & 0xfffffbff;
            }
            *(uint *)(lVar33 + 0xc) = *(uint *)(lVar33 + 0xc) & 0xfffffbff;
            if (iVar11 != 0x7c) {
              *(undefined1 *)((long)pppppppuVar6 + 0x22) = 1;
            }
          }
          *(long *)(puVar1 + -0x14) = lVar33;
          break;
        case 0x54:
        case 0x56:
          *(uint *)(local_978 + 4) = (uint)local_978[1];
          break;
        case 0x55:
          puVar1[-8] = 0x7c;
          puVar1[-7] = 0;
          break;
        case 0x57:
          in_stack_fffffffffffff4f0 = *(ulong *)(local_978 + 4);
          uVar17 = FUN_0013ba44(pppppppuVar6,*(undefined8 *)(local_978 + -0x44),
                                *(undefined8 *)(local_978 + -0x38),
                                *(undefined8 *)(local_978 + -0x2c),
                                *(undefined8 *)(local_978 + -0x20),
                                *(undefined8 *)(local_978 + -0x14),*(undefined8 *)(local_978 + -8),
                                *(undefined4 *)(local_978 + -0x50),in_stack_fffffffffffff4f0);
          *(undefined8 *)(puVar1 + -0x5c) = uVar17;
          break;
        case 0x58:
          in_stack_fffffffffffff4f0 = *(ulong *)(local_978 + 4);
          lVar33 = FUN_0013ba44(pppppppuVar6,*(undefined8 *)(local_978 + -0x50),
                                *(undefined8 *)(local_978 + -0x44),
                                *(undefined8 *)(local_978 + -0x38),
                                *(undefined8 *)(local_978 + -0x2c),
                                *(undefined8 *)(local_978 + -0x20),*(undefined8 *)(local_978 + -8),
                                *(undefined4 *)(local_978 + -0x5c),in_stack_fffffffffffff4f0);
          *(long *)(puVar1 + -0x68) = lVar33;
          if (lVar33 == 0) {
            FUN_0012d304(*pppppppuVar6);
          }
          else {
            *(undefined8 *)(lVar33 + 0x78) = *(undefined8 *)(puVar1 + -0x14);
          }
          break;
        case 0x59:
          in_stack_fffffffffffff4f0 = 0;
          uVar17 = FUN_0013ba44(pppppppuVar6,*(undefined8 *)(local_978 + -8),0,0,0,0,0,0x200,0);
          *(undefined8 *)(puVar1 + -0x20) = uVar17;
          break;
        case 0x5a:
          lVar41 = *(long *)(local_978 + -0x2c);
          in_stack_fffffffffffff4f0 = 0;
          lVar33 = FUN_0013ba44(pppppppuVar6,*(undefined8 *)(local_978 + -8),0,0,0,0,0,0x600,0);
          if (lVar41 != 0) {
            *(uint *)(lVar41 + 0xc) = *(uint *)(lVar41 + 0xc) & 0xfffffbff;
          }
          if (lVar33 == 0) {
            *(long *)(puVar1 + -0x2c) = lVar41;
          }
          else {
            *(undefined1 *)(lVar33 + 8) = 0x7c;
            *(long *)(lVar33 + 0x50) = lVar41;
            *(long *)(puVar1 + -0x2c) = lVar33;
          }
          break;
        case 0x5b:
          puVar1[4] = 1;
          puVar1[5] = 0;
          break;
        case 0x5c:
          puVar1[4] = 2;
          puVar1[5] = 0;
          break;
        case 0x5e:
        case 0x7f:
        case 0x86:
        case 0xd6:
        case 0xd9:
        case 0xde:
          puVar1[0x10] = 0;
          puVar1[0x11] = 0;
          puVar1[0x12] = 0;
          puVar1[0x13] = 0;
          break;
        case 0x5f:
          uVar17 = FUN_0013b714(*pppppppuVar6,*(undefined8 *)(local_978 + -0x2c),
                                *(undefined8 *)(local_978 + -0x14));
          *(undefined8 *)(puVar1 + -0x2c) = uVar17;
          if (*(int *)(puVar1 + 8) != 0) {
            FUN_001259ac(pppppppuVar6,uVar17,puVar1 + 4,1);
          }
          piVar24 = *(int **)(puVar1 + -0x2c);
          if (piVar24 != (int *)0x0) {
            ppppppuVar18 = *pppppppuVar6;
            uVar17 = *(undefined8 *)(puVar1 + -0x20);
            uVar43 = *(undefined8 *)(puVar1 + -8);
            uVar19 = -(ulong)(*piVar24 - 1U >> 0x1f) & 0xffffffe000000000 |
                     (ulong)(*piVar24 - 1U) << 5;
            FUN_001269e8(ppppppuVar18,*(undefined8 *)((long)piVar24 + uVar19 + 0x18));
            uVar17 = FUN_00125434(ppppppuVar18,uVar17,uVar43);
            *(undefined8 *)((long)piVar24 + uVar19 + 0x18) = uVar17;
          }
          break;
        case 0x60:
          uVar17 = FUN_0012575c(*pppppppuVar6,0xa8,0);
          uVar17 = FUN_0013b714(*pppppppuVar6,*(undefined8 *)(puVar1 + -0x14),uVar17);
          *(undefined8 *)(puVar1 + -0x14) = uVar17;
          break;
        case 0x61:
          uVar17 = FUN_00145c6c(pppppppuVar6,0xa8,0,0);
          uVar43 = FUN_00125584(*pppppppuVar6,0x3b,puVar1 + -0x14,1);
          uVar17 = FUN_00145c6c(pppppppuVar6,0x82,uVar43,uVar17);
          uVar17 = FUN_0013b714(*pppppppuVar6,*(undefined8 *)(puVar1 + -0x2c),uVar17);
          *(undefined8 *)(puVar1 + -0x2c) = uVar17;
          break;
        case 0x62:
        case 0x6d:
        case 0xec:
        case 0xed:
          *(undefined8 *)(local_978 + -8) = *(undefined8 *)(local_978 + 4);
          *(undefined8 *)(local_978 + -4) = *(undefined8 *)(local_978 + 8);
          break;
        case 100:
          uVar17 = FUN_0012584c(*pppppppuVar6,0x78);
          *(undefined8 *)(puVar1 + 0x10) = uVar17;
          break;
        case 0x65:
          piVar24 = *(int **)(local_978 + 4);
          *(int **)(local_978 + -8) = piVar24;
          if (piVar24 != (int *)0x0) {
            iVar11 = *piVar24 + -1;
            iVar12 = *piVar24 + -2;
            lVar33 = (long)iVar11;
            piVar35 = piVar24 + (long)iVar12 * 0x1c + 0x11;
            for (; 0 < iVar11; iVar11 = iVar11 + -1) {
              *(char *)(piVar35 + (long)iVar12 * -0x1c + lVar33 * 0x1c) = (char)*piVar35;
              piVar35 = piVar35 + -0x1c;
            }
            *(undefined1 *)(piVar24 + 0x11) = 0;
          }
          break;
        case 0x66:
          piVar24 = *(int **)(local_978 + -8);
          if ((piVar24 != (int *)0x0) && (0 < *piVar24)) {
            *(char *)(piVar24 + (long)(*piVar24 + -1) * 0x1c + 0x11) =
                 (char)*(undefined4 *)(local_978 + 4);
          }
          break;
        case 0x67:
          puVar1[0x10] = 0;
          puVar1[0x11] = 0;
          puVar1[0x12] = 0;
          puVar1[0x13] = 0;
          break;
        case 0x68:
          uVar17 = FUN_00149014(pppppppuVar6,*(undefined8 *)(local_978 + -0x44),local_978 + -0x38,
                                local_978 + -0x2c,local_978 + -0x20,0,
                                *(undefined8 *)(local_978 + -8),*(undefined8 *)(local_978 + 4));
          *(undefined8 *)(puVar1 + -0x44) = uVar17;
          FUN_00125504(pppppppuVar6,uVar17,puVar1 + -0x14);
          break;
        case 0x69:
          piVar24 = (int *)FUN_00149014(pppppppuVar6,*(undefined8 *)(local_978 + -0x5c),
                                        local_978 + -0x50,local_978 + -0x44,local_978 + -0x14,0,
                                        *(undefined8 *)(local_978 + -8),
                                        *(undefined8 *)(local_978 + 4));
          *(int **)(puVar1 + -0x5c) = piVar24;
          if (piVar24 == (int *)0x0) {
            FUN_0012d23c(*pppppppuVar6);
          }
          else {
            iVar11 = *piVar24 + -1;
            *(undefined8 *)(piVar24 + (long)iVar11 * 0x1c + 0x1a) = *(undefined8 *)(puVar1 + -0x2c);
            *(byte *)((long)piVar24 + (long)iVar11 * 0x70 + 0x45) =
                 *(byte *)((long)piVar24 + (long)iVar11 * 0x70 + 0x45) | 4;
          }
          break;
        case 0x6a:
          uVar17 = FUN_00149014(pppppppuVar6,*(undefined8 *)(local_978 + -0x44),0,0,
                                local_978 + -0x14,*(undefined8 *)(local_978 + -0x2c),
                                *(undefined8 *)(local_978 + -8),*(undefined8 *)(local_978 + 4));
          *(undefined8 *)(puVar1 + -0x44) = uVar17;
          break;
        case 0x6b:
          piVar24 = *(int **)(local_978 + -0x2c);
          if ((((*(long *)(local_978 + -0x44) == 0) && (*(int *)(local_978 + -0x10) == 0)) &&
              (*(long *)(local_978 + -8) == 0)) && (*(long *)(local_978 + 4) == 0)) {
            *(int **)(local_978 + -0x44) = piVar24;
          }
          else {
            iVar11 = *piVar24;
            puVar44 = local_978 + -0x14;
            if (iVar11 == 1) {
              piVar24 = (int *)FUN_00149014(pppppppuVar6,*(long *)(local_978 + -0x44),0,0,puVar44,0,
                                            *(undefined8 *)(local_978 + -8),
                                            *(undefined8 *)(local_978 + 4));
              *(int **)(puVar1 + -0x44) = piVar24;
              if (piVar24 != (int *)0x0) {
                lVar33 = *(long *)(puVar1 + -0x2c);
                iVar11 = *piVar24 + -1;
                *(undefined8 *)(piVar24 + (long)iVar11 * 0x1c + 6) = *(undefined8 *)(lVar33 + 0x18);
                *(undefined8 *)(piVar24 + (long)iVar11 * 0x1c + 4) = *(undefined8 *)(lVar33 + 0x10);
                *(undefined8 *)(piVar24 + (long)iVar11 * 0x1c + 0xc) =
                     *(undefined8 *)(lVar33 + 0x30);
                *(undefined8 *)(lVar33 + 0x10) = 0;
                *(undefined8 *)(lVar33 + 0x18) = 0;
                *(undefined8 *)(lVar33 + 0x30) = 0;
              }
              FUN_0012d900(*pppppppuVar6,*(undefined8 *)(puVar1 + -0x2c));
            }
            else {
              iVar12 = iVar11 + -1;
              lVar33 = (long)iVar12;
              piVar35 = piVar24 + (long)(iVar11 + -2) * 0x1c + 0x11;
              for (; 0 < iVar12; iVar12 = iVar12 + -1) {
                *(char *)(piVar35 + (long)(iVar11 + -2) * -0x1c + lVar33 * 0x1c) = (char)*piVar35;
                piVar35 = piVar35 + -0x1c;
              }
              *(undefined1 *)(piVar24 + 0x11) = 0;
              in_stack_fffffffffffff4f0 = 0;
              uVar17 = FUN_0013ba44(pppppppuVar6,0,piVar24,0,0,0,0,0x800,0);
              uVar17 = FUN_00149014(pppppppuVar6,*(undefined8 *)(puVar1 + -0x44),0,0,puVar44,uVar17,
                                    *(undefined8 *)(puVar1 + -8),*(undefined8 *)(puVar1 + 4));
              *(undefined8 *)(puVar1 + -0x44) = uVar17;
            }
          }
          break;
        case 0x6c:
        case 0x7a:
          puVar1[0x10] = 0;
          puVar1[0x11] = 0;
          puVar1[0x12] = 0;
          puVar1[0x13] = 0;
          puVar1[0x14] = 0;
          puVar1[0x15] = 0;
          break;
        case 0x6e:
          puVar44 = local_978 + 4;
          lVar33 = FUN_0013b3e4(*pppppppuVar6,0,puVar44,0);
          if ((1 < *(byte *)((long)pppppppuVar6 + 0x10c)) && (lVar33 != 0)) {
            FUN_00125954(pppppppuVar6,*(undefined8 *)(lVar33 + 0x18),puVar44);
          }
          *(long *)(puVar1 + 4) = lVar33;
          break;
        case 0x6f:
          puVar44 = local_978 + 4;
          lVar33 = FUN_0013b3e4(*pppppppuVar6,0,local_978 + -0x14,puVar44);
          if ((1 < *(byte *)((long)pppppppuVar6 + 0x10c)) && (lVar33 != 0)) {
            FUN_00125954(pppppppuVar6,*(undefined8 *)(lVar33 + 0x18),puVar44);
          }
          *(long *)(puVar1 + -0x14) = lVar33;
          break;
        case 0x70:
          uVar17 = FUN_0013b3e4(*pppppppuVar6,0,local_978 + 4,0);
          *(undefined8 *)(puVar1 + 4) = uVar17;
          break;
        case 0x71:
          uVar17 = FUN_0013b3e4(*pppppppuVar6,0,local_978 + -0x14,local_978 + 4);
          *(undefined8 *)(puVar1 + -0x14) = uVar17;
          break;
        case 0x72:
          lVar33 = FUN_0013b3e4(*pppppppuVar6,0,local_978 + -0x2c,local_978 + -0x14);
          *(long *)(puVar1 + -0x2c) = lVar33;
          if (lVar33 != 0) {
            uVar17 = FUN_001254d4(*pppppppuVar6,puVar1 + 4);
            *(undefined8 *)(lVar33 + 0x20) = uVar17;
          }
          break;
        case 0x73:
          lVar33 = FUN_0013b3e4(*pppppppuVar6,0,local_978 + -0x14,0);
          *(long *)(puVar1 + -0x14) = lVar33;
          if (lVar33 != 0) {
            uVar17 = FUN_001254d4(*pppppppuVar6,puVar1 + 4);
            *(undefined8 *)(lVar33 + 0x20) = uVar17;
          }
          break;
        case 0x74:
          puVar1[4] = 1;
          puVar1[5] = 0;
          break;
        case 0x75:
          uVar15 = FUN_00146ecc(pppppppuVar6,local_978 + -8,0,0);
          *(undefined4 *)(puVar1 + -8) = uVar15;
          break;
        case 0x76:
          uVar15 = FUN_00146ecc(pppppppuVar6,local_978 + -0x14,local_978 + -8,0);
          *(undefined4 *)(puVar1 + -0x14) = uVar15;
          break;
        case 0x77:
          uVar15 = FUN_00146ecc(pppppppuVar6,local_978 + -0x20,local_978 + -0x14,local_978 + -8);
          *(undefined4 *)(puVar1 + -0x20) = uVar15;
          break;
        case 0x78:
        case 0x89:
        case 0x90:
        case 0xd2:
          *(undefined8 *)(local_978 + -8) = *(undefined8 *)(local_978 + 4);
          break;
        case 0x79:
        case 0x88:
        case 0x8a:
        case 0x8f:
        case 0xd3:
        case 0xd5:
          puVar1[0x10] = 0;
          puVar1[0x11] = 0;
          puVar1[0x12] = 0;
          puVar1[0x13] = 0;
          break;
        case 0x7b:
          *(undefined8 *)(local_978 + -0x14) = *(undefined8 *)(local_978 + 4);
          *(undefined8 *)(local_978 + -0x10) = *(undefined8 *)(local_978 + 8);
          break;
        case 0x7c:
          puVar1[-8] = 0;
          puVar1[-7] = 0;
          puVar1[-6] = 0;
          puVar1[-5] = 0;
          puVar1[-4] = 1;
          puVar1[-3] = 0;
          break;
        case 0x7d:
          *(undefined8 *)(local_978 + -0x20) = *(undefined8 *)(local_978 + -8);
          break;
        case 0x7e:
        case 0x9e:
          puVar1[0x10] = 0;
          puVar1[0x11] = 0;
          puVar1[0x12] = 0;
          puVar1[0x13] = 0;
          break;
        case 0x80:
        case 0x87:
          *(undefined8 *)(local_978 + -0x14) = *(undefined8 *)(local_978 + 4);
          break;
        case 0x81:
          piVar24 = (int *)FUN_0013b714(*pppppppuVar6,*(undefined8 *)(local_978 + -0x20),
                                        *(undefined8 *)(local_978 + -8));
          *(int **)(puVar1 + -0x20) = piVar24;
          if (piVar24 != (int *)0x0) {
            if (-1 < *(int *)(puVar1 + 4)) {
              *(char *)((long)piVar24 +
                       (-(ulong)(*piVar24 - 1U >> 0x1f) & 0xffffffe000000000 |
                       (ulong)(*piVar24 - 1U) << 5) + 0x20) = (char)*(int *)(puVar1 + 4);
            }
          }
          break;
        case 0x82:
          piVar24 = (int *)FUN_0013b714(*pppppppuVar6,0,*(undefined8 *)(local_978 + -8));
          *(int **)(puVar1 + -8) = piVar24;
          if (piVar24 != (int *)0x0) {
            if (-1 < *(int *)(puVar1 + 4)) {
              *(char *)((long)piVar24 +
                       (-(ulong)(*piVar24 - 1U >> 0x1f) & 0xffffffe000000000 |
                       (ulong)(*piVar24 - 1U) << 5) + 0x20) = (char)*(int *)(puVar1 + 4);
            }
          }
          break;
        case 0x83:
          puVar1[4] = 0;
          puVar1[5] = 0;
          break;
        case 0x84:
          puVar1[4] = 1;
          puVar1[5] = 0;
          break;
        case 0x85:
          puVar1[0x10] = 0xffff;
          puVar1[0x11] = 0xffff;
          break;
        case 0x8b:
          uVar17 = FUN_00145c6c(pppppppuVar6,0x89,*(undefined8 *)(local_978 + 4),0);
          *(undefined8 *)(puVar1 + -8) = uVar17;
          break;
        case 0x8c:
          uVar17 = FUN_00145c6c(pppppppuVar6,0x89,*(undefined8 *)(local_978 + -0x14),
                                *(undefined8 *)(local_978 + 4));
          *(undefined8 *)(puVar1 + -0x20) = uVar17;
          break;
        case 0x8d:
          uVar17 = FUN_00145c6c(pppppppuVar6,0x89,*(undefined8 *)(local_978 + 4),
                                *(undefined8 *)(local_978 + -0x14));
          *(undefined8 *)(puVar1 + -0x20) = uVar17;
          break;
        case 0x8e:
          FUN_00125504(pppppppuVar6,*(undefined8 *)(local_978 + -0x14),local_978 + -8);
          FUN_0018083c(pppppppuVar6,*(undefined8 *)(puVar1 + -0x14),*(undefined8 *)(puVar1 + 4));
          break;
        case 0x91:
          FUN_00125504(pppppppuVar6,*(undefined8 *)(local_978 + -0x2c),local_978 + -0x20);
          if ((*(int **)(puVar1 + -8) != (int *)0x0) &&
             (*(int *)((long)*pppppppuVar6 + 0x84) < **(int **)(puVar1 + -8))) {
            FUN_001454c0(pppppppuVar6,"too many columns in %s","set list");
          }
          FUN_0017c9f8(pppppppuVar6,*(undefined8 *)(puVar1 + -0x2c),*(undefined8 *)(puVar1 + -8),
                       *(undefined8 *)(puVar1 + 4),*(undefined4 *)(puVar1 + -0x38),0);
          break;
        case 0x92:
          uVar17 = FUN_0013b714(*pppppppuVar6,*(undefined8 *)(local_978 + -0x2c),
                                *(undefined8 *)(local_978 + 4));
          *(undefined8 *)(puVar1 + -0x2c) = uVar17;
          FUN_001259ac(pppppppuVar6,uVar17,puVar1 + -0x14,1);
          break;
        case 0x93:
          uVar17 = FUN_001492b8(pppppppuVar6,*(undefined8 *)(local_978 + -0x44),
                                *(undefined8 *)(local_978 + -0x20),*(undefined8 *)(local_978 + 4));
          *(undefined8 *)(puVar1 + -0x44) = uVar17;
          break;
        case 0x94:
          uVar17 = FUN_0013b714(*pppppppuVar6,0,*(undefined8 *)(local_978 + 4));
          FUN_001259ac(pppppppuVar6,uVar17,puVar1 + -0x14,1);
          *(undefined8 *)(puVar1 + -0x14) = uVar17;
          break;
        case 0x95:
          uVar17 = FUN_001492b8(pppppppuVar6,0,*(undefined8 *)(local_978 + -0x20),
                                *(undefined8 *)(local_978 + 4));
          *(undefined8 *)(puVar1 + -0x2c) = uVar17;
          break;
        case 0x96:
          FUN_0017de14(pppppppuVar6,*(undefined8 *)(local_978 + -0x20),
                       *(undefined8 *)(local_978 + -8),*(undefined8 *)(local_978 + -0x14),
                       *(undefined4 *)(local_978 + -0x38),*(undefined8 *)(local_978 + 4));
          break;
        case 0x97:
          FUN_0017de14(pppppppuVar6,*(undefined8 *)(local_978 + -0x20),0,
                       *(undefined8 *)(local_978 + -0x14),*(undefined4 *)(local_978 + -0x38),0);
          break;
        case 0x98:
          puVar1[0x10] = 0;
          puVar1[0x11] = 0;
          puVar1[0x12] = 0;
          puVar1[0x13] = 0;
          break;
        case 0x99:
          uVar17 = FUN_0012d5cc(*pppppppuVar6,*(undefined8 *)(local_978 + -0x50),
                                *(undefined8 *)(local_978 + -0x38),*(undefined8 *)(local_978 + -8),
                                *(undefined8 *)(local_978 + 4));
          *(undefined8 *)(puVar1 + -0x74) = uVar17;
          break;
        case 0x9a:
          uVar17 = FUN_0012d5cc(*pppppppuVar6,*(undefined8 *)(local_978 + -0x2c),
                                *(undefined8 *)(local_978 + -0x14),0,0);
          *(undefined8 *)(puVar1 + -0x50) = uVar17;
          break;
        case 0x9b:
          uVar17 = FUN_0012d5cc(*pppppppuVar6,0,0,0,0);
          *(undefined8 *)(puVar1 + -0x20) = uVar17;
          break;
        case 0x9f:
          *(undefined8 *)(local_978 + -0x14) = *(undefined8 *)(local_978 + -8);
          break;
        case 0xa0:
          uVar17 = FUN_0013b640(pppppppuVar6,*(undefined8 *)(local_978 + -0x14),local_978 + 4);
          *(undefined8 *)(puVar1 + -0x14) = uVar17;
          break;
        case 0xa1:
          uVar17 = FUN_0013b640(pppppppuVar6,0,local_978 + 4);
          *(undefined8 *)(puVar1 + 4) = uVar17;
          break;
        case 0xa2:
          *(undefined8 *)(local_978 + -0x14) = *(undefined8 *)(local_978 + -8);
          break;
        case 0xa3:
        case 0xa4:
          uVar17 = FUN_00125a40(pppppppuVar6,0x3b,*(undefined8 *)(local_978 + 4),
                                *(undefined8 *)(local_978 + 8));
          *(undefined8 *)(puVar1 + 4) = uVar17;
          break;
        case 0xa5:
          puVar47 = local_978 + -0x14;
          puVar44 = local_978 + 4;
          uVar17 = FUN_00125584(*pppppppuVar6,0x3b,puVar47,1);
          uVar43 = FUN_00125584(*pppppppuVar6,0x3b,puVar44,1);
          if (1 < *(byte *)((long)pppppppuVar6 + 0x10c)) {
            FUN_00125954(pppppppuVar6,uVar43,puVar44);
            FUN_00125954(pppppppuVar6,uVar17,puVar47);
          }
          uVar17 = FUN_00145c6c(pppppppuVar6,0x82,uVar17,uVar43);
          *(undefined8 *)(puVar1 + -0x14) = uVar17;
          break;
        case 0xa6:
          puVar47 = local_978 + -0x14;
          puVar44 = local_978 + 4;
          uVar17 = FUN_00125584(*pppppppuVar6,0x3b,local_978 + -0x2c,1);
          uVar43 = FUN_00125584(*pppppppuVar6,0x3b,puVar47,1);
          uVar45 = FUN_00125584(*pppppppuVar6,0x3b,puVar44,1);
          uVar20 = FUN_00145c6c(pppppppuVar6,0x82,uVar43,uVar45);
          if (1 < *(byte *)((long)pppppppuVar6 + 0x10c)) {
            FUN_00125954(pppppppuVar6,uVar45,puVar44);
            FUN_00125954(pppppppuVar6,uVar43,puVar47);
          }
          uVar17 = FUN_00145c6c(pppppppuVar6,0x82,uVar17,uVar20);
          *(undefined8 *)(puVar1 + -0x2c) = uVar17;
          break;
        case 0xa7:
        case 0xa8:
          uVar17 = FUN_00125a40(pppppppuVar6,local_978[1],*(undefined8 *)(local_978 + 4),
                                *(undefined8 *)(local_978 + 8));
          *(undefined8 *)(puVar1 + 4) = uVar17;
          break;
        case 0xa9:
          uVar17 = FUN_00125584(*pppppppuVar6,0x8f,local_978 + 4,1);
          *(undefined8 *)(puVar1 + 4) = uVar17;
          break;
        case 0xaa:
          if ((**(char **)(local_978 + 4) == '#') &&
             (((byte)(&DAT_001aa320)[(byte)(*(char **)(local_978 + 4))[1]] >> 2 & 1) != 0)) {
            local_9a8 = (int)*(undefined8 *)(local_978 + 4);
            iStack_9a4 = (int)((ulong)*(undefined8 *)(local_978 + 4) >> 0x20);
            local_9a0 = (int)*(undefined8 *)(local_978 + 8);
            uStack_99c = (undefined4)((ulong)*(undefined8 *)(local_978 + 8) >> 0x20);
            if (*(char *)((long)pppppppuVar6 + 0x1e) == '\0') {
              FUN_001454c0(pppppppuVar6,"near \"%T\": syntax error",&local_9a8);
              puVar1[4] = 0;
              puVar1[5] = 0;
              puVar1[6] = 0;
              puVar1[7] = 0;
            }
            else {
              lVar33 = FUN_00145c6c(pppppppuVar6,0xa4,0,0);
              *(long *)(puVar1 + 4) = lVar33;
              if (lVar33 != 0) {
                FUN_001134dc(CONCAT44(iStack_9a4,local_9a8) + 1,lVar33 + 0x2c);
              }
            }
          }
          else {
            iVar11 = *(int *)(local_978 + 8);
            lVar33 = FUN_00125a40(pppppppuVar6,0x90,*(undefined8 *)(local_978 + 4),
                                  *(undefined8 *)(local_978 + 8));
            *(long *)(puVar1 + 4) = lVar33;
            if (lVar33 != 0) {
              pcVar36 = *(char **)(lVar33 + 8);
              ppppppuVar18 = *pppppppuVar6;
              if ((byte)pcVar36[1] == 0) {
                iVar12 = (int)(short)(*(ushort *)(pppppppuVar6 + 0x21) + 1);
                *(ushort *)(pppppppuVar6 + 0x21) = *(ushort *)(pppppppuVar6 + 0x21) + 1;
              }
              else {
                if (*pcVar36 == '?') {
                  if (iVar11 == 2) {
                    local_9a8 = (byte)pcVar36[1] - 0x30;
                    iStack_9a4 = local_9a8 >> 0x1f;
LAB_00185498:
                    if ((0 < CONCAT44(iStack_9a4,local_9a8)) &&
                       (CONCAT44(iStack_9a4,local_9a8) <= (long)*(int *)(ppppppuVar18 + 0x14))) {
                      iVar12 = (int)(short)local_9a8;
                      if ((short)*(ushort *)(pppppppuVar6 + 0x21) < iVar12) goto LAB_001854c0;
                      lVar41 = FUN_001136a4(pppppppuVar6[0x24],iVar12);
                      if (lVar41 != 0) goto LAB_00185454;
                      goto LAB_00185508;
                    }
                  }
                  else {
                    iVar12 = FUN_00113038(pcVar36 + 1,&local_9a8,iVar11 + -1,1);
                    if (iVar12 == 0) goto LAB_00185498;
                  }
                  FUN_001454c0(pppppppuVar6,"variable number must be between ?1 and ?%d",
                               *(undefined4 *)(ppppppuVar18 + 0x14));
                  break;
                }
                sVar9 = FUN_0011b588(pppppppuVar6[0x24],pcVar36,iVar11);
                iVar12 = (int)sVar9;
                if (iVar12 != 0) goto LAB_00185454;
                iVar12 = (int)(short)(*(ushort *)(pppppppuVar6 + 0x21) + 1);
LAB_001854c0:
                *(ushort *)(pppppppuVar6 + 0x21) = (ushort)iVar12;
LAB_00185508:
                ppppppuVar42 = pppppppuVar6[0x24];
                iVar13 = iVar11 / 4 + 3;
                if (ppppppuVar42 == (ushort ******)0x0) {
                  iVar51 = 10;
LAB_00185530:
                  uVar38 = iVar13 + iVar51;
                  ppppppuVar21 = (ushort ******)
                                 FUN_00137340(ppppppuVar18,ppppppuVar42,
                                              -(ulong)(uVar38 >> 0x1f) & 0xfffffffc00000000 |
                                              (ulong)uVar38 << 2);
                  if (ppppppuVar21 != (ushort ******)0x0) {
                    if (ppppppuVar42 == (ushort ******)0x0) {
                      *(uint *)((long)ppppppuVar21 + 4) = 2;
                    }
                    *(uint *)ppppppuVar21 = uVar38;
                    goto LAB_0018555c;
                  }
                }
                else {
                  ppppppuVar21 = ppppppuVar42;
                  if ((int)*(uint *)ppppppuVar42 < (int)(iVar13 + *(uint *)((long)ppppppuVar42 + 4))
                     ) {
                    iVar51 = *(uint *)ppppppuVar42 << 1;
                    goto LAB_00185530;
                  }
LAB_0018555c:
                  uVar38 = *(uint *)((long)ppppppuVar21 + 4);
                  uVar19 = -(ulong)(uVar38 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar38 << 2;
                  *(int *)((long)ppppppuVar21 + uVar19) = iVar12;
                  *(int *)((long)ppppppuVar21 + uVar19 + 4) = iVar13;
                  *(uint *)((long)ppppppuVar21 + 4) = iVar13 + uVar38;
                  pvVar22 = memcpy((void *)((long)ppppppuVar21 + uVar19 + 8),pcVar36,(long)iVar11);
                  *(undefined1 *)((long)pvVar22 + (long)iVar11) = 0;
                  ppppppuVar42 = ppppppuVar21;
                }
                pppppppuVar6[0x24] = ppppppuVar42;
              }
LAB_00185454:
              iVar11 = *(int *)(ppppppuVar18 + 0x14);
              *(short *)(lVar33 + 0x30) = (short)iVar12;
              if (iVar11 < iVar12) {
                FUN_001454c0(pppppppuVar6,"too many SQL variables");
              }
            }
          }
          break;
        case 0xab:
          lVar33 = *(long *)(local_978 + -0x14);
          if (*(int *)(local_978 + 8) != 0) {
            lVar41 = FUN_00125584(*pppppppuVar6,0x66,local_978 + 4,1);
            if (lVar41 != 0) {
              *(long *)(lVar41 + 0x10) = lVar33;
              *(uint *)(lVar41 + 4) = *(uint *)(lVar41 + 4) | 0x1100;
              lVar33 = lVar41;
            }
          }
          *(long *)(puVar1 + -0x14) = lVar33;
          break;
        case 0xac:
          uVar17 = FUN_00125584(*pppppppuVar6,0x24,local_978 + -8,1);
          *(undefined8 *)(puVar1 + -0x38) = uVar17;
          FUN_0012d65c(*pppppppuVar6,uVar17,*(undefined8 *)(puVar1 + -0x20),0);
          break;
        case 0xad:
          uVar17 = FUN_001473e8(pppppppuVar6,*(undefined8 *)(local_978 + -8),local_978 + -0x2c,
                                *(undefined4 *)(local_978 + -0x14));
          *(undefined8 *)(puVar1 + -0x2c) = uVar17;
          break;
        case 0xae:
          uVar17 = FUN_001473e8(pppppppuVar6,0,local_978 + -0x20,0);
          *(undefined8 *)(puVar1 + -0x20) = uVar17;
          break;
        case 0xaf:
          uVar17 = FUN_001473e8(pppppppuVar6,*(undefined8 *)(local_978 + -0x14),local_978 + -0x38,
                                *(undefined4 *)(local_978 + -0x20));
          FUN_001473b0(pppppppuVar6,uVar17,*(undefined8 *)(puVar1 + 4));
          *(undefined8 *)(puVar1 + -0x38) = uVar17;
          break;
        case 0xb0:
          uVar17 = FUN_001473e8(pppppppuVar6,0,local_978 + -0x2c,0);
          FUN_001473b0(pppppppuVar6,uVar17,*(undefined8 *)(puVar1 + 4));
          *(undefined8 *)(puVar1 + -0x2c) = uVar17;
          break;
        case 0xb1:
          uVar17 = FUN_001473e8(pppppppuVar6,0,local_978 + 4,0);
          *(undefined8 *)(puVar1 + 4) = uVar17;
          break;
        case 0xb2:
          uVar17 = FUN_0013b714(*pppppppuVar6,*(undefined8 *)(local_978 + -0x20),
                                *(undefined8 *)(local_978 + -8));
          lVar33 = FUN_00145c6c(pppppppuVar6,0xa5,0,0);
          *(long *)(puVar1 + -0x2c) = lVar33;
          if (lVar33 == 0) {
            FUN_0012d23c(*pppppppuVar6,uVar17);
          }
          else {
            *(undefined8 *)(lVar33 + 0x20) = uVar17;
          }
          break;
        case 0xb3:
        case 0xb4:
        case 0xb5:
        case 0xb6:
        case 0xb7:
        case 0xb8:
        case 0xb9:
        case 0xba:
          uVar17 = FUN_00145c6c(pppppppuVar6,local_978[-0xb],*(undefined8 *)(local_978 + -0x14),
                                *(undefined8 *)(local_978 + 4));
          *(undefined8 *)(puVar1 + -0x14) = uVar17;
          break;
        case 0xbb:
          *(undefined8 *)(local_978 + -8) = *(undefined8 *)(local_978 + 4);
          *(undefined8 *)(local_978 + -4) = *(undefined8 *)(local_978 + 8);
          *(uint *)(local_978 + -4) = *(uint *)(local_978 + -4) | 0x80000000;
          break;
        case 0xbc:
          uVar38 = *(uint *)(local_978 + -4);
          *(uint *)(local_978 + -4) = uVar38 & 0x7fffffff;
          uVar17 = FUN_0013b714(*pppppppuVar6,0,*(undefined8 *)(local_978 + 4));
          uVar17 = FUN_0013b714(*pppppppuVar6,uVar17,*(undefined8 *)(puVar1 + -0x14));
          uVar17 = FUN_001473e8(pppppppuVar6,uVar17,puVar1 + -8,0);
          *(undefined8 *)(puVar1 + -0x14) = uVar17;
          if ((int)uVar38 < 0) {
            uVar17 = FUN_00145c6c(pppppppuVar6,0x13,uVar17,0);
            *(undefined8 *)(puVar1 + -0x14) = uVar17;
          }
          lVar33 = *(long *)(puVar1 + -0x14);
          if (lVar33 != 0) {
            *(uint *)(lVar33 + 4) = *(uint *)(lVar33 + 4) | 0x80;
          }
          break;
        case 0xbd:
          uVar38 = *(uint *)(local_978 + -0x1c);
          puVar44 = local_978 + -0x14;
          *(uint *)(local_978 + -0x1c) = uVar38 & 0x7fffffff;
          uVar17 = FUN_0013b714(*pppppppuVar6,0,*(undefined8 *)puVar44);
          uVar17 = FUN_0013b714(*pppppppuVar6,uVar17,*(undefined8 *)(puVar1 + -0x2c));
          uVar17 = FUN_0013b714(*pppppppuVar6,uVar17,*(undefined8 *)(puVar1 + 4));
          uVar17 = FUN_001473e8(pppppppuVar6,uVar17,puVar1 + -0x20,0);
          *(undefined8 *)(puVar1 + -0x2c) = uVar17;
          if ((int)uVar38 < 0) {
            uVar17 = FUN_00145c6c(pppppppuVar6,0x13,uVar17,0);
            *(undefined8 *)(puVar1 + -0x2c) = uVar17;
          }
          lVar33 = *(long *)(puVar1 + -0x2c);
          if (lVar33 != 0) {
            *(uint *)(lVar33 + 4) = *(uint *)(lVar33 + 4) | 0x80;
          }
          break;
        case 0xbe:
          uVar17 = FUN_00145c6c(pppppppuVar6,local_978[1],*(undefined8 *)(local_978 + -8),0);
          *(undefined8 *)(puVar1 + -8) = uVar17;
          break;
        case 0xbf:
          uVar17 = FUN_00145c6c(pppppppuVar6,0x33,*(undefined8 *)(local_978 + -0x14),0);
          *(undefined8 *)(puVar1 + -0x14) = uVar17;
          break;
        case 0xc0:
          puVar23 = (undefined1 *)
                    FUN_00145c6c(pppppppuVar6,0x2d,*(undefined8 *)(local_978 + -0x14),
                                 *(undefined8 *)(local_978 + 4));
          *(undefined1 **)(puVar1 + -0x14) = puVar23;
          if (puVar23 != (undefined1 *)0x0 && *(char **)(puVar1 + 4) != (char *)0x0) {
            if (**(char **)(puVar1 + 4) == 'n') {
              if (*(byte *)((long)pppppppuVar6 + 0x10c) < 2) {
                ppppppuVar18 = *pppppppuVar6;
                *puVar23 = 0x32;
                FUN_0012d1c4(ppppppuVar18,*(undefined8 *)(puVar23 + 0x18));
                *(undefined8 *)(puVar23 + 0x18) = 0;
              }
            }
          }
          break;
        case 0xc1:
          puVar23 = (undefined1 *)
                    FUN_00145c6c(pppppppuVar6,0x9c,*(undefined8 *)(local_978 + -0x20),
                                 *(undefined8 *)(local_978 + 4));
          *(undefined1 **)(puVar1 + -0x20) = puVar23;
          if (puVar23 != (undefined1 *)0x0 && *(char **)(puVar1 + 4) != (char *)0x0) {
            if (**(char **)(puVar1 + 4) == 'n') {
              if (*(byte *)((long)pppppppuVar6 + 0x10c) < 2) {
                ppppppuVar18 = *pppppppuVar6;
                *puVar23 = 0x33;
                FUN_0012d1c4(ppppppuVar18,*(undefined8 *)(puVar23 + 0x18));
                *(undefined8 *)(puVar23 + 0x18) = 0;
              }
            }
          }
          break;
        case 0xc2:
        case 0xc3:
          uVar17 = FUN_00145c6c(pppppppuVar6,local_978[-0xb],*(undefined8 *)(local_978 + 4),0);
          *(undefined8 *)(puVar1 + -8) = uVar17;
          break;
        case 0xc4:
          uVar17 = FUN_00145c6c(pppppppuVar6,(local_978[-0xb] == 0x60) + 0xa1,
                                *(undefined8 *)(local_978 + 4),0);
          *(undefined8 *)(puVar1 + -8) = uVar17;
          break;
        case 0xc5:
        case 200:
          puVar1[4] = 0;
          puVar1[5] = 0;
          break;
        case 199:
          uVar17 = FUN_0013b714(*pppppppuVar6,0,*(undefined8 *)(local_978 + -0x14));
          uVar17 = FUN_0013b714(*pppppppuVar6,uVar17,*(undefined8 *)(puVar1 + 4));
          lVar33 = FUN_00145c6c(pppppppuVar6,0x30,*(undefined8 *)(puVar1 + -0x2c),0);
          *(long *)(puVar1 + -0x2c) = lVar33;
          if (lVar33 == 0) {
            FUN_0012d23c(*pppppppuVar6,uVar17);
          }
          else {
            *(undefined8 *)(lVar33 + 0x20) = uVar17;
          }
          if (*(int *)(puVar1 + -0x20) != 0) {
            uVar17 = FUN_00145c6c(pppppppuVar6,0x13,*(undefined8 *)(puVar1 + -0x2c),0);
            *(undefined8 *)(puVar1 + -0x2c) = uVar17;
          }
          break;
        case 0xca:
          piVar24 = *(int **)(local_978 + -8);
          if (piVar24 == (int *)0x0) {
            FUN_0012d1c4(*pppppppuVar6,*(undefined8 *)(local_978 + -0x2c));
            uVar17 = FUN_00125584(*pppppppuVar6,0x8f,
                                  &PTR_s_0_001b2920_0x45_001c9180 +
                                  (long)*(int *)(puVar1 + -0x20) * 2,1);
            *(undefined8 *)(puVar1 + -0x2c) = uVar17;
          }
          else if (*piVar24 == 1) {
            lVar33 = *(long *)(piVar24 + 2);
            ppppppuVar18 = *pppppppuVar6;
            piVar24[2] = 0;
            piVar24[3] = 0;
            FUN_0012d23c(ppppppuVar18);
            if (lVar33 != 0) {
              *(uint *)(lVar33 + 4) = *(uint *)(lVar33 + 4) & 0xfffffeff | 0x200;
            }
            uVar17 = FUN_00145c6c(pppppppuVar6,(*(int *)(puVar1 + -0x20) == 0) + '4',
                                  *(undefined8 *)(puVar1 + -0x2c),lVar33);
            *(undefined8 *)(puVar1 + -0x2c) = uVar17;
          }
          else {
            lVar33 = FUN_00145c6c(pppppppuVar6,0x31,*(undefined8 *)(local_978 + -0x2c),0);
            *(long *)(puVar1 + -0x2c) = lVar33;
            if (lVar33 == 0) {
              FUN_0012d23c(*pppppppuVar6);
            }
            else {
              *(undefined8 *)(lVar33 + 0x20) = *(undefined8 *)(puVar1 + -8);
              FUN_00145c0c(pppppppuVar6,lVar33);
            }
            if (*(int *)(puVar1 + -0x20) != 0) {
              uVar17 = FUN_00145c6c(pppppppuVar6,0x13,*(undefined8 *)(puVar1 + -0x2c),0);
              *(undefined8 *)(puVar1 + -0x2c) = uVar17;
            }
          }
          break;
        case 0xcb:
          uVar17 = FUN_00145c6c(pppppppuVar6,0x7f,0,0);
          *(undefined8 *)(puVar1 + -0x14) = uVar17;
          FUN_00145c40(pppppppuVar6,uVar17,*(undefined8 *)(puVar1 + -8));
          break;
        case 0xcc:
          uVar17 = FUN_00145c6c(pppppppuVar6,0x31,*(undefined8 *)(local_978 + -0x2c),0);
          *(undefined8 *)(puVar1 + -0x2c) = uVar17;
          FUN_00145c40(pppppppuVar6,uVar17,*(undefined8 *)(puVar1 + -8));
          if (*(int *)(puVar1 + -0x20) != 0) {
            uVar17 = FUN_00145c6c(pppppppuVar6,0x13,*(undefined8 *)(puVar1 + -0x2c),0);
            *(undefined8 *)(puVar1 + -0x2c) = uVar17;
          }
          break;
        case 0xcd:
          piVar24 = (int *)FUN_0013b3e4(*pppppppuVar6,0,local_978 + -0x14,local_978 + -8);
          in_stack_fffffffffffff4f0 = 0;
          lVar33 = FUN_0013ba44(pppppppuVar6,0,piVar24,0,0,0,0,0,0);
          if (*(long *)(puVar1 + 4) != 0) {
            if ((lVar33 == 0) || (piVar24 == (int *)0x0)) {
              FUN_0012d23c(*pppppppuVar6);
            }
            else {
              iVar11 = *piVar24 + -1;
              *(long *)(piVar24 + (long)iVar11 * 0x1c + 0x1a) = *(long *)(puVar1 + 4);
              *(byte *)((long)piVar24 + (long)iVar11 * 0x70 + 0x45) =
                   *(byte *)((long)piVar24 + (long)iVar11 * 0x70 + 0x45) | 4;
            }
          }
          uVar17 = FUN_00145c6c(pppppppuVar6,0x31,*(undefined8 *)(puVar1 + -0x2c),0);
          *(undefined8 *)(puVar1 + -0x2c) = uVar17;
          FUN_00145c40(pppppppuVar6,uVar17,lVar33);
          if (*(int *)(puVar1 + -0x20) != 0) {
            uVar17 = FUN_00145c6c(pppppppuVar6,0x13,*(undefined8 *)(puVar1 + -0x2c),0);
            *(undefined8 *)(puVar1 + -0x2c) = uVar17;
          }
          break;
        case 0xce:
          uVar17 = FUN_00145c6c(pppppppuVar6,0x14,0,0);
          *(undefined8 *)(puVar1 + -0x20) = uVar17;
          FUN_00145c40(pppppppuVar6,uVar17,*(undefined8 *)(puVar1 + -8));
          break;
        case 0xcf:
          lVar33 = FUN_00145c6c(pppppppuVar6,0x91,*(undefined8 *)(local_978 + -0x20),0);
          *(long *)(puVar1 + -0x2c) = lVar33;
          if (lVar33 == 0) {
            FUN_0012d23c(*pppppppuVar6,*(undefined8 *)(puVar1 + -0x14));
            FUN_0012d1c4(*pppppppuVar6,*(undefined8 *)(puVar1 + -8));
          }
          else {
            uVar17 = *(undefined8 *)(puVar1 + -0x14);
            if (*(long *)(puVar1 + -8) != 0) {
              uVar17 = FUN_0013b714(*pppppppuVar6,uVar17);
            }
            *(undefined8 *)(*(long *)(puVar1 + -0x2c) + 0x20) = uVar17;
            FUN_00145c0c(pppppppuVar6);
          }
          break;
        case 0xd0:
          uVar17 = FUN_0013b714(*pppppppuVar6,*(undefined8 *)(local_978 + -0x2c),
                                *(undefined8 *)(local_978 + -0x14));
          *(undefined8 *)(puVar1 + -0x2c) = uVar17;
          uVar17 = FUN_0013b714(*pppppppuVar6,uVar17,*(undefined8 *)(puVar1 + 4));
          *(undefined8 *)(puVar1 + -0x2c) = uVar17;
          break;
        case 0xd1:
          uVar17 = FUN_0013b714(*pppppppuVar6,0,*(undefined8 *)(local_978 + -0x14));
          *(undefined8 *)(puVar1 + -0x20) = uVar17;
          uVar17 = FUN_0013b714(*pppppppuVar6,uVar17,*(undefined8 *)(puVar1 + 4));
          *(undefined8 *)(puVar1 + -0x20) = uVar17;
          break;
        case 0xd7:
          uVar17 = FUN_0013b714(*pppppppuVar6,*(undefined8 *)(local_978 + -0x14),
                                *(undefined8 *)(local_978 + 4));
          *(undefined8 *)(puVar1 + -0x14) = uVar17;
          break;
        case 0xd8:
          uVar17 = FUN_0013b714(*pppppppuVar6,0,*(undefined8 *)(local_978 + 4));
          *(undefined8 *)(puVar1 + 4) = uVar17;
          break;
        case 0xda:
        case 0xdf:
          *(undefined8 *)(local_978 + -0x14) = *(undefined8 *)(local_978 + -8);
          break;
        case 0xdb:
          puVar44 = local_978 + -0x2c;
          uVar17 = FUN_0013b3e4(*pppppppuVar6,0,puVar44,0);
          in_stack_fffffffffffff500 = in_stack_fffffffffffff500 & 0xffffffffffffff00;
          in_stack_fffffffffffff4f0 = in_stack_fffffffffffff4f0 & 0xffffffff00000000;
          FUN_001894f0(pppppppuVar6,puVar1 + -0x50,puVar1 + -0x44,uVar17,
                       *(undefined8 *)(puVar1 + -0x14),*(undefined4 *)(puVar1 + -0x74),
                       puVar1 + -0x80,*(undefined8 *)(puVar1 + 4),in_stack_fffffffffffff4f0,
                       *(undefined4 *)(puVar1 + -0x5c),in_stack_fffffffffffff500);
          if (1 < *(byte *)((long)pppppppuVar6 + 0x10c)) {
            if (pppppppuVar6[0x28] != (ushort ******)0x0) {
              FUN_00125954(pppppppuVar6,*pppppppuVar6[0x28],puVar44);
            }
          }
          break;
        case 0xdc:
        case 0x104:
          puVar1[4] = 2;
          puVar1[5] = 0;
          break;
        case 0xdd:
          puVar1[0x10] = 0;
          puVar1[0x11] = 0;
          break;
        case 0xe0:
          uVar17 = FUN_001493fc(pppppppuVar6,*(undefined8 *)(local_978 + -0x2c),local_978 + -0x14,
                                *(undefined4 *)(local_978 + -8),*(undefined4 *)(local_978 + 4));
          *(undefined8 *)(puVar1 + -0x2c) = uVar17;
          break;
        case 0xe1:
          uVar17 = FUN_001493fc(pppppppuVar6,0,local_978 + -0x14,*(undefined4 *)(local_978 + -8),
                                *(undefined4 *)(local_978 + 4));
          *(undefined8 *)(puVar1 + -0x14) = uVar17;
          break;
        case 0xe4:
          ppppppuVar18 = *pppppppuVar6;
          lVar33 = *(long *)(local_978 + 4);
          if (*(char *)((long)ppppppuVar18 + 0x61) == '\0') {
            iVar11 = *(int *)(local_978 + -8);
            iVar12 = FUN_0017b130(pppppppuVar6);
            if (iVar12 == 0) {
              puVar34 = (undefined8 *)
                        FUN_00115800(ppppppuVar18,*(undefined8 *)(lVar33 + 0x18),
                                     *(undefined8 *)(lVar33 + 0x10));
              if (puVar34 == (undefined8 *)0x0) {
                if (iVar11 == 0) {
                  FUN_001454c0(pppppppuVar6,"no such index: %S",lVar33,0);
                }
                else {
                  FUN_00162ca0(pppppppuVar6,*(undefined8 *)(lVar33 + 0x10));
                }
                *(undefined1 *)((long)pppppppuVar6 + 0x1d) = 1;
              }
              else if ((*(byte *)((long)puVar34 + 99) & 3) == 0) {
                uVar19 = FUN_0011ecc4(ppppppuVar18,puVar34[6]);
                uVar32 = -(uVar19 >> 0x1f & 1) & 0xffffffe000000000 | (uVar19 & 0xffffffff) << 5;
                pcVar36 = "sqlite_master";
                if ((int)uVar19 == 1) {
                  pcVar36 = "sqlite_temp_master";
                }
                uVar17 = *(undefined8 *)((long)ppppppuVar18[4] + uVar32);
                puVar52 = (undefined8 *)puVar34[3];
                iVar11 = FUN_001455f8(pppppppuVar6,9,pcVar36,0,uVar17);
                if (iVar11 == 0) {
                  uVar15 = 0xc;
                  if ((int)uVar19 == 0) {
                    uVar15 = 10;
                  }
                  iVar11 = FUN_001455f8(pppppppuVar6,uVar15,*puVar34,*puVar52,uVar17);
                  if ((iVar11 == 0) && (lVar41 = FUN_0013a18c(pppppppuVar6), lVar41 != 0)) {
                    FUN_00162c44(pppppppuVar6,1,uVar19 & 0xffffffff);
                    FUN_00188d9c(pppppppuVar6,"DELETE FROM %Q.%s WHERE name=%Q AND type=\'index\'",
                                 *(undefined8 *)((long)ppppppuVar18[4] + uVar32),"sqlite_master",
                                 *puVar34);
                    FUN_001126a8(pppppppuVar6,uVar19 & 0xffffffff,&DAT_001b446d,*puVar34);
                    FUN_0013a83c(pppppppuVar6,uVar19 & 0xffffffff);
                    FUN_0011275c(pppppppuVar6,*(undefined4 *)(puVar34 + 0xb),uVar19 & 0xffffffff);
                    FUN_0013a214(lVar41,0x92,uVar19 & 0xffffffff,0,0,*puVar34,0);
                  }
                }
              }
              else {
                FUN_001454c0(pppppppuVar6,
                             "index associated with UNIQUE or PRIMARY KEY constraint cannot be dropped"
                             ,0);
              }
            }
          }
          FUN_0012d900(ppppppuVar18,lVar33);
          break;
        case 0xe5:
          FUN_001457f4(pppppppuVar6,0);
          break;
        case 0xe6:
          FUN_001457f4(pppppppuVar6,local_978 + 4);
          break;
        case 0xe7:
          FUN_00181240(pppppppuVar6,local_978 + -8,local_978 + 4,0,0);
          break;
        case 0xe8:
          FUN_00181240(pppppppuVar6,local_978 + -0x20,local_978 + -0x14,local_978 + 4,0);
          break;
        case 0xe9:
          FUN_00181240(pppppppuVar6,local_978 + -0x2c,local_978 + -0x20,local_978 + -8,0);
          break;
        case 0xea:
          FUN_00181240(pppppppuVar6,local_978 + -0x20,local_978 + -0x14,local_978 + 4,1);
          break;
        case 0xeb:
          FUN_00181240(pppppppuVar6,local_978 + -0x2c,local_978 + -0x20,local_978 + -8,1);
          break;
        case 0xee:
          uVar17 = *(undefined8 *)(local_978 + -0x20);
          uVar43 = *(undefined8 *)(local_978 + 4);
          iVar11 = *(int *)(local_978 + 8);
          pppppuVar29 = *(ushort ******)(local_978 + -8);
          ppppppuVar18 = pppppppuVar6[0x29];
          pppppppuVar6[0x29] = (ushort ******)0x0;
          ppppppuVar42 = *pppppppuVar6;
          if ((*(int *)(pppppppuVar6 + 6) == 0) && (ppppppuVar18 != (ushort ******)0x0)) {
            pppppppuVar48 = (ushort *******)*ppppppuVar18;
            uVar38 = FUN_0011ecc4(ppppppuVar42,ppppppuVar18[5]);
            ppppppuVar18[7] = pppppuVar29;
            for (pppppuVar40 = pppppuVar29; pppppuVar40 != (ushort *****)0x0;
                pppppuVar40 = (ushort *****)pppppuVar40[9]) {
              pppppuVar40[1] = (ushort ****)ppppppuVar18;
            }
            local_9d8 = pppppppuVar48;
            uVar15 = FUN_0011a6a4(pppppppuVar48);
            local_9d0 = CONCAT44(local_9d0._4_4_,uVar15);
            uVar19 = -(ulong)(uVar38 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar38 << 5;
            uVar45 = *(undefined8 *)((long)ppppppuVar42[4] + uVar19);
            local_990 = (undefined4)uVar45;
            uStack_98c = (undefined4)((ulong)uVar45 >> 0x20);
            uVar45 = *(undefined8 *)((long)ppppppuVar42[4] + uVar19 + 0x18);
            local_9a0 = (int)uVar45;
            uStack_99c = (undefined4)((ulong)uVar45 >> 0x20);
            local_988 = "trigger";
            local_980 = (ushort *******)&local_9d8;
            local_998 = (uint)(uVar38 == 1);
            local_9a8 = iVar13;
            iStack_9a4 = iVar51;
            for (pppppuVar40 = pppppuVar29; pppppuVar40 != (ushort *****)0x0;
                pppppuVar40 = (ushort *****)pppppuVar40[9]) {
              iVar12 = FUN_001463b4(&local_9a8,pppppuVar40[2]);
              pppppuVar29 = (ushort *****)0x0;
              if (iVar12 != 0) goto LAB_001862c4;
              iVar12 = FUN_00146290(&local_9a8,pppppuVar40[4]);
              if (iVar12 != 0) goto LAB_001862c4;
              iVar12 = FUN_00146348(&local_9a8,pppppuVar40[5]);
              if (iVar12 != 0) goto LAB_001862c4;
              ppppuVar30 = pppppuVar40[7];
              if (ppppuVar30 != (ushort ****)0x0) {
                iVar12 = FUN_00146348(&local_9a8,*ppppuVar30);
                if (iVar12 != 0) goto LAB_001862c4;
                iVar12 = FUN_00146290(&local_9a8,ppppuVar30[1]);
                if (iVar12 != 0) goto LAB_001862c4;
                iVar12 = FUN_00146348(&local_9a8,ppppuVar30[2]);
                if (iVar12 != 0) goto LAB_001862c4;
                iVar12 = FUN_00146290(&local_9a8,ppppuVar30[3]);
                if (iVar12 != 0) goto LAB_001862c4;
              }
            }
            iVar12 = FUN_00146290(&local_9a8,ppppppuVar18[3]);
            if (iVar12 == 0) {
              if (*(byte *)((long)pppppppuVar6 + 0x10c) < 2) {
                if (*(char *)((long)ppppppuVar42 + 0xb5) == '\0') {
                  lVar33 = FUN_0013a18c(pppppppuVar6);
                  if (lVar33 == 0) goto LAB_00186220;
                  FUN_00162c44(pppppppuVar6,0,uVar38);
                  uVar17 = FUN_001253dc(ppppppuVar42,uVar17,iVar11 + ((int)uVar43 - (int)uVar17));
                  FUN_00188d9c(pppppppuVar6,
                               "INSERT INTO %Q.%s VALUES(\'trigger\',%Q,%Q,0,\'CREATE TRIGGER %q\')"
                               ,*(undefined8 *)((long)ppppppuVar42[4] + uVar19),"sqlite_master",
                               pppppppuVar48,ppppppuVar18[1],uVar17);
                  FUN_001269e8(ppppppuVar42,uVar17);
                  FUN_0013a83c(pppppppuVar6,(ulong)uVar38);
                  uVar17 = FUN_00149c7c(ppppppuVar42,"type=\'trigger\' AND name=\'%q\'",
                                        pppppppuVar48);
                  FUN_0013a464(lVar33,uVar38,uVar17);
                }
                ppppppuVar21 = ppppppuVar18;
              }
              else {
                pppppppuVar6[0x29] = ppppppuVar18;
                ppppppuVar21 = (ushort ******)0x0;
              }
              if (*(char *)((long)ppppppuVar42 + 0xb5) == '\0') {
                ppppppuVar18 = ppppppuVar21;
              }
              else {
                ppppppuVar18 = (ushort ******)
                               FUN_00125eb8(*(long *)((long)ppppppuVar42[4] + uVar19 + 0x18) + 0x38,
                                            pppppppuVar48,ppppppuVar21);
                if (ppppppuVar18 == (ushort ******)0x0) {
                  if (ppppppuVar21[5] == ppppppuVar21[6]) {
                    lVar33 = FUN_001137b4(ppppppuVar21[5] + 1,ppppppuVar21[1]);
                    ppppppuVar21[8] = *(ushort ******)(lVar33 + 0x68);
                    *(ushort *******)(lVar33 + 0x68) = ppppppuVar21;
                  }
                }
                else {
                  FUN_0011c490(ppppppuVar42);
                }
              }
            }
LAB_00186220:
            pppppuVar29 = (ushort *****)0x0;
          }
LAB_001862c4:
          FUN_0012dbb0(ppppppuVar42,ppppppuVar18);
          FUN_0012db20(ppppppuVar42,pppppuVar29);
          break;
        case 0xef:
          uVar15 = *(undefined4 *)(local_978 + -0x2c);
          local_a58 = *(ushort ******)(local_978 + -0x28);
          iVar12 = *(int *)(local_978 + -0x74);
          iVar3 = *(int *)(local_978 + -0x5c);
          iVar11 = *(int *)(local_978 + -0x38);
          lVar33 = *(long *)(local_978 + -0x14);
          pppppuVar29 = *(ushort ******)(local_978 + 4);
          ppppppuVar18 = *pppppppuVar6;
          if (iVar12 == 0) {
            uVar38 = FUN_00145748(pppppppuVar6,local_978 + -0x50,local_978 + -0x44,&local_9d8);
            uVar19 = (ulong)uVar38;
            if (-1 < (int)uVar38) goto LAB_00186430;
LAB_00186534:
            pppppuVar40 = (ushort *****)0x0;
LAB_001865b8:
            ppppppuVar42 = (ushort ******)0x0;
          }
          else {
            if (*(int *)(local_978 + -0x40) != 0) {
              pcVar36 = "temporary trigger may not have qualified name";
LAB_0018641c:
              FUN_001454c0(pppppppuVar6,pcVar36);
              goto LAB_00186534;
            }
            uVar19 = 1;
            local_9d8 = (ushort *******)(local_978 + -0x50);
LAB_00186430:
            if ((lVar33 == 0) || (*(char *)((long)ppppppuVar18 + 0x61) != '\0')) goto LAB_00186534;
            uVar38 = (uint)uVar19;
            if ((*(char *)((long)ppppppuVar18 + 0xb5) != '\0') && (uVar38 != 1)) {
              FUN_001269e8(ppppppuVar18,*(undefined8 *)(lVar33 + 0x10));
              *(undefined8 *)(lVar33 + 0x10) = 0;
            }
            lVar41 = FUN_0017c4bc(pppppppuVar6,lVar33);
            if (((*(char *)((long)ppppppuVar18 + 0xb5) == '\0') && (*(int *)(puVar1 + -0x40) == 0))
               && (lVar41 != 0)) {
              if (*(ushort *****)(lVar41 + 0x70) == ppppppuVar18[4][7]) {
                uVar38 = 1;
              }
              uVar19 = (ulong)uVar38;
            }
            if (*(char *)((long)ppppppuVar18 + 0x61) != '\0') goto LAB_00186534;
            uVar32 = -(uVar19 >> 0x1f) & 0xffffffe000000000 | uVar19 << 5;
            uVar17 = *(undefined8 *)((long)(*pppppppuVar6)[4] + uVar32);
            local_990 = (undefined4)uVar17;
            uStack_98c = (undefined4)((ulong)uVar17 >> 0x20);
            uVar17 = *(undefined8 *)((long)(*pppppppuVar6)[4] + uVar32 + 0x18);
            local_9a0 = (int)uVar17;
            uStack_99c = (undefined4)((ulong)uVar17 >> 0x20);
            local_988 = "trigger";
            local_980 = local_9d8;
            local_998 = (uint)((int)uVar19 == 1);
            local_9a8 = iVar13;
            iStack_9a4 = iVar51;
            iVar13 = FUN_001464a0(&local_9a8,lVar33);
            if (iVar13 != 0) goto LAB_00186534;
            puVar34 = (undefined8 *)FUN_0017c4bc(pppppppuVar6,lVar33);
            if (puVar34 == (undefined8 *)0x0) {
              if (*(char *)((long)ppppppuVar18 + 0xb4) == '\x01') {
                *(byte *)((long)ppppppuVar18 + 0xb6) = *(byte *)((long)ppppppuVar18 + 0xb6) | 1;
              }
              goto LAB_00186534;
            }
            if (*(int *)((long)puVar34 + 0x54) != 0) {
              pcVar36 = "cannot create triggers on virtual tables";
              goto LAB_0018641c;
            }
            pppppuVar40 = (ushort *****)FUN_001254d4(ppppppuVar18,local_9d8);
            if ((pppppuVar40 == (ushort *****)0x0) ||
               (iVar13 = FUN_0014586c(pppppppuVar6,pppppuVar40), iVar13 != 0)) goto LAB_001865b8;
            if ((*(byte *)((long)pppppppuVar6 + 0x10c) < 2) &&
               (lVar41 = FUN_001137b4(*(long *)((long)ppppppuVar18[4] + uVar32 + 0x18) + 0x38,
                                      pppppuVar40), lVar41 != 0)) {
              if (iVar3 == 0) {
                FUN_001454c0(pppppppuVar6,"trigger %T already exists",local_9d8);
              }
              else {
                FUN_00162c0c(pppppppuVar6,uVar19);
              }
              goto LAB_001865b8;
            }
            iVar13 = sqlite3_strnicmp(*puVar34,"sqlite_",7);
            if (iVar13 == 0) {
              FUN_001454c0(pppppppuVar6,"cannot create trigger on system table");
              goto LAB_001865b8;
            }
            if (puVar34[3] == 0) {
              if (iVar11 != 0x41) goto LAB_00186660;
              FUN_001454c0(pppppppuVar6,"cannot create INSTEAD OF trigger on table: %S",lVar33,0);
              goto LAB_001865b8;
            }
            if (iVar11 != 0x41) {
              pcVar36 = "AFTER";
              if (iVar11 == 0x21) {
                pcVar36 = "BEFORE";
              }
              FUN_001454c0(pppppppuVar6,"cannot create %s trigger on view: %S",pcVar36,lVar33,0);
              goto LAB_001865b8;
            }
LAB_00186660:
            if (*(byte *)((long)pppppppuVar6 + 0x10c) < 2) {
              uVar19 = FUN_0011ecc4(ppppppuVar18,puVar34[0xe]);
              ppppuVar30 = *(ushort *****)
                            ((long)ppppppuVar18[4] +
                            (-(uVar19 >> 0x1f & 1) & 0xffffffe000000000 | (uVar19 & 0xffffffff) << 5
                            ));
              if (iVar12 == 0) {
                ppppuVar37 = ppppuVar30;
              }
              else {
                ppppuVar37 = ppppppuVar18[4][4];
              }
              uVar14 = 7;
              if (iVar12 != 0 || (int)uVar19 == 1) {
                uVar14 = 5;
              }
              iVar12 = FUN_001455f8(pppppppuVar6,uVar14,pppppuVar40,*puVar34,ppppuVar37);
              if (iVar12 == 0) {
                pcVar36 = "sqlite_master";
                if ((int)uVar19 == 1) {
                  pcVar36 = "sqlite_temp_master";
                }
                iVar12 = FUN_001455f8(pppppppuVar6,0x12,pcVar36,0,ppppuVar30);
                if (iVar12 == 0) goto LAB_0018666c;
              }
              goto LAB_001865b8;
            }
LAB_0018666c:
            if (iVar11 == 0x41) {
              iVar11 = 0x21;
            }
            ppppppuVar42 = (ushort ******)FUN_0012584c(ppppppuVar18,0x48);
            if (ppppppuVar42 != (ushort ******)0x0) {
              uVar17 = *(undefined8 *)(lVar33 + 0x18);
              *ppppppuVar42 = pppppuVar40;
              pppppuVar40 = (ushort *****)FUN_00125e54(ppppppuVar18,uVar17);
              ppppppuVar42[5] = *(ushort ******)((long)ppppppuVar18[4] + uVar32 + 0x18);
              ppppppuVar42[6] = (ushort *****)puVar34[0xe];
              local_a70 = (undefined1)uVar15;
              ppppppuVar42[1] = pppppuVar40;
              *(undefined1 *)(ppppppuVar42 + 2) = local_a70;
              *(char *)((long)ppppppuVar42 + 0x11) = (iVar11 != 0x21) + '\x01';
              if (*(byte *)((long)pppppppuVar6 + 0x10c) < 2) {
                pppppuVar40 = (ushort *****)FUN_0012a48c(ppppppuVar18,pppppuVar29,1);
                ppppppuVar42[3] = pppppuVar40;
              }
              else {
                FUN_0011e8dc(pppppppuVar6[0x32],pppppuVar40,*(undefined8 *)(lVar33 + 0x18));
                ppppppuVar42[3] = pppppuVar29;
                pppppuVar29 = (ushort *****)0x0;
              }
              pppppuVar40 = (ushort *****)0x0;
              ppppppuVar42[4] = local_a58;
              pppppppuVar6[0x29] = ppppppuVar42;
              local_a58 = (ushort *****)0x0;
            }
          }
          FUN_001269e8(ppppppuVar18,pppppuVar40);
          FUN_0012d900(ppppppuVar18,lVar33);
          FUN_00127394(ppppppuVar18,local_a58);
          FUN_0012d1c4(ppppppuVar18,pppppuVar29);
          if (pppppppuVar6[0x29] == (ushort ******)0x0) {
            FUN_0012dbb0(ppppppuVar18,ppppppuVar42);
          }
          if (*(int *)(puVar1 + -0x40) == 0) {
            *(undefined8 *)(puVar1 + -0x74) = *(undefined8 *)(puVar1 + -0x50);
            *(undefined8 *)(puVar1 + -0x70) = *(undefined8 *)(puVar1 + -0x4c);
          }
          else {
            *(undefined8 *)(puVar1 + -0x74) = *(undefined8 *)(puVar1 + -0x44);
            *(undefined8 *)(puVar1 + -0x70) = *(undefined8 *)(puVar1 + -0x40);
          }
          break;
        case 0xf0:
          *(uint *)(local_978 + 4) = (uint)local_978[1];
          break;
        case 0xf1:
          puVar1[-8] = 0x41;
          puVar1[-7] = 0;
          break;
        case 0xf2:
          puVar1[0x10] = 0x21;
          puVar1[0x11] = 0;
          break;
        case 0xf3:
        case 0xf4:
          *(uint *)(local_978 + 4) = (uint)local_978[1];
          puVar1[8] = 0;
          puVar1[9] = 0;
          puVar1[10] = 0;
          puVar1[0xb] = 0;
          break;
        case 0xf5:
          puVar1[-0x14] = 0x76;
          puVar1[-0x13] = 0;
          *(undefined8 *)(local_978 + -0x10) = *(undefined8 *)(local_978 + 4);
          break;
        case 0xf6:
        case 0x109:
        case 0x133:
          puVar1[0x10] = 0;
          puVar1[0x11] = 0;
          puVar1[0x12] = 0;
          puVar1[0x13] = 0;
          break;
        case 0xf7:
        case 0x10a:
          *(undefined8 *)(local_978 + -8) = *(undefined8 *)(local_978 + 4);
          break;
        case 0xf8:
          lVar33 = *(long *)(local_978 + -0x14);
          uVar17 = *(undefined8 *)(local_978 + -8);
          *(undefined8 *)(*(long *)(lVar33 + 0x50) + 0x48) = uVar17;
          *(undefined8 *)(lVar33 + 0x50) = uVar17;
          break;
        case 0xf9:
          *(long *)(*(long *)(local_978 + -8) + 0x50) = *(long *)(local_978 + -8);
          break;
        case 0xfa:
          puVar44 = local_978 + 8;
          *(undefined8 *)(local_978 + -0x14) = *(undefined8 *)(local_978 + 4);
          *(undefined8 *)(puVar1 + -0x10) = *(undefined8 *)puVar44;
          FUN_001454c0(pppppppuVar6,
                       "qualified table names are not allowed on INSERT, UPDATE, and DELETE statements within triggers"
                      );
          break;
        case 0xfb:
          FUN_001454c0(pppppppuVar6,
                       "the INDEXED BY clause is not allowed on UPDATE or DELETE statements within triggers"
                      );
          break;
        case 0xfc:
          FUN_001454c0(pppppppuVar6,
                       "the NOT INDEXED clause is not allowed on UPDATE or DELETE statements within triggers"
                      );
          break;
        case 0xfd:
          uVar5 = local_978[-0x44];
          uVar43 = *(undefined8 *)(local_978 + -0x14);
          uVar17 = *(undefined8 *)(local_978 + -8);
          ppppppuVar18 = *pppppppuVar6;
          lVar33 = FUN_00125cb4(pppppppuVar6,0x76,local_978 + -0x38,
                                *(undefined8 *)(local_978 + -0x50),*(undefined8 *)(local_978 + 4));
          if (lVar33 != 0) {
            if (*(byte *)((long)pppppppuVar6 + 0x10c) < 2) {
              uVar45 = FUN_0012a4a0(ppppppuVar18,uVar43,1);
              *(undefined8 *)(lVar33 + 0x28) = uVar45;
              uVar45 = FUN_0012a48c(ppppppuVar18,uVar17,1);
              *(undefined8 *)(lVar33 + 0x20) = uVar45;
            }
            else {
              *(undefined8 *)(lVar33 + 0x20) = uVar17;
              *(undefined8 *)(lVar33 + 0x28) = uVar43;
              uVar17 = 0;
              uVar43 = 0;
            }
            *(char *)(lVar33 + 1) = (char)uVar5;
          }
          FUN_0012d23c(ppppppuVar18,uVar43);
          FUN_0012d1c4(ppppppuVar18,uVar17);
          *(long *)(puVar1 + -0x50) = lVar33;
          break;
        case 0xfe:
          uVar5 = local_978[-0x44];
          uVar43 = *(undefined8 *)(local_978 + -0x20);
          uVar17 = *(undefined8 *)(local_978 + -0x14);
          lVar41 = *(long *)(local_978 + -8);
          ppppppuVar18 = *pppppppuVar6;
          lVar33 = FUN_00125cb4(pppppppuVar6,0x74,local_978 + -0x2c,
                                *(undefined8 *)(local_978 + -0x50),*(undefined8 *)(local_978 + 4));
          if (lVar33 == 0) {
            FUN_00127394(ppppppuVar18,uVar43);
            if (lVar41 != 0) {
              FUN_0012d338(ppppppuVar18,lVar41);
            }
          }
          else {
            if (*(byte *)((long)pppppppuVar6 + 0x10c) < 2) {
              uVar45 = FUN_0012a934(ppppppuVar18,uVar17,1);
              *(undefined8 *)(lVar33 + 0x10) = uVar45;
            }
            else {
              *(undefined8 *)(lVar33 + 0x10) = uVar17;
              uVar17 = 0;
            }
            *(char *)(lVar33 + 1) = (char)uVar5;
            *(undefined8 *)(lVar33 + 0x30) = uVar43;
            *(long *)(lVar33 + 0x38) = lVar41;
          }
          FUN_0012da98(ppppppuVar18,uVar17);
          *(long *)(puVar1 + -0x50) = lVar33;
          break;
        case 0xff:
          uVar17 = *(undefined8 *)(local_978 + -8);
          ppppppuVar18 = *pppppppuVar6;
          lVar33 = FUN_00125cb4(pppppppuVar6,0x75,local_978 + -0x20,
                                *(undefined8 *)(local_978 + -0x38),*(undefined8 *)(local_978 + 4));
          if (lVar33 != 0) {
            if (*(byte *)((long)pppppppuVar6 + 0x10c) < 2) {
              uVar43 = FUN_0012a48c(ppppppuVar18,uVar17,1);
              *(undefined8 *)(lVar33 + 0x20) = uVar43;
            }
            else {
              *(undefined8 *)(lVar33 + 0x20) = uVar17;
              uVar17 = 0;
            }
            *(undefined1 *)(lVar33 + 1) = 0xb;
          }
          FUN_0012d1c4(ppppppuVar18,uVar17);
          *(long *)(puVar1 + -0x38) = lVar33;
          break;
        case 0x100:
          ppppppuVar18 = *pppppppuVar6;
          uVar43 = *(undefined8 *)(local_978 + -0x14);
          uVar17 = *(undefined8 *)(local_978 + -8);
          uVar45 = *(undefined8 *)(local_978 + 4);
          puVar25 = (undefined2 *)FUN_0012584c(ppppppuVar18,0x58);
          if (puVar25 == (undefined2 *)0x0) {
            FUN_0012da98(ppppppuVar18,uVar17);
          }
          else {
            *puVar25 = 0xb7f;
            *(undefined8 *)(puVar25 + 8) = uVar17;
            uVar17 = FUN_0012548c(ppppppuVar18,uVar43,uVar45);
            *(undefined8 *)(puVar25 + 0x20) = uVar17;
          }
          *(undefined2 **)(puVar1 + -0x14) = puVar25;
          break;
        case 0x101:
          lVar33 = FUN_00145c6c(pppppppuVar6,0x47,0,0);
          *(long *)(puVar1 + -0x20) = lVar33;
          if (lVar33 != 0) {
            *(undefined1 *)(lVar33 + 1) = 4;
          }
          break;
        case 0x102:
          lVar33 = FUN_00125584(*pppppppuVar6,0x47,local_978 + -8,1);
          *(long *)(puVar1 + -0x38) = lVar33;
          if (lVar33 != 0) {
            *(char *)(lVar33 + 1) = (char)*(undefined4 *)(puVar1 + -0x20);
          }
          break;
        case 0x103:
          puVar1[4] = 1;
          puVar1[5] = 0;
          break;
        case 0x105:
          puVar1[4] = 3;
          puVar1[5] = 0;
          break;
        case 0x106:
          ppppppuVar18 = *pppppppuVar6;
          lVar33 = *(long *)(local_978 + 4);
          if (*(char *)((long)ppppppuVar18 + 0x61) == '\0') {
            iVar11 = *(int *)(local_978 + -8);
            iVar12 = FUN_0017b130(pppppppuVar6);
            if (iVar12 == 0) {
              lVar41 = *(long *)(lVar33 + 0x10);
              uVar17 = *(undefined8 *)(lVar33 + 0x18);
              uVar38 = 0;
              while ((int)uVar38 < *(int *)(ppppppuVar18 + 5)) {
                uVar2 = uVar38 ^ 1;
                if (1 < (int)uVar38) {
                  uVar2 = uVar38;
                }
                uVar19 = -(ulong)(uVar2 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar2 << 5;
                lVar49 = (long)ppppppuVar18[4] + uVar19;
                if (lVar41 == 0) {
LAB_00186bc8:
                  lVar49 = FUN_001137b4(*(long *)(lVar49 + 0x18) + 0x38,uVar17);
                  uVar17 = extraout_x12_00;
                  lVar41 = extraout_x13_00;
                  iVar12 = extraout_w11_00;
                  if (lVar49 != 0) {
                    FUN_00188ec0(pppppppuVar6,lVar49);
                    goto LAB_00186c0c;
                  }
                }
                else {
                  iVar13 = FUN_00112fe0(*(undefined8 *)((long)ppppppuVar18[4] + uVar19),lVar41);
                  uVar17 = extraout_x12;
                  lVar41 = extraout_x13;
                  iVar12 = extraout_w11;
                  if (iVar13 == 0) goto LAB_00186bc8;
                }
                uVar38 = iVar12 + 1;
              }
              if (iVar11 == 0) {
                FUN_001454c0(pppppppuVar6,"no such trigger: %S",lVar33,0);
              }
              else {
                FUN_00162ca0(pppppppuVar6,lVar41);
              }
              *(undefined1 *)((long)pppppppuVar6 + 0x1d) = 1;
            }
          }
LAB_00186c0c:
          FUN_0012d900(ppppppuVar18,lVar33);
          break;
        case 0x107:
          FUN_0016b478(pppppppuVar6,0x18,&DAT_001c9e08,*(undefined8 *)(local_978 + -0x20),
                       *(undefined8 *)(local_978 + -0x20),*(undefined8 *)(local_978 + -8),
                       *(undefined8 *)(local_978 + 4));
          break;
        case 0x108:
          FUN_0016b478(pppppppuVar6,0x19,&DAT_001c9e50,*(undefined8 *)(local_978 + 4),0,0);
          break;
        case 0x10b:
          iVar11 = FUN_0017b130(pppppppuVar6);
          if (iVar11 == 0) {
            FUN_001115c0(pppppppuVar6,0);
          }
          break;
        case 0x10c:
          ppppppuVar18 = *pppppppuVar6;
          iVar11 = FUN_0017b130(pppppppuVar6);
          if (iVar11 == 0) {
            puVar44 = puVar1 + -8;
            if (puVar44 == (ushort *)0x0) {
              FUN_001115c0(pppppppuVar6,0);
            }
            else if ((puVar1 + 4 == (ushort *)0x0) || (*(long *)(puVar1 + 4) == 0)) {
              lVar33 = FUN_001254d4(*pppppppuVar6,puVar44);
              if (lVar33 != 0) {
                lVar41 = FUN_001270e8(ppppppuVar18,*(undefined1 *)((long)ppppppuVar18 + 0x5e),lVar33
                                      ,0);
                if (lVar41 == 0) {
                  FUN_001269e8(ppppppuVar18,lVar33);
                  goto LAB_00186d18;
                }
                FUN_001115c0(pppppppuVar6);
                FUN_001269e8(ppppppuVar18,lVar33);
              }
            }
            else {
LAB_00186d18:
              uVar38 = FUN_00145748(pppppppuVar6,puVar44,puVar1 + 4,&local_9a8);
              if (-1 < (int)uVar38) {
                lVar33 = FUN_001254d4(ppppppuVar18,CONCAT44(iStack_9a4,local_9a8));
                if (lVar33 != 0) {
                  uVar17 = *(undefined8 *)
                            ((long)ppppppuVar18[4] +
                            (-(ulong)(uVar38 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar38 << 5));
                  lVar41 = FUN_00115738(ppppppuVar18,lVar33,uVar17);
                  if (lVar41 == 0) {
                    lVar41 = FUN_00115800(ppppppuVar18,lVar33,uVar17);
                    FUN_001269e8(ppppppuVar18,lVar33);
                    if (lVar41 == 0) {
                      FUN_001454c0(pppppppuVar6,"unable to identify the object to be reindexed");
                    }
                    else {
                      FUN_00162c44(pppppppuVar6,0,(ulong)uVar38);
                      FUN_001111e4(pppppppuVar6,lVar41,0xffffffff);
                    }
                  }
                  else {
                    FUN_00111510(pppppppuVar6,lVar41,0);
                    FUN_001269e8(ppppppuVar18,lVar33);
                  }
                }
              }
            }
          }
          break;
        case 0x10d:
          FUN_0018b09c(pppppppuVar6,0,0);
          break;
        case 0x10e:
          FUN_0018b09c(pppppppuVar6,local_978 + -8,local_978 + 4);
          break;
        case 0x10f:
          ppppppuVar18 = *pppppppuVar6;
          lVar33 = *(long *)(local_978 + -0x20);
          uVar15 = *(undefined4 *)((long)ppppppuVar18 + 0x2c);
          if ((*(char *)((long)ppppppuVar18 + 0x61) == '\0') &&
             (puVar31 = (ulong *)FUN_0017b8ac(pppppppuVar6,0,lVar33 + 8), puVar31 != (ulong *)0x0))
          {
            uVar19 = FUN_0011ecc4(*pppppppuVar6,puVar31[0xe]);
            uVar17 = *(undefined8 *)
                      ((long)ppppppuVar18[4] +
                      (-(uVar19 >> 0x1f & 1) & 0xffffffe000000000 | (uVar19 & 0xffffffff) << 5));
            *(uint *)((long)ppppppuVar18 + 0x2c) = *(uint *)((long)ppppppuVar18 + 0x2c) | 2;
            uVar32 = FUN_001254d4(ppppppuVar18,puVar1 + 4);
            if (uVar32 == 0) goto LAB_00186e28;
            lVar41 = FUN_00115738(ppppppuVar18,uVar32,uVar17);
            if ((lVar41 == 0) && (lVar41 = FUN_00115800(ppppppuVar18,uVar32,uVar17), lVar41 == 0)) {
              iVar11 = FUN_001474ac(pppppppuVar6,*puVar31);
              if ((iVar11 == 0) && (iVar11 = FUN_0014586c(pppppppuVar6,uVar32), iVar11 == 0)) {
                uVar46 = *puVar31;
                if (puVar31[3] != 0) {
                  pcVar36 = "view %s may not be altered";
                  goto LAB_00186ec8;
                }
                iVar11 = FUN_001455f8(pppppppuVar6,0x1a,uVar17,uVar46,0);
                if ((iVar11 == 0) && (iVar11 = FUN_00173640(pppppppuVar6,puVar31), iVar11 == 0)) {
                  if (*(int *)((long)puVar31 + 0x54) == 0) {
                    lVar41 = 0;
                  }
                  else {
                    lVar41 = FUN_0011ee18(ppppppuVar18,puVar31[0xc]);
                    if (*(long *)(**(long **)(lVar41 + 0x10) + 0x98) == 0) {
                      lVar41 = 0;
                    }
                  }
                  lVar49 = FUN_0013a18c(pppppppuVar6);
                  if (lVar49 != 0) {
                    uVar46 = *puVar31;
                    uVar14 = FUN_00112ed8(uVar46,0xffffffff);
                    iVar11 = (int)uVar19;
                    FUN_00188d9c(pppppppuVar6,
                                 "UPDATE \"%w\".%s SET sql = sqlite_rename_table(%Q, type, name, sql, %Q, %Q, %d) WHERE (type!=\'index\' OR tbl_name=%Q COLLATE nocase)AND   name NOT LIKE \'sqlite_%%\'"
                                 ,uVar17,"sqlite_master",uVar17,uVar46,uVar32,iVar11 == 1,uVar46);
                    in_stack_fffffffffffff4f0 = uVar46;
                    FUN_00188d9c(pppppppuVar6,
                                 "UPDATE %Q.%s SET tbl_name = %Q, name = CASE WHEN type=\'table\' THEN %Q WHEN name LIKE \'sqlite_autoindex%%\' AND type=\'index\' THEN \'sqlite_autoindex_\' || %Q || substr(name,%d+18) ELSE name END WHERE tbl_name=%Q COLLATE nocase AND (type=\'table\' OR type=\'index\' OR type=\'trigger\');"
                                 ,uVar17,"sqlite_master",uVar32,uVar32,uVar32,uVar14,uVar46);
                    lVar26 = FUN_00115738(ppppppuVar18,"sqlite_sequence",uVar17);
                    if (lVar26 != 0) {
                      FUN_00188d9c(pppppppuVar6,
                                   "UPDATE \"%w\".sqlite_sequence set name = %Q WHERE name = %Q",
                                   uVar17,uVar32,*puVar31);
                    }
                    if (iVar11 != 1) {
                      FUN_00188d9c(pppppppuVar6,
                                   "UPDATE sqlite_temp_master SET sql = sqlite_rename_table(%Q, type, name, sql, %Q, %Q, 1), tbl_name = CASE WHEN tbl_name=%Q COLLATE nocase AND           sqlite_rename_test(%Q, sql, type, name, 1) THEN %Q ELSE tbl_name END WHERE type IN (\'view\', \'trigger\')"
                                   ,uVar17,uVar46,uVar32,uVar46,uVar17,uVar32,
                                   in_stack_fffffffffffff4f0);
                    }
                    if (lVar41 != 0) {
                      iVar12 = *(int *)(pppppppuVar6 + 7) + 1;
                      *(int *)(pppppppuVar6 + 7) = iVar12;
                      FUN_0013a260(lVar49,iVar12,uVar32);
                      FUN_0013a214(lVar49,0xa6,iVar12,0,0,lVar41,0xfffffff4);
                      FUN_00115bec(pppppppuVar6);
                    }
                    FUN_0010f0fc(pppppppuVar6,uVar19 & 0xffffffff);
                    FUN_001127f8(pppppppuVar6,uVar17,iVar11 == 1);
                  }
                }
              }
            }
            else {
              pcVar36 = "there is already another table or index with this name: %s";
              uVar46 = uVar32;
LAB_00186ec8:
              FUN_001454c0(pppppppuVar6,pcVar36,uVar46);
            }
          }
          else {
LAB_00186e28:
            uVar32 = 0;
          }
          FUN_0012d900(ppppppuVar18,lVar33);
          FUN_001269e8(ppppppuVar18,uVar32);
          *(undefined4 *)((long)ppppppuVar18 + 0x2c) = uVar15;
          break;
        case 0x110:
          *(int *)(local_978 + -4) =
               *(int *)(pppppppuVar6 + 0x20) +
               ((int)pppppppuVar6[0x1f] - (int)*(undefined8 *)(local_978 + -8));
          if ((*(int *)(pppppppuVar6 + 6) == 0) &&
             (ppppppuVar18 = *pppppppuVar6, *(char *)((long)ppppppuVar18 + 0x61) == '\0')) {
            ppppppuVar42 = pppppppuVar6[0x27];
            uVar19 = FUN_0011ecc4(ppppppuVar18,ppppppuVar42[0xe]);
            uVar32 = uVar19 & 0xffffffff;
            lVar33 = (long)*(short *)((long)ppppppuVar42 + 0x46);
            uVar17 = *(undefined8 *)
                      ((long)ppppppuVar18[4] +
                      (-(uVar19 >> 0x1f & 1) & 0xffffffe000000000 | (uVar19 & 0xffffffff) << 5));
            pppppuVar29 = *ppppppuVar42;
            pppppuVar40 = ppppppuVar42[1];
            ppppuVar30 = pppppuVar40[lVar33 * 4 + -3];
            puVar34 = (undefined8 *)FUN_00115738(ppppppuVar18,pppppuVar29 + 2,uVar17);
            iVar11 = FUN_001455f8(pppppppuVar6,0x1a,uVar17,*puVar34,0);
            if (iVar11 == 0) {
              if ((ppppuVar30 != (ushort ****)0x0) && (*(char *)ppppuVar30[2] == 'n')) {
                ppppuVar30 = (ushort ****)0x0;
              }
              if ((*(byte *)((long)pppppuVar40 + lVar33 * 0x20 + -5) & 1) == 0) {
                if (ppppppuVar42[2] == (ushort *****)0x0) {
                  if ((((*(uint *)(ppppppuVar18 + 6) >> 0xe & 1) == 0) ||
                      (ppppppuVar42[4] == (ushort *****)0x0)) || (ppppuVar30 == (ushort ****)0x0)) {
                    if (*(char *)(pppppuVar40 + lVar33 * 4 + -1) == '\0') {
                      if (ppppuVar30 != (ushort ****)0x0) goto LAB_00187214;
LAB_00187254:
                      pbVar27 = (byte *)FUN_001253dc(ppppppuVar18,*(undefined8 *)(puVar1 + -8),
                                                     *(undefined4 *)(puVar1 + -4));
                      if (pbVar27 != (byte *)0x0) {
                        uVar15 = *(undefined4 *)((long)ppppppuVar18 + 0x2c);
                        pbVar28 = pbVar27 + (*(int *)(puVar1 + -4) - 1);
                        while ((pbVar27 < pbVar28 &&
                               ((*pbVar28 == 0x3b ||
                                (((&DAT_001aa320)[(int)(uint)*pbVar28] & 1) != 0))))) {
                          *pbVar28 = 0;
                          pbVar28 = pbVar28 + -1;
                        }
                        iVar11 = *(int *)(ppppppuVar42 + 10);
                        *(uint *)((long)ppppppuVar18 + 0x2c) =
                             *(uint *)((long)ppppppuVar18 + 0x2c) | 2;
                        FUN_00188d9c(pppppppuVar6,
                                     "UPDATE \"%w\".%s SET sql = substr(sql,1,%d) || \', \' || %Q || substr(sql,%d) WHERE type = \'table\' AND name = %Q"
                                     ,uVar17,"sqlite_master",iVar11,pbVar27,iVar11 + 1,
                                     pppppuVar29 + 2);
                        FUN_001269e8(ppppppuVar18,pbVar27);
                        *(undefined4 *)((long)ppppppuVar18 + 0x2c) = uVar15;
                      }
                      lVar33 = FUN_0013a18c(pppppppuVar6);
                      if (lVar33 != 0) {
                        uVar15 = FUN_001154cc(pppppppuVar6);
                        FUN_0013a098(lVar33,0x69,uVar32,uVar15,2);
                        uVar17 = FUN_00114c14(lVar33,uVar32);
                        FUN_0013a0f4(uVar17,0x53,uVar15,0xfffffffe);
                        FUN_0013a0f4(lVar33,0x2f,uVar15,*(int *)(lVar33 + 0xb8) + 2);
                        FUN_0013a098(lVar33,0x6b,uVar32,2,3);
                        FUN_0011e894(pppppppuVar6,uVar15);
                      }
                      FUN_0010f0fc(pppppppuVar6,uVar32);
                    }
                    else if (ppppuVar30 == (ushort ****)0x0) {
                      FUN_001454c0(pppppppuVar6,
                                   "Cannot add a NOT NULL column with default value NULL");
                    }
                    else {
LAB_00187214:
                      local_9a8 = 0;
                      iStack_9a4 = 0;
                      iVar11 = FUN_0014a2e0(ppppppuVar18,ppppuVar30,1,0x41,&local_9a8);
                      if (iVar11 == 0) {
                        if (CONCAT44(iStack_9a4,local_9a8) != 0) {
                          FUN_00127ef0();
                          goto LAB_00187254;
                        }
                        FUN_001454c0(pppppppuVar6,"Cannot add a column with non-constant default");
                      }
                    }
                  }
                  else {
                    FUN_001454c0(pppppppuVar6,
                                 "Cannot add a REFERENCES column with non-NULL default value");
                  }
                }
                else {
                  FUN_001454c0(pppppppuVar6,"Cannot add a UNIQUE column");
                }
              }
              else {
                FUN_001454c0(pppppppuVar6,"Cannot add a PRIMARY KEY column");
              }
            }
          }
          break;
        case 0x111:
          ppppppuVar18 = *pppppppuVar6;
          *(char *)((long)pppppppuVar6 + 0x24) = *(char *)((long)pppppppuVar6 + 0x24) + '\x01';
          lVar33 = *(long *)(local_978 + 4);
          *(int *)(ppppppuVar18 + 0x2c) = *(int *)(ppppppuVar18 + 0x2c) + 1;
          if ((*(char *)((long)ppppppuVar18 + 0x61) == '\0') &&
             (puVar34 = (undefined8 *)FUN_0017b8ac(pppppppuVar6,0,lVar33 + 8),
             puVar34 != (undefined8 *)0x0)) {
            if (*(int *)((long)puVar34 + 0x54) == 0) {
              if (puVar34[3] == 0) {
                iVar11 = FUN_001474ac(pppppppuVar6,*puVar34);
                if (iVar11 == 0) {
                  uVar19 = FUN_0011ecc4(ppppppuVar18,puVar34[0xe]);
                  ppppppuVar42 = (ushort ******)FUN_0012584c(ppppppuVar18,0x80);
                  if (ppppppuVar42 != (ushort ******)0x0) {
                    pppppppuVar6[0x27] = ppppppuVar42;
                    *(undefined4 *)((long)ppppppuVar42 + 0x3c) = 1;
                    sVar9 = *(short *)((long)puVar34 + 0x46);
                    *(short *)((long)ppppppuVar42 + 0x46) = sVar9;
                    uVar38 = (sVar9 + -1) / 8 + 1;
                    pppppuVar29 = (ushort *****)
                                  FUN_0012584c(ppppppuVar18,
                                               -(ulong)((uVar38 & 0x1fffffff) >> 0x1c) &
                                               0xffffffe000000000 | (ulong)(uVar38 * 8) << 5);
                    uVar17 = *puVar34;
                    ppppppuVar42[1] = pppppuVar29;
                    pppppuVar29 = (ushort *****)
                                  FUN_00149c7c(ppppppuVar18,"sqlite_altertab_%s",uVar17);
                    *ppppppuVar42 = pppppuVar29;
                    if ((ppppppuVar42[1] != (ushort *****)0x0) && (pppppuVar29 != (ushort *****)0x0)
                       ) {
                      memcpy(ppppppuVar42[1],(void *)puVar34[1],
                             (long)*(short *)((long)ppppppuVar42 + 0x46) << 5);
                      for (lVar41 = 0; (int)lVar41 < (int)*(short *)((long)ppppppuVar42 + 0x46);
                          lVar41 = lVar41 + 1) {
                        pppppuVar29 = ppppppuVar42[1];
                        ppppuVar30 = (ushort ****)FUN_00125e54(ppppppuVar18,pppppuVar29[lVar41 * 4])
                        ;
                        pppppuVar29[lVar41 * 4] = ppppuVar30;
                        pppppuVar29[lVar41 * 4 + 1] = (ushort ****)0x0;
                        pppppuVar29[lVar41 * 4 + 2] = (ushort ****)0x0;
                      }
                      ppppppuVar42[0xe] =
                           *(ushort ******)
                            ((long)ppppppuVar18[4] +
                            (-((uVar19 & 0xffffffff) >> 0x1f) & 0xffffffe000000000 |
                            (uVar19 & 0xffffffff) << 5) + 0x18);
                      *(undefined4 *)(ppppppuVar42 + 10) = *(undefined4 *)(puVar34 + 10);
                      *(undefined4 *)((long)ppppppuVar42 + 0x3c) = 1;
                    }
                  }
                }
                goto LAB_001873e8;
              }
              pcVar36 = "Cannot add a column to a view";
            }
            else {
              pcVar36 = "virtual tables may not be altered";
            }
            FUN_001454c0(pppppppuVar6,pcVar36);
          }
LAB_001873e8:
          FUN_0012d900(ppppppuVar18,lVar33);
          break;
        case 0x112:
          lVar33 = *(long *)(local_978 + -0x38);
          ppppppuVar18 = *pppppppuVar6;
          puVar31 = (ulong *)FUN_0017b8ac(pppppppuVar6,0,lVar33 + 8);
          if ((puVar31 == (ulong *)0x0) ||
             (iVar11 = FUN_001474ac(pppppppuVar6,*puVar31), iVar11 != 0)) {
LAB_0018753c:
            lVar49 = 0;
            lVar41 = 0;
          }
          else {
            uVar19 = *puVar31;
            pcVar36 = "view";
            if (puVar31[3] == 0) {
              pcVar36 = (char *)0x0;
            }
            if (*(int *)((long)puVar31 + 0x54) != 0) {
              pcVar36 = "virtual table";
LAB_001875a0:
              FUN_001454c0(pppppppuVar6,"cannot rename columns of %s \"%s\"",pcVar36,uVar19);
              goto LAB_0018753c;
            }
            if (pcVar36 != (char *)0x0) goto LAB_001875a0;
            uVar32 = FUN_0011ecc4(ppppppuVar18,puVar31[0xe]);
            uVar17 = *(undefined8 *)
                      ((long)ppppppuVar18[4] +
                      (-(uVar32 >> 0x1f & 1) & 0xffffffe000000000 | (uVar32 & 0xffffffff) << 5));
            iVar11 = FUN_001455f8(pppppppuVar6,0x1a,uVar17,uVar19,0);
            if ((iVar11 != 0) || (lVar41 = FUN_001254d4(ppppppuVar18,puVar1 + -0x14), lVar41 == 0))
            goto LAB_0018753c;
            lVar49 = (long)*(short *)((long)puVar31 + 0x46);
            uVar19 = 0;
            do {
              uVar46 = uVar19 & 0xffffffff;
              if ((int)lVar49 <= (int)uVar19) {
                if ((int)uVar19 == (int)lVar49) {
                  lVar49 = 0;
                  FUN_001454c0(pppppppuVar6,"no such column: \"%s\"",lVar41);
                  goto LAB_00187544;
                }
                break;
              }
              iVar11 = FUN_00112fe0(*(undefined8 *)(puVar31[1] + uVar19 * 0x20),lVar41);
              uVar19 = uVar19 + 1;
              lVar49 = extraout_x8;
            } while (iVar11 != 0);
            lVar49 = FUN_001254d4(ppppppuVar18,puVar1 + 4);
            if (lVar49 != 0) {
              in_stack_fffffffffffff500 = *puVar31;
              bVar7 = (int)uVar32 == 1;
              bVar4 = (&DAT_001aa320)[**(byte **)(puVar1 + 4)];
              in_stack_fffffffffffff4f0 =
                   CONCAT44((int)(in_stack_fffffffffffff4f0 >> 0x20),(uint)bVar4) &
                   0xffffffff00000080;
              FUN_00188d9c(pppppppuVar6,
                           "UPDATE \"%w\".%s SET sql = sqlite_rename_column(sql, type, name, %Q, %Q, %d, %Q, %d, %d) WHERE name NOT LIKE \'sqlite_%%\' AND (type != \'index\' OR tbl_name = %Q) AND sql NOT LIKE \'create virtual%%\'"
                           ,uVar17,"sqlite_master",uVar17,in_stack_fffffffffffff500,uVar46,lVar49,
                           in_stack_fffffffffffff4f0,bVar7,in_stack_fffffffffffff500);
              FUN_00188d9c(pppppppuVar6,
                           "UPDATE temp.%s SET sql = sqlite_rename_column(sql, type, name, %Q, %Q, %d, %Q, %d, 1) WHERE type IN (\'trigger\', \'view\')"
                           ,"sqlite_master",uVar17,*puVar31,uVar46,lVar49,bVar4 & 0x80);
              FUN_0010f0fc(pppppppuVar6,uVar32 & 0xffffffff);
              FUN_001127f8(pppppppuVar6,uVar17,bVar7);
            }
          }
LAB_00187544:
          FUN_0012d900(ppppppuVar18,lVar33);
          FUN_001269e8(ppppppuVar18,lVar41);
          FUN_001269e8(ppppppuVar18,lVar49);
          break;
        case 0x113:
          FUN_0018b210(pppppppuVar6,0);
          break;
        case 0x114:
          FUN_0018b210(pppppppuVar6,local_978 + 4);
          break;
        case 0x115:
          FUN_0017b198(pppppppuVar6,local_978 + -0x20,local_978 + -0x14,0,0,1,
                       *(undefined4 *)(local_978 + -0x2c));
          ppppppuVar18 = pppppppuVar6[0x27];
          if (ppppppuVar18 != (ushort ******)0x0) {
            ppppppuVar42 = *pppppppuVar6;
            uVar19 = FUN_0011ecc4(ppppppuVar42,ppppppuVar18[0xe]);
            uVar17 = FUN_001254d4(ppppppuVar42,puVar1 + 4);
            FUN_0013b1d8(ppppppuVar42,ppppppuVar18,uVar17);
            FUN_0013b1d8(ppppppuVar42,ppppppuVar18,0);
            uVar17 = FUN_00125e54(ppppppuVar42,*ppppppuVar18);
            FUN_0013b1d8(ppppppuVar42,ppppppuVar18,uVar17);
            *(int *)(pppppppuVar6 + 0x1e) =
                 ((int)*(undefined8 *)(puVar1 + 4) + *(int *)(puVar1 + 8)) - (int)pppppppuVar6[0x1d]
            ;
            if (ppppppuVar18[0xb] != (ushort *****)0x0) {
              FUN_001455f8(pppppppuVar6,0x1d,*ppppppuVar18,*ppppppuVar18[0xb],
                           *(undefined8 *)
                            ((long)(*pppppppuVar6)[4] +
                            (-((uVar19 & 0xffffffff) >> 0x1f) & 0xffffffe000000000 |
                            (uVar19 & 0xffffffff) << 5)));
            }
          }
          break;
        case 0x116:
          FUN_0013b258(pppppppuVar6);
          pppppppuVar6[0x2b] = (ushort ******)0x0;
          *(undefined4 *)(pppppppuVar6 + 0x2c) = 0;
          break;
        case 0x117:
        case 0x118:
        case 0x119:
          iVar11 = *(int *)(local_978 + 8);
          if (pppppppuVar6[0x2b] == (ushort ******)0x0) {
            pppppppuVar6[0x2b] = *(ushort *******)(local_978 + 4);
            *(int *)(pppppppuVar6 + 0x2c) = iVar11;
          }
          else {
            *(int *)(pppppppuVar6 + 0x2c) =
                 ((int)*(undefined8 *)(local_978 + 4) + iVar11) - (int)pppppppuVar6[0x2b];
          }
          break;
        case 0x11a:
        case 0x11b:
          ppppppuVar18 = *(ushort *******)(local_978 + 4);
          if (ppppppuVar18 != (ushort ******)0x0) {
            ppppppuVar18[1] = (ushort *****)pppppppuVar6[0x30];
            pppppppuVar6[0x30] = ppppppuVar18;
            pppppppuVar6[0x31] = ppppppuVar18;
          }
          break;
        case 0x11c:
          uVar17 = FUN_0014948c(pppppppuVar6,0,local_978 + -0x38,*(undefined8 *)(local_978 + -0x2c),
                                *(undefined8 *)(local_978 + -8));
          *(undefined8 *)(puVar1 + -0x38) = uVar17;
          break;
        case 0x11d:
          uVar17 = FUN_0014948c(pppppppuVar6,*(undefined8 *)(local_978 + -0x50),local_978 + -0x38,
                                *(undefined8 *)(local_978 + -0x2c),*(undefined8 *)(local_978 + -8));
          *(undefined8 *)(puVar1 + -0x50) = uVar17;
          break;
        case 0x11f:
          lVar33 = *(long *)(local_978 + 4);
          *(undefined8 *)(lVar33 + 0x30) = *(undefined8 *)(local_978 + -0x14);
          *(long *)(local_978 + -0x14) = lVar33;
          break;
        case 0x120:
          puVar34 = *(undefined8 **)(local_978 + 4);
          if (puVar34 != (undefined8 *)0x0) {
            uVar17 = FUN_001253dc(*pppppppuVar6,*(undefined8 *)(local_978 + -0x14),
                                  *(undefined4 *)(local_978 + -0x10));
            *puVar34 = uVar17;
          }
          *(undefined8 *)(puVar1 + -0x14) = *(undefined8 *)(puVar1 + 4);
          break;
        case 0x121:
          lVar33 = *(long *)(local_978 + -8);
          *(long *)(local_978 + -0x2c) = lVar33;
          if (lVar33 != 0) {
            *(undefined8 *)(lVar33 + 8) = *(undefined8 *)(local_978 + -0x20);
            *(undefined8 *)(lVar33 + 0x10) = *(undefined8 *)(local_978 + -0x14);
          }
          break;
        case 0x122:
          *(undefined8 *)(local_978 + -0x14) = *(undefined8 *)(local_978 + 4);
          break;
        case 0x123:
          puVar1[0x10] = 0;
          puVar1[0x11] = 0;
          puVar1[0x12] = 0;
          puVar1[0x13] = 0;
          break;
        case 0x124:
          uVar17 = FUN_00147504(pppppppuVar6,0x56,0x57,0,0x52,0);
          *(undefined8 *)(puVar1 + 0x10) = uVar17;
          break;
        case 0x125:
          uVar17 = FUN_00147504(pppppppuVar6,*(undefined4 *)(local_978 + -8),
                                *(undefined4 *)(local_978 + 4),*(undefined8 *)(local_978 + 8),0x52,0
                               );
          *(undefined8 *)(puVar1 + -8) = uVar17;
          break;
        case 0x126:
          uVar17 = FUN_00147504(pppppppuVar6,*(undefined4 *)(local_978 + -0x2c),
                                *(undefined4 *)(local_978 + -0x14),
                                *(undefined8 *)(local_978 + -0x10),*(undefined4 *)(local_978 + 4),
                                *(undefined8 *)(local_978 + 8));
          *(undefined8 *)(puVar1 + -0x2c) = uVar17;
          break;
        case 0x127:
          puVar1[4] = 0x56;
          puVar1[5] = 0;
          break;
        case 0x128:
          puVar1[4] = 0x4c;
          puVar1[5] = 0;
          break;
        case 0x129:
        case 299:
          local_a48 = *(ulong *)(local_978 + 4);
          break;
        case 0x12a:
        case 300:
          puVar1[-8] = 0x57;
          puVar1[-7] = 0;
          puVar1[-4] = 0;
          puVar1[-3] = 0;
          puVar1[-2] = 0;
          puVar1[-1] = 0;
          break;
        case 0x12d:
          local_a48 = local_a48 & 0xffffffff00000000 | 0x55;
          uVar17 = *(undefined8 *)(local_978 + -8);
          *(ulong *)(local_978 + -8) = local_a48;
          *(undefined8 *)(local_978 + -4) = uVar17;
          break;
        case 0x12e:
          puVar1[-8] = 0x52;
          puVar1[-7] = 0;
          puVar1[-4] = 0;
          puVar1[-3] = 0;
          puVar1[-2] = 0;
          puVar1[-1] = 0;
          break;
        case 0x12f:
          local_a48 = local_a48 & 0xffffffff00000000 | 0x53;
          uVar17 = *(undefined8 *)(local_978 + -8);
          *(ulong *)(local_978 + -8) = local_a48;
          *(undefined8 *)(local_978 + -4) = uVar17;
          break;
        case 0x130:
          *(undefined8 *)(local_978 + -8) = *(undefined8 *)(local_978 + 4);
          break;
        case 0x131:
          lVar33 = *(long *)(local_978 + 4);
          *(undefined8 *)(lVar33 + 0x38) = *(undefined8 *)(local_978 + -0x14);
          *(long *)(local_978 + -0x14) = lVar33;
          break;
        case 0x132:
          puVar34 = (undefined8 *)FUN_0012584c(*pppppppuVar6,0x70);
          if (puVar34 == (undefined8 *)0x0) {
            FUN_0012d1c4(*pppppppuVar6,*(undefined8 *)(puVar1 + -0x14));
          }
          else {
            uVar17 = FUN_001253dc(*pppppppuVar6,*(undefined8 *)(puVar1 + 4),
                                  *(undefined4 *)(puVar1 + 8));
            *puVar34 = uVar17;
            puVar34[7] = *(undefined8 *)(puVar1 + -0x14);
          }
          *(undefined8 **)(puVar1 + -0x14) = puVar34;
          break;
        case 0x134:
          *(undefined8 *)(local_978 + -0x2c) = *(undefined8 *)(local_978 + -8);
        }
switchD_00183940_caseD_d4:
        uVar5 = *(ushort *)(&DAT_001b07e8 + (ulong)uVar10 * 4);
        lVar33 = (long)(int)(char)(&DAT_001b07ea)[(ulong)uVar10 * 4];
        uVar19 = (ulong)*(ushort *)
                         (&DAT_001af424 +
                         (long)(int)((uint)uVar5 +
                                    (int)*(short *)(&DAT_001b0dd4 + (ulong)puVar1[lVar33 * 0xc] * 2)
                                    ) * 2);
        local_978 = puVar1 + lVar33 * 0xc + 0xc;
        puVar1[lVar33 * 0xc + 0xc] =
             *(ushort *)
              (&DAT_001af424 +
              (long)(int)((uint)uVar5 +
                         (int)*(short *)(&DAT_001b0dd4 + (ulong)puVar1[lVar33 * 0xc] * 2)) * 2);
        local_978[1] = uVar5;
      }
    } while (local_968 < local_978);
    local_a30 = (ushort ******)((long)local_a30 + (long)local_a3c);
    if ((*(int *)(param_1 + 3) != 0) || (*(char *)((long)ppppppuVar16 + 0x61) != '\0'))
    goto LAB_001834e8;
  } while( true );
}

