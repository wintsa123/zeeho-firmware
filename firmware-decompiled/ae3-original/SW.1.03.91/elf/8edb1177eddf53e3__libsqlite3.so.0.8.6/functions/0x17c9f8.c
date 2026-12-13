// 功能：功能未能确认；检查 local_50 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0017c9f8
// address: 0x17c9f8
// body: available
// range: 0x17c9f8-0x17de13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017c9f8(long *param_1,long param_2,int *param_3,undefined8 param_4,uint param_5,
                 long param_6)

{
  int iVar1;
  int iVar2;
  long lVar3;
  void *__s;
  short sVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  long *plVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  undefined8 uVar22;
  long lVar23;
  undefined8 uVar24;
  long lVar25;
  long lVar26;
  char *pcVar27;
  ulong uVar28;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x9;
  long extraout_x10;
  long *plVar29;
  uint uVar30;
  char cVar31;
  ulong uVar32;
  uint uVar33;
  undefined4 local_10c;
  int local_108;
  int local_104;
  long local_f8;
  uint local_f0;
  int local_ec;
  long local_e0;
  int local_d8;
  int local_d4;
  long local_d0;
  int local_b8;
  int local_a0;
  int local_9c;
  int local_80;
  long local_60;
  long local_58;
  uint local_50;
  int local_4c;
  long local_48;
  long *local_40;
  long *local_38;
  long lStack_30;
  long local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_48 = 0;
  local_40 = (long *)0x0;
  lVar25 = *param_1;
  local_4c = 0;
  if ((((int)param_1[6] == 0) && (*(char *)(lVar25 + 0x61) == '\0')) &&
     (plVar17 = (long *)FUN_0017c4bc(), plVar17 != (long *)0x0)) {
    uVar18 = FUN_0011ecc4(*param_1,plVar17[0xe]);
    uVar18 = uVar18 & 0xffffffff;
    lVar19 = FUN_00124160(param_1,plVar17,0x76,param_3,&local_50);
    lVar20 = plVar17[3];
    iVar6 = FUN_00173640(param_1,plVar17);
    if ((iVar6 == 0) && (iVar6 = FUN_00147020(param_1,plVar17,local_50), iVar6 == 0)) {
      uVar14 = *(uint *)((long)param_1 + 0x34);
      lVar26 = plVar17[2];
      local_9c = uVar14 + 1;
      *(int *)((long)param_1 + 0x34) = local_9c;
      if ((*(uint *)(plVar17 + 8) >> 5 & 1) == 0) {
        local_60 = 0;
      }
      else {
        local_60 = FUN_0011ea28(lVar26);
      }
      local_b8 = 0;
      uVar30 = uVar14;
      while (lVar26 != 0) {
        bVar5 = lVar26 == local_60;
        lVar26 = *(long *)(lVar26 + 0x28);
        if (bVar5) {
          uVar30 = *(uint *)((long)param_1 + 0x34);
        }
        *(uint *)((long)param_1 + 0x34) = *(uint *)((long)param_1 + 0x34) + 1;
        local_b8 = local_b8 + 1;
      }
      if (param_6 != 0) {
        uVar30 = *(uint *)(param_6 + 0x34);
        local_9c = *(int *)(param_6 + 0x38);
        *(uint *)((long)param_1 + 0x34) = uVar14;
      }
      lVar26 = (long)local_b8;
      *(uint *)(param_2 + 0x48) = uVar30;
      local_58 = FUN_00125068(lVar25,lVar26 + 2 +
                                     (long)(*(short *)((long)plVar17 + 0x46) + local_b8) * 4);
      if (local_58 != 0) {
        lVar3 = local_58 + (long)*(short *)((long)plVar17 + 0x46) * 4;
        __s = (void *)(lVar3 + lVar26 * 4);
        memset(__s,1,(long)(local_b8 + 1));
        *(undefined1 *)((long)__s + lVar26 + 1) = 0;
        sVar4 = *(short *)((long)plVar17 + 0x46);
        for (lVar26 = 0; (int)lVar26 < (int)sVar4; lVar26 = lVar26 + 1) {
          *(undefined4 *)(local_58 + lVar26 * 4) = 0xffffffff;
        }
        local_20 = 0;
        uStack_18 = 0;
        uStack_8 = 0;
        local_10 = 0x200;
        local_f8 = 0;
        plVar29 = (long *)(param_3 + 2);
        local_f0 = 0;
        local_d4 = 0;
        local_38 = param_1;
        lStack_30 = param_2;
        local_28 = param_6;
        for (iVar6 = 0; iVar6 < *param_3; iVar6 = iVar6 + 1) {
          iVar7 = FUN_001459ec(&local_38,*plVar29);
          if (iVar7 != 0) goto LAB_0017ca4c;
          lVar21 = (long)*(short *)((long)plVar17 + 0x46);
          lVar26 = plVar29[1];
          uVar28 = 0;
          while( true ) {
            uVar32 = uVar28 & 0xffffffff;
            iVar7 = (int)uVar28;
            if ((int)lVar21 <= iVar7) break;
            iVar10 = FUN_00112fe0(*(undefined8 *)(plVar17[1] + uVar28 * 0x20),lVar26);
            if (iVar10 == 0) {
              if (iVar7 == *(short *)((long)plVar17 + 0x44)) {
                local_f8 = *plVar29;
                local_f0 = 1;
              }
              else if ((local_60 != 0) && ((*(byte *)(extraout_x10 + 0x1b) & 1) != 0)) {
                local_d4 = 1;
              }
              *(int *)(local_58 + uVar28 * 4) = iVar6;
              goto LAB_0017d058;
            }
            uVar28 = uVar28 + 1;
            lVar26 = extraout_x8_00;
            lVar21 = extraout_x9;
          }
          if (local_60 != 0) {
LAB_0017d0dc:
            FUN_001454c0(param_1,"no such column: %s",lVar26);
            *(undefined1 *)((long)param_1 + 0x1d) = 1;
            goto LAB_0017ca4c;
          }
          iVar7 = FUN_0011e6f4(lVar26);
          lVar26 = extraout_x8;
          if (iVar7 == 0) goto LAB_0017d0dc;
          local_f8 = *plVar29;
          uVar32 = 0xffffffff;
          local_f0 = 1;
LAB_0017d058:
          if ((int)uVar32 == -1) {
            pcVar27 = "ROWID";
          }
          else {
            pcVar27 = *(char **)(plVar17[1] + (-(uVar32 >> 0x1f) & 0xffffffe000000000 | uVar32 << 5)
                                );
          }
          iVar7 = FUN_001455f8(param_1,0x17,*plVar17,pcVar27,
                               *(undefined8 *)
                                (*(long *)(lVar25 + 0x20) +
                                (-(uVar18 >> 0x1f) & 0xffffffe000000000 | uVar18 << 5)));
          if (iVar7 == 1) goto LAB_0017ca4c;
          if (iVar7 == 2) {
            *(undefined4 *)(local_58 + (long)(int)uVar32 * 4) = 0xffffffff;
          }
          plVar29 = plVar29 + 4;
        }
        iVar6 = local_d4 + local_f0;
        *(ulong *)(param_2 + 0x60) = -(ulong)(*(int *)((long)plVar17 + 0x54) != 0);
        iVar7 = FUN_001244c8(*param_1,plVar17,local_58,iVar6);
        lVar21 = plVar17[2];
        lVar26 = 0;
        while (lVar21 != 0) {
          if (((iVar6 == 0 && iVar7 < 2) && (*(long *)(lVar21 + 0x48) == 0)) && (local_60 != lVar21)
             ) {
            lVar23 = 0;
            do {
              if ((ulong)*(ushort *)(lVar21 + 0x5e) * 2 == lVar23) goto LAB_0017d140;
              iVar10 = (int)*(short *)(*(long *)(lVar21 + 8) + lVar23);
            } while ((-1 < iVar10) &&
                    (lVar23 = lVar23 + 2, *(int *)(local_58 + (long)iVar10 * 4) < 0));
            iVar10 = (int)param_1[7] + 1;
            *(uint *)(param_1 + 7) = (uint)*(ushort *)(lVar21 + 0x60) + iVar10;
            if ((param_5 == 5) || ((param_5 == 0xb && (*(char *)(lVar21 + 0x62) == '\x05')))) {
              local_4c = 1;
            }
          }
          else {
            iVar10 = (int)param_1[7] + 1;
            *(uint *)(param_1 + 7) = (uint)*(ushort *)(lVar21 + 0x60) + iVar10;
          }
          if (iVar10 == 0) {
LAB_0017d140:
            *(undefined1 *)((long)__s + lVar26 + 1) = 0;
            iVar10 = 0;
          }
          lVar21 = *(long *)(lVar21 + 0x28);
          *(int *)(lVar3 + lVar26 * 4) = iVar10;
          lVar26 = lVar26 + 1;
        }
        if (local_4c != 0) {
          memset(__s,1,(long)(local_b8 + 1));
        }
        lVar26 = FUN_0013a18c(param_1);
        if (lVar26 == 0) goto LAB_0017ca4c;
        if (*(char *)((long)param_1 + 0x1e) == '\0') {
          *(byte *)(lVar26 + 0xc1) = *(byte *)(lVar26 + 0xc1) | 0x20;
        }
        bVar5 = lVar19 != 0;
        FUN_00162c44(param_1,bVar5 || iVar7 != 0,uVar18);
        if (*(int *)((long)plVar17 + 0x54) == 0) {
          local_104 = (int)param_1[7];
          local_ec = local_104 + 1;
          iVar10 = local_104 + 2;
          *(int *)(param_1 + 7) = iVar10;
          if ((bVar5 || local_d4 != 0) || (iVar7 != 0)) {
            local_104 = local_104 + 3;
            *(int *)(param_1 + 7) = *(short *)((long)plVar17 + 0x46) + iVar10;
          }
          else {
            local_104 = 0;
          }
          if ((iVar6 != 0 || bVar5) || (iVar1 = iVar10, iVar7 != 0)) {
            iVar1 = (int)param_1[7] + 1;
            *(int *)(param_1 + 7) = iVar1;
          }
          local_108 = (int)param_1[7] + 1;
          *(int *)(param_1 + 7) = (int)*(short *)((long)plVar17 + 0x46) + (int)param_1[7];
        }
        else {
          iVar10 = 0;
          local_108 = 0;
          local_104 = 0;
          iVar1 = 0;
          local_ec = 0;
        }
        if (lVar20 != 0) {
          local_48 = param_1[0x2a];
          param_1[0x2a] = *plVar17;
          local_40 = param_1;
          FUN_00173464(param_1,plVar17,param_4,uVar30);
        }
        iVar8 = FUN_001459ec(&local_38,param_4);
        if (iVar8 != 0) goto LAB_0017ca4c;
        if (*(int *)((long)plVar17 + 0x54) != 0) {
          lVar20 = param_1[2];
          uVar22 = FUN_0011ee18(*param_1,plVar17[0xc]);
          iVar10 = *(int *)((long)param_1 + 0x34);
          sVar4 = *(short *)((long)plVar17 + 0x46);
          iVar1 = *(int *)(param_2 + 0x48);
          *(int *)((long)param_1 + 0x34) = iVar10 + 1;
          iVar6 = sVar4 + 2;
          iVar9 = FUN_0013a0f4(lVar20,0x71,iVar10,iVar6);
          iVar8 = (int)param_1[7];
          iVar7 = iVar6 + iVar8 + 2;
          *(int *)(param_1 + 7) = iVar7;
          lVar19 = FUN_0016f124(param_1,param_2,param_4,0,0,4,0);
          if (lVar19 == 0) goto LAB_0017ca4c;
          for (uVar18 = 0; (int)uVar18 < (int)*(short *)((long)plVar17 + 0x46); uVar18 = uVar18 + 1)
          {
            uVar14 = *(uint *)(local_58 + uVar18 * 4);
            if ((int)uVar14 < 0) {
              FUN_0013a098(lVar20,0xa5,iVar1,uVar18 & 0xffffffff,iVar8 + 3 + (int)uVar18);
              FUN_00114b84(lVar20,1);
            }
            else {
              FUN_0016b1e8(param_1,*(undefined8 *)
                                    ((long)param_3 +
                                    (-(ulong)(uVar14 >> 0x1f) & 0xffffffe000000000 |
                                    (ulong)uVar14 << 5) + 8));
            }
          }
          iVar12 = iVar8 + 1;
          if ((*(uint *)(plVar17 + 8) >> 5 & 1) == 0) {
            FUN_0013a0f4(lVar20,0x81,iVar1,iVar12);
            if (local_f8 == 0) {
              uVar24 = 0x81;
              iVar2 = iVar1;
              goto LAB_0017d25c;
            }
            FUN_0016b1e8(param_1,local_f8,iVar8 + 2);
          }
          else {
            lVar26 = FUN_0011ea28(plVar17[2]);
            sVar4 = **(short **)(lVar26 + 8);
            FUN_0013a098(lVar20,0xa5,iVar1,(int)sVar4,iVar12);
            uVar24 = 0x4f;
            iVar2 = iVar8 + 3 + (int)sVar4;
LAB_0017d25c:
            FUN_0013a0f4(lVar20,uVar24,iVar2,iVar8 + 2);
          }
          cVar31 = *(char *)(lVar19 + 0x45);
          if (cVar31 == '\0') {
            iVar1 = iVar6 + iVar8 + 1;
            FUN_00115bd4(param_1);
            FUN_0013a098(lVar20,0x66,iVar12,iVar6,iVar1);
            FUN_0013a0f4(lVar20,0x79,iVar10,iVar7);
            FUN_0013a098(lVar20,0x7a,iVar10,iVar1,iVar7);
            FUN_0013a934(lVar19);
            iVar9 = FUN_0013a76c(lVar20,0x24,iVar10);
            for (iVar7 = 0; iVar7 < iVar6; iVar7 = iVar7 + 1) {
              FUN_0013a098(lVar20,0x5a,iVar10,iVar7,iVar12 + iVar7);
            }
          }
          else {
            FUN_0012875c(lVar20,iVar9);
            FUN_0013a76c(lVar20,0x75,iVar1);
          }
          FUN_00150104(param_1,plVar17);
          FUN_0013a214(lVar20,10,0,iVar6,iVar12,uVar22,0xfffffff4);
          if (param_5 == 0xb) {
            param_5 = 2;
          }
          FUN_00114b84(lVar20,param_5);
          FUN_00115bec(param_1);
          if (cVar31 == '\0') {
            FUN_0013a0f4(lVar20,5,iVar10,iVar9 + 1);
            FUN_00124204(lVar20,iVar9);
            FUN_0013a0f4(lVar20,0x75,iVar10,0);
          }
          else {
            FUN_0013a934(lVar19);
          }
          goto LAB_0017ca4c;
        }
        uVar11 = FUN_00139e74(*(undefined8 *)(lVar26 + 0x18));
        if (((((*(uint *)(lVar25 + 0x30) >> 7 & 1) == 0) || (param_1[0x15] != 0)) ||
            (*(char *)((long)param_1 + 0x1e) != '\0')) || (param_6 != 0)) {
          local_80 = 0;
        }
        else {
          local_80 = (int)param_1[7] + 1;
          *(int *)(param_1 + 7) = local_80;
          FUN_0013a0f4(lVar26,0x46,0);
        }
        if ((*(uint *)(plVar17 + 8) >> 5 & 1) == 0) {
          FUN_0013a098(lVar26,0x49,0,local_ec,iVar10);
          if (param_6 != 0) {
            iVar9 = 0;
            iVar8 = 0;
            local_d8 = 0;
            goto LAB_0017d524;
          }
          iVar9 = 0;
          iVar12 = 0;
          iVar8 = 0;
          local_d8 = 0;
          local_a0 = 0;
LAB_0017d3e0:
          if ((*(char *)((long)param_1 + 0x1e) == '\0') && (lVar19 == 0 && iVar7 == 0)) {
            uVar13 = 0x100c;
            if (local_4c != 0 || iVar6 != 0) {
              uVar13 = 0x1004;
            }
          }
          else {
            uVar13 = 0x1004;
          }
          local_d0 = FUN_0016f124(param_1,param_2,param_4,0,0,uVar13,local_9c);
          if (local_d0 == 0) goto LAB_0017ca4c;
          local_e0 = *(long *)(local_d0 + 0x2c);
          cVar31 = *(char *)(local_d0 + 0x45);
          if (((cVar31 != '\x01') && (FUN_00115bd4(param_1), cVar31 == '\x02')) &&
             ((uVar16 = (uint)((ulong)local_e0 >> 0x20), -1 < local_e0 && uVar30 != uVar16 &&
              (*(char *)((long)__s + (long)(int)(uVar16 - uVar14)) != '\0')))) {
            cVar31 = '\0';
          }
        }
        else {
          sVar4 = *(short *)(local_60 + 0x5e);
          local_d8 = (int)sVar4;
          iVar8 = (int)param_1[7] + 1;
          iVar9 = (int)param_1[7] + (int)sVar4 + 1;
          *(int *)(param_1 + 7) = iVar9;
          if (param_6 == 0) {
            local_a0 = *(int *)((long)param_1 + 0x34);
            *(int *)((long)param_1 + 0x34) = local_a0 + 1;
            FUN_0013a098(lVar26,0x49,0,iVar8,iVar8 + sVar4 + -1);
            iVar12 = FUN_0013a0f4(lVar26,0x71,local_a0,local_d8);
            FUN_0014791c(param_1,local_60);
            goto LAB_0017d3e0;
          }
LAB_0017d524:
          iVar12 = 0;
          cVar31 = '\x01';
          FUN_0016c240(param_1,param_4,uVar11,0x10);
          local_d0 = 0;
          local_a0 = 0;
        }
        uVar16 = (uint)((ulong)local_e0 >> 0x20);
        local_10c = 0;
        uVar13 = uVar11;
        if ((*(uint *)(plVar17 + 8) >> 5 & 1) == 0) {
          FUN_0013a0f4(lVar26,0x81,uVar30,iVar10);
          if (cVar31 != '\0') {
            local_d8 = 0;
            iVar8 = iVar9;
            goto LAB_0017d5e4;
          }
          FUN_0013a0f4(lVar26,0x95,local_ec,iVar10);
LAB_0017d57c:
          local_d8 = 0;
          iVar8 = iVar9;
          if (param_6 == 0) {
LAB_0017d5f4:
            FUN_0013a934(local_d0);
            if (lVar20 == 0) {
              if (cVar31 == '\0') {
LAB_0017da58:
                iVar9 = 0;
              }
              else {
LAB_0017d608:
                if (-1 < (int)(uint)local_e0) {
                  *(undefined1 *)((long)__s + (long)(int)((uint)local_e0 - uVar14)) = 0;
                }
                if (-1 < local_e0) {
                  *(undefined1 *)((long)__s + (long)(int)(uVar16 - uVar14)) = 0;
                }
                if ((cVar31 != '\x02') || (local_b8 + ((int)~uVar16 >> 0x1f) < 1))
                goto LAB_0017da58;
                iVar9 = FUN_0013a1bc(lVar26,0x11);
              }
              FUN_00147a18(param_1,plVar17,0x6e,0,uVar14,__s,0,0);
              if (iVar9 != 0) {
                FUN_00124204(lVar26,iVar9);
              }
              if (cVar31 == '\0') goto LAB_0017dd48;
              if ((uVar30 != (uint)local_e0) && (uVar30 != uVar16)) {
                FUN_0013a1cc(lVar26,0x1c,uVar30,uVar11,iVar8,local_d8);
              }
            }
            else if (cVar31 == '\0') {
LAB_0017dd48:
              if (local_60 == 0) {
                uVar13 = FUN_0013a098(lVar26,0x29,local_ec,uVar11,iVar10);
                FUN_0013a098(lVar26,0x1f,uVar30,uVar13,iVar10);
              }
              else {
                uVar13 = FUN_00139e74(*(undefined8 *)(lVar26 + 0x18));
                FUN_0013a0f4(lVar26,0x24,local_a0,uVar11);
                local_10c = FUN_0013a0f4(lVar26,0x80,local_a0,iVar8);
                FUN_0013a1cc(lVar26,0x1c,uVar30,uVar13,iVar8,0);
              }
              goto LAB_0017d70c;
            }
            if (cVar31 != '\x01') goto LAB_0017d6e4;
            goto LAB_0017d6f0;
          }
        }
        else {
          for (lVar21 = 0; (int)lVar21 < local_d8; lVar21 = lVar21 + 1) {
            FUN_0014dca4(lVar26,plVar17,uVar30,
                         (long)*(short *)(*(long *)(local_60 + 8) + lVar21 * 2),iVar8 + (int)lVar21)
            ;
          }
          if (cVar31 == '\0') {
            uVar22 = FUN_0012c00c(lVar25,local_60);
            FUN_0013a214(lVar26,0x66,iVar8,local_d8,iVar9,uVar22,local_d8);
            FUN_0013a1cc(lVar26,0x85,local_a0,iVar9,iVar8,local_d8);
            goto LAB_0017d57c;
          }
          if (iVar12 != 0) {
            FUN_0012875c(lVar26,iVar12);
          }
LAB_0017d5e4:
          if (param_6 != 0) goto LAB_0017d70c;
          if (cVar31 != '\x02') goto LAB_0017d5f4;
          if (lVar20 == 0) goto LAB_0017d608;
LAB_0017d6e4:
          uVar13 = FUN_00139e74(*(undefined8 *)(lVar26 + 0x18));
LAB_0017d6f0:
          iVar9 = iVar10;
          if (local_60 != 0) {
            iVar9 = iVar8;
          }
          FUN_0013a0f4(lVar26,0x32,iVar9,uVar11);
        }
LAB_0017d70c:
        if (local_f0 != 0) {
          FUN_0016b1e8(param_1,local_f8,iVar1);
          FUN_0013a76c(lVar26,0xf,iVar1);
        }
        if (iVar7 != 0 || local_d4 != 0) {
          if (iVar7 == 0) goto LAB_0017db28;
          uVar14 = *(uint *)(*param_1 + 0x30) & 0x4000;
          if ((*(uint *)(*param_1 + 0x30) >> 0xe & 1) != 0) {
            uVar14 = FUN_001472ac(param_1,plVar17);
          }
LAB_0017dac0:
          uVar18 = 0;
          uVar16 = FUN_0017fc7c(param_1,lVar19,param_3,0,3,plVar17,param_5);
          while( true ) {
            uVar33 = (uint)uVar18;
            if ((int)*(short *)((long)plVar17 + 0x46) <= (int)uVar33) break;
            if (((uVar16 | uVar14) == 0xffffffff) ||
               ((((int)uVar33 < 0x20 && ((1 << (ulong)(uVar33 & 0x1f) & (uVar16 | uVar14)) != 0)) ||
                ((*(byte *)(plVar17[1] + uVar18 * 0x20 + 0x1b) & 1) != 0)))) {
              FUN_0014dca4(lVar26,plVar17,uVar30,uVar18 & 0xffffffff,local_104 + uVar33);
            }
            else {
              FUN_0013a0f4(lVar26,0x49,0,local_104 + uVar33);
            }
            uVar18 = uVar18 + 1;
          }
          local_f0 = local_f0 ^ 1;
          if (local_60 != 0) {
            local_f0 = 0;
          }
          if (local_f0 != 0) {
            FUN_0013a0f4(lVar26,0x4e,iVar10,iVar1);
          }
        }
        else if (lVar19 != 0) {
LAB_0017db28:
          uVar14 = 0;
          goto LAB_0017dac0;
        }
        uVar18 = 0;
        uVar14 = FUN_0017fc7c(param_1,lVar19,param_3,1,1,plVar17,param_5);
        while( true ) {
          uVar16 = (uint)uVar18;
          if ((int)*(short *)((long)plVar17 + 0x46) <= (int)uVar16) break;
          if ((int)*(short *)((long)plVar17 + 0x44) == uVar16) {
LAB_0017dbb0:
            FUN_0013a0f4(lVar26,0x49,0,local_108 + uVar16);
          }
          else {
            uVar33 = *(uint *)(local_58 + uVar18 * 4);
            if ((int)uVar33 < 0) {
              if ((((local_50 & 1) != 0) && ((int)uVar16 < 0x20)) &&
                 ((uVar14 >> (ulong)(uVar16 & 0x1f) & 1) == 0)) goto LAB_0017dbb0;
              FUN_0014dca4(lVar26,plVar17,uVar30,uVar18 & 0xffffffff,local_108 + uVar16);
            }
            else {
              FUN_0016b1e8(param_1,*(undefined8 *)
                                    ((long)param_3 +
                                    (-(ulong)(uVar33 >> 0x1f) & 0xffffffe000000000 |
                                    (ulong)uVar33 << 5) + 8));
            }
          }
          uVar18 = uVar18 + 1;
        }
        if ((local_50 & 1) != 0) {
          FUN_0013a344(lVar26,plVar17,local_108);
          FUN_00180464(param_1,lVar19,0x76,param_3,1,plVar17,iVar10,param_5,uVar13);
          if (local_60 == 0) {
            FUN_0013a098(lVar26,0x1f,uVar30,uVar13,iVar10);
          }
          else {
            FUN_0013a1cc(lVar26,0x1c,uVar30,uVar13,iVar8,local_d8);
          }
          for (uVar18 = 0; iVar9 = (int)uVar18, iVar9 < *(short *)((long)plVar17 + 0x46);
              uVar18 = uVar18 + 1) {
            if ((*(int *)(local_58 + uVar18 * 4) < 0) && (iVar9 != *(short *)((long)plVar17 + 0x44))
               ) {
              FUN_0014dca4(lVar26,plVar17,uVar30,uVar18 & 0xffffffff,local_108 + iVar9);
            }
          }
        }
        if (lVar20 == 0) {
          FUN_00111a18(param_1,plVar17,lVar3,uVar30,local_9c,iVar1,iVar10,iVar6,param_5 & 0xff,
                       uVar13,&local_4c,local_58,0);
          if (iVar7 != 0) {
            FUN_0017c528(param_1,plVar17,iVar10,0,local_58,iVar6);
          }
          if ((local_4c != 0) || (uVar15 = 0, iVar6 != 0)) {
            if (local_60 == 0) {
              uVar15 = FUN_0013a098(lVar26,0x1f,uVar30,0,iVar10);
            }
            else {
              uVar15 = FUN_0013a1cc(lVar26,0x1c,uVar30,0,iVar8,local_d8);
            }
          }
          FUN_0016c72c(param_1,plVar17,uVar30,local_9c,lVar3,0xffffffff);
          if (iVar6 != 0 || 1 < iVar7) {
            FUN_0013a0f4(lVar26,0x7c,uVar30,0);
          }
          if ((local_4c != 0) || (iVar6 != 0)) {
            FUN_00124204(lVar26,uVar15);
          }
          if (iVar7 == 0) {
            if (cVar31 == '\x02') goto LAB_0017d8c0;
            FUN_0010f674(param_1,plVar17,uVar30,local_9c,iVar1,lVar3,4,0,0);
          }
          else {
            FUN_0017c528(param_1,plVar17,0,iVar1,local_58,iVar6);
            if (cVar31 == '\x02') {
LAB_0017d8c0:
              FUN_0010f674(param_1,plVar17,uVar30,local_9c,iVar1,lVar3,6,0,0);
              if (iVar7 == 0) goto LAB_0017d918;
            }
            else {
              FUN_0010f674(param_1,plVar17,uVar30,local_9c,iVar1,lVar3,4,0,0);
            }
            if ((*(uint *)(*param_1 + 0x30) >> 0xe & 1) != 0) {
              FUN_0017fe14(param_1,plVar17,param_3,iVar10,local_58,iVar6);
            }
          }
        }
LAB_0017d918:
        if (local_80 != 0) {
          FUN_0013a0f4(lVar26,0x53,local_80,1);
        }
        FUN_00180464(param_1,lVar19,0x76,param_3,2,plVar17,iVar10,param_5,uVar13);
        if (cVar31 != '\x01') {
          if (cVar31 == '\x02') {
            FUN_00114b68(lVar26,uVar13);
            FUN_0013a934(local_d0);
          }
          else if (local_60 == 0) {
            FUN_0013a828(lVar26,uVar13);
          }
          else {
            FUN_00114b68(lVar26);
            FUN_0013a0f4(lVar26,5,local_a0,local_10c);
          }
        }
        FUN_00114b68(lVar26,uVar11);
        if (((*(char *)((long)param_1 + 0x1e) == '\0') && (param_1[0x15] == 0)) && (param_6 == 0)) {
          FUN_0010fb90(param_1);
        }
        if (local_80 != 0) {
          FUN_0013a0f4(lVar26,0x51,local_80,1);
          FUN_00129094(lVar26,1);
          FUN_00139198(lVar26,0,0,"rows updated",0);
        }
        goto LAB_0017ca4c;
      }
    }
  }
  local_58 = 0;
LAB_0017ca4c:
  if (local_40 != (long *)0x0) {
    local_40[0x2a] = local_48;
    local_40 = (long *)0x0;
  }
  FUN_001269e8(lVar25,local_58);
  FUN_0012d900(lVar25,param_2);
  FUN_0012d23c(lVar25,param_3);
  FUN_0012d1c4(lVar25,param_4);
  return;
}

