// 功能：功能未能确认；可见对 time、strlen 的调用。
// rea decompile_all
// name: FUN_00109b34
// address: 0x109b34
// body: available
// range: 0x109b34-0x10aa5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00109b34(long param_1,int param_2)

{
  uint uVar1;
  short sVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  time_t tVar8;
  size_t sVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  long extraout_x1;
  long extraout_x1_00;
  ulong uVar13;
  long extraout_x1_01;
  long extraout_x1_02;
  int iVar14;
  uint uVar15;
  ulong uVar16;
  undefined4 uVar17;
  uint *puVar18;
  uint *puVar19;
  long *plVar20;
  long lVar21;
  undefined1 uVar22;
  undefined4 uVar23;
  undefined8 uVar24;
  uint uVar25;
  undefined8 in_stack_fffffffffffffee0;
  undefined4 uVar26;
  undefined8 in_stack_fffffffffffffee8;
  undefined4 uVar28;
  undefined8 uVar27;
  undefined2 local_18 [4];
  undefined8 local_10;
  undefined2 local_8;
  
  plVar20 = *(long **)(param_1 + 0x3078);
  local_18[0] = 0;
  if (plVar20 == (long *)0x0) {
    return 0x1e;
  }
  lVar6 = FUN_0012ea78();
  lVar21 = *(long *)(param_1 + 0x3030);
  if (param_2 != 0) {
    lVar7 = FUN_0012e770(param_1);
    lVar12 = lVar7 - *(long *)(param_1 + 0x3030);
    *(long *)(param_1 + 0x3018) = lVar7;
    *(long *)(param_1 + 0x3038) = lVar12;
    if (*(long *)(param_1 + 0x3040) != 0) {
      *(long *)(param_1 + 0x3038) = lVar12 - (lVar7 - *(long *)(param_1 + 0x3040));
    }
    if (0 < *(int *)(param_1 + 0x304c)) {
      lVar12 = (long)(*(int *)(param_1 + 0x304c) * *(int *)(param_1 + 0x2fc4));
      lVar7 = 0;
      if (lVar12 != 0) {
        lVar7 = *(long *)(param_1 + 0x3038) / lVar12;
      }
      *(long *)(param_1 + 0x2fb8) = lVar7;
    }
  }
  if (((*(int *)(param_1 + 0x121c) == 0x30) && (0 < *(long *)(param_1 + 0x3030))) &&
     (*(int *)(param_1 + 0x3180) != 0)) {
    FUN_0012eaf4(param_1,0,0);
    lVar21 = param_1 + 0x3180;
    FUN_0012e8bc(*(undefined8 *)(param_1 + 0x2d38),*(undefined8 *)(param_1 + 0x3030),1,param_1);
    *(undefined8 *)(param_1 + 0x2d40) = 0;
    FUN_0012bc80(param_1,&DAT_0014276a,0x4d524f46,*(long *)(param_1 + 0x3018) + -8);
    iVar5 = FUN_00140204(lVar21,0x4d4d4f43);
    if (-1 < iVar5) {
      lVar7 = *(long *)(param_1 + 0x3188) + (long)iVar5 * 0x60;
      uVar26 = *(undefined4 *)(lVar7 + 0x58);
      *(long *)(param_1 + 0x2d40) = *(long *)(lVar7 + 0x50) + -8;
      FUN_0012bc80(param_1,"Em42t4",0x4d4d4f43,uVar26,*(undefined4 *)(param_1 + 0x2fc4),
                   *(undefined4 *)(param_1 + 0x2fb8));
    }
    iVar5 = FUN_00140204(lVar21,0x4b414550);
    if (-1 < iVar5) {
      *(long *)(param_1 + 0x2d40) =
           *(long *)(*(long *)(param_1 + 0x3188) + (long)iVar5 * 0x60 + 0x50) + -8;
      FUN_0012bc80(param_1,&DAT_00142776,0x4b414550,((long)*(int *)(param_1 + 0x2fc4) + 1) * 8);
      tVar8 = time((time_t *)0x0);
      FUN_0012bc80(param_1,&DAT_0014277a,1,tVar8);
      for (iVar5 = 0; iVar5 < *(int *)(param_1 + 0x2fc4); iVar5 = iVar5 + 1) {
        lVar7 = *(long *)(param_1 + 0x2fe0) + (long)iVar5 * 0x10;
        FUN_0012bc80((double)(float)*(double *)(lVar7 + 0x10),param_1,&DAT_0014277e,
                     *(undefined8 *)(lVar7 + 0x18));
      }
    }
    iVar5 = FUN_00140204(lVar21,0x444e5353);
    if (-1 < iVar5) {
      *(long *)(param_1 + 0x2d40) =
           *(long *)(*(long *)(param_1 + 0x3188) + (long)iVar5 * 0x60 + 0x50) + -8;
      FUN_0012bc80(param_1,&DAT_0014276a,0x444e5353,*(long *)(param_1 + 0x3038) + 8);
    }
    FUN_0012eaf4(param_1,0,0);
    FUN_0012e990(*(undefined8 *)(param_1 + 0x2d38),*(undefined8 *)(param_1 + 0x2d40),1,param_1);
    if (0 < lVar6) {
      FUN_0012eaf4(param_1,lVar6,0);
    }
    return 0;
  }
  uVar10 = *(uint *)(param_1 + 0x2fc8) & 0x30000000;
  uVar16 = *(ulong *)(param_1 + 0x2fb8);
  if (uVar10 == 0x30000000) {
    uVar10 = 0x10000000;
  }
  uVar10 = *(uint *)(param_1 + 0x2fc8) & 0xffff | uVar10;
  uVar13 = uVar16;
  if (0xffffffff < (long)uVar16) {
    uVar13 = 0xffffffff;
  }
  uVar25 = -(*(uint *)(param_1 + 0x304c) >> 0xc & 1) & 0xffff0000 |
           (*(uint *)(param_1 + 0x304c) & 0x1fff) << 3;
  if (uVar10 == 0x40) {
    uVar25 = 0xc;
    *(undefined4 *)(param_1 + 0x2f8c) = 0x20000000;
    goto LAB_0010a378;
  }
  if (uVar10 < 0x41) {
    if (uVar10 == 7) {
      uVar10 = 0x34364c46;
      *(undefined4 *)(param_1 + 0x2f8c) = 0x20000000;
      goto LAB_00109f4c;
    }
    if (7 < uVar10) {
      if (uVar10 == 0x11) {
        uVar10 = 0x6c61;
        *(undefined4 *)(param_1 + 0x2f8c) = 0x20000000;
      }
      else {
        if (0x11 < uVar10) {
          if (uVar10 == 0x12) {
            uVar10 = 0x34616d69;
            uVar13 = (long)uVar16 / 0x40;
            uVar25 = 0x10;
            *(undefined4 *)(param_1 + 0x2f8c) = 0x20000000;
          }
          else {
            if (uVar10 != 0x20) {
              return 1;
            }
            uVar10 = 0x204d5347;
            uVar25 = 0x10;
            *(undefined4 *)(param_1 + 0x2f8c) = 0x20000000;
          }
          goto LAB_00109f4c;
        }
        if (uVar10 != 0x10) {
          return 1;
        }
        uVar10 = 0x6c75;
        *(undefined4 *)(param_1 + 0x2f8c) = 0x20000000;
      }
      uVar10 = uVar10 | 0x77610000;
      goto LAB_00109f4c;
    }
    if (uVar10 == 5) {
      uVar10 = 0x20776172;
      *(undefined4 *)(param_1 + 0x2f8c) = 0x20000000;
      goto LAB_00109f4c;
    }
    if (5 < uVar10) {
      uVar10 = 0x4c46;
      *(undefined4 *)(param_1 + 0x2f8c) = 0x20000000;
      goto LAB_00109f34;
    }
    if (uVar10 == 0) {
      return 1;
    }
    iVar5 = 0x46464941;
    uVar10 = 0;
    uVar24 = 0x12;
    *(undefined4 *)(param_1 + 0x2f8c) = 0x20000000;
  }
  else {
    if (uVar10 == 0x10000003) {
      uVar10 = 0x316e3234;
      *(undefined4 *)(param_1 + 0x2f8c) = 0x10000000;
    }
    else if (uVar10 < 0x10000004) {
      if (uVar10 == 0x42) {
        uVar25 = 0x18;
        *(undefined4 *)(param_1 + 0x2f8c) = 0x20000000;
      }
      else {
        if (0x41 < uVar10) {
          if (uVar10 < 0x10000001) {
            return 1;
          }
          uVar10 = 0x74776f73;
          *(undefined4 *)(param_1 + 0x2f8c) = 0x10000000;
          goto LAB_00109f4c;
        }
        uVar25 = 0x10;
        *(undefined4 *)(param_1 + 0x2f8c) = 0x20000000;
      }
LAB_0010a378:
      uVar10 = 0x57565744;
    }
    else if (uVar10 < 0x20000003) {
      if (uVar10 < 0x20000001) {
        if (uVar10 != 0x10000004) {
          return 1;
        }
        uVar10 = 0x696e3332;
        *(undefined4 *)(param_1 + 0x2f8c) = 0x10000000;
      }
      else {
        uVar10 = 0x736f7774;
        *(undefined4 *)(param_1 + 0x2f8c) = 0x20000000;
      }
    }
    else if (uVar10 == 0x20000003) {
      uVar10 = 0x34326e69;
      *(undefined4 *)(param_1 + 0x2f8c) = 0x20000000;
    }
    else {
      if (uVar10 != 0x20000004) {
        return 1;
      }
      uVar10 = 0x6e69;
      *(undefined4 *)(param_1 + 0x2f8c) = 0x20000000;
LAB_00109f34:
      uVar10 = uVar10 | 0x32330000;
    }
LAB_00109f4c:
    iVar5 = 0x43464941;
    uVar24 = 0x18;
  }
  **(undefined1 **)(param_1 + 0x2d38) = 0;
  *(undefined8 *)(param_1 + 0x2d40) = 0;
  FUN_0012eaf4(param_1,0,0);
  FUN_0012bc80(param_1,&DAT_0014276a,0x4d524f46,*(long *)(param_1 + 0x3018) + -8);
  if (iVar5 == 0x43464941) {
    FUN_0012bc80(param_1,"Emm44",0x43464941,0x52455646,4,0xa2805140);
  }
  else {
    FUN_0012bc80(param_1,&DAT_00142789,iVar5);
  }
  *plVar20 = *(long *)(param_1 + 0x2d40) + -8;
  uVar1 = *(uint *)(param_1 + 0x2fc0);
  local_8 = 0;
  if (uVar1 < 2) {
    local_10 = 0x80ff3f;
  }
  else if (uVar1 < 0x40000000) {
    iVar11 = 0;
    uVar15 = 0x40000000;
    do {
      if ((uVar1 & uVar15) != 0) {
        iVar14 = uVar1 << (ulong)(iVar11 + 1U & 0x1f);
        if (iVar11 == 0x1f) {
          iVar14 = 0;
        }
        break;
      }
      iVar11 = iVar11 + 1;
      uVar15 = uVar15 >> 1;
      iVar14 = 0;
    } while (iVar11 != 0x20);
    local_10._0_2_ = CONCAT11('\x1d' - (char)iVar11,0x40);
    local_10 = (ulong)CONCAT15((char)iVar14,
                               CONCAT14((char)((uint)iVar14 >> 8),
                                        CONCAT13((char)((uint)iVar14 >> 0x10),
                                                 CONCAT12((char)((uint)iVar14 >> 0x18),
                                                          (undefined2)local_10))));
  }
  else {
    local_10 = 0x1d40;
  }
  FUN_0012bc80(param_1,"Em42t42",0x4d4d4f43,uVar24,*(undefined4 *)(param_1 + 0x2fc4),
               uVar13 & 0xffffffff,uVar25);
  FUN_0012bc80(param_1,&DAT_00147184,&local_10,10);
  if (iVar5 == 0x43464941) {
    FUN_0012bc80(param_1,&DAT_00142763,uVar10,local_18,2);
  }
  if ((*(long *)(param_1 + 0x3010) != 0) && ((int)plVar20[2] != 0)) {
    FUN_0012bc80(param_1,"Em4444",0x4e414843,0xc,(int)plVar20[2],0,0);
  }
  uVar26 = (undefined4)((ulong)in_stack_fffffffffffffee0 >> 0x20);
  uVar28 = (undefined4)((ulong)in_stack_fffffffffffffee8 >> 0x20);
  lVar7 = *(long *)(param_1 + 0x2ff8);
  puVar18 = *(uint **)(param_1 + 0x2fe8);
  if (lVar7 == 0) {
    if (puVar18 != (uint *)0x0) {
      puVar19 = puVar18 + 7;
      uVar10 = *puVar18;
      iVar5 = 0;
      puVar18 = puVar19 + (ulong)uVar10 * 0x46;
      for (; puVar18 != puVar19; puVar19 = puVar19 + 0x46) {
        sVar9 = strlen((char *)puVar19);
        uVar25 = (int)sVar9 + 1;
        iVar5 = iVar5 + (uVar25 & 1) + uVar25;
      }
      FUN_0012bc80(param_1,&DAT_00142821,0x4b52414d,iVar5 + uVar10 * 6 + 2,uVar10);
      for (uVar10 = 0; puVar18 = *(uint **)(param_1 + 0x2fe8), uVar10 < *puVar18;
          uVar10 = uVar10 + 1) {
        FUN_0012bc80(param_1,&DAT_001427fc,puVar18[(ulong)uVar10 * 0x46 + 1],
                     puVar18[(ulong)uVar10 * 0x46 + 6],puVar18 + (ulong)uVar10 * 0x46 + 7);
      }
    }
  }
  else {
    iVar5 = *(int *)(lVar7 + 0x10);
    iVar11 = *(int *)(lVar7 + 0x20);
    if (puVar18 == (uint *)0x0) {
      if (iVar5 == 800) {
        if (iVar11 == 800) {
          uVar23 = 0;
        }
        else {
          uVar23 = 2;
          uVar28 = 0;
          uVar26 = 0;
          FUN_0012bc80(param_1,"Em42241b241b",0x4b52414d,0x34,2,1,*(undefined4 *)(lVar7 + 0x24),0x12
                       ,"release loop start",0x13,2,*(undefined4 *)(lVar7 + 0x28),0x10,
                       "release loop end",0x11);
        }
        uVar22 = iVar11 != 800;
        uVar17 = 0;
        uVar24 = 0;
      }
      else {
        if (iVar11 == 800) {
          uVar26 = 0;
          uVar28 = 0;
          uVar23 = 0;
          uVar22 = 0;
          FUN_0012bc80(param_1,"Em42241b241b",0x4b52414d,0x34,2,1,*(undefined4 *)(lVar7 + 0x14),0x12
                       ,"sustain loop start",0x13,2,*(undefined4 *)(lVar7 + 0x18),0x10,
                       "sustain loop end",0x11);
        }
        else {
          uVar23 = 4;
          uVar22 = 3;
          uVar26 = 0;
          uVar28 = 0;
          FUN_0012bc80(param_1,"Em42 241b 241b 241b 241b",0x4b52414d,0x66,4,1,
                       *(undefined4 *)(lVar7 + 0x14),0x12,"sustain loop start",0x13,2,
                       *(undefined4 *)(lVar7 + 0x18),0x10,"sustain loop end",0x11,3,
                       *(undefined4 *)(lVar7 + 0x24),0x12,"release loop start",0x13,4,
                       *(undefined4 *)(lVar7 + 0x28),0x10,"release loop end",0x11);
        }
        uVar17 = 2;
        uVar24 = 1;
      }
      uVar3 = FUN_00109844(*(undefined4 *)(*(long *)(param_1 + 0x2ff8) + 0x10));
      uVar4 = FUN_00109844(*(undefined4 *)(extraout_x1_01 + 0x20));
      uVar27 = CONCAT44(uVar28,(uint)*(byte *)(extraout_x1_02 + 7));
      FUN_0012bc80(param_1,&DAT_0014280e,0x54534e49,0x14,*(undefined1 *)(extraout_x1_02 + 4),
                   *(undefined1 *)(extraout_x1_02 + 5),*(undefined1 *)(extraout_x1_02 + 8),
                   *(undefined1 *)(extraout_x1_02 + 9),
                   CONCAT44(uVar26,(uint)*(byte *)(extraout_x1_02 + 6)),uVar27);
      sVar2 = **(short **)(param_1 + 0x2ff8);
    }
    else {
      puVar19 = puVar18 + 7;
      uVar10 = *puVar18;
      iVar14 = 0;
      puVar18 = puVar19 + (ulong)uVar10 * 0x46;
      while( true ) {
        uVar26 = (undefined4)((ulong)in_stack_fffffffffffffee0 >> 0x20);
        uVar28 = (undefined4)((ulong)in_stack_fffffffffffffee8 >> 0x20);
        if (puVar18 == puVar19) break;
        sVar9 = strlen((char *)puVar19);
        uVar25 = (int)sVar9 + 1;
        iVar14 = iVar14 + uVar25;
        puVar19 = puVar19 + 0x46;
        if ((uVar25 & 1) != 0) {
          iVar14 = iVar14 + 1;
        }
      }
      if (iVar5 == 800) {
        if (iVar11 == 800) {
          uVar23 = 0;
          uVar22 = 0;
        }
        else {
          uVar25 = 0;
          uVar27 = 0;
          uVar24 = 0;
          FUN_0012bc80(param_1,"Em42241b241b",0x4b52414d,iVar14 + uVar10 * 6 + 0x34,uVar10 + 2,1,
                       *(undefined4 *)(lVar7 + 0x24),0x12,"release loop start",0x13,2,
                       *(undefined4 *)(lVar7 + 0x28),0x10,"release loop end",0x11);
          while( true ) {
            uVar26 = (undefined4)((ulong)uVar24 >> 0x20);
            uVar28 = (undefined4)((ulong)uVar27 >> 0x20);
            puVar18 = *(uint **)(param_1 + 0x2fe8);
            if (*puVar18 <= uVar25) break;
            uVar13 = (ulong)uVar25;
            uVar16 = (ulong)uVar25;
            iVar5 = uVar25 + 3;
            uVar25 = uVar25 + 1;
            FUN_0012bc80(param_1,&DAT_001427fc,iVar5,puVar18[uVar13 * 0x46 + 6],
                         puVar18 + uVar16 * 0x46 + 7);
          }
          uVar23 = 2;
          uVar22 = 1;
        }
        uVar17 = 0;
        uVar24 = 0;
      }
      else {
        if (iVar11 == 800) {
          uVar24 = 0;
          uVar27 = 0;
          uVar25 = 0;
          FUN_0012bc80(param_1,"Em42241b241b",0x4b52414d,uVar10 * 6 + 0x34 + iVar14,uVar10 + 2,1,
                       *(undefined4 *)(lVar7 + 0x14),0x12,"sustain loop start",0x13,2,
                       *(undefined4 *)(lVar7 + 0x18),0x10,"sustain loop end",0x11);
          while( true ) {
            uVar26 = (undefined4)((ulong)uVar24 >> 0x20);
            uVar28 = (undefined4)((ulong)uVar27 >> 0x20);
            puVar18 = *(uint **)(param_1 + 0x2fe8);
            if (*puVar18 <= uVar25) break;
            uVar13 = (ulong)uVar25;
            uVar16 = (ulong)uVar25;
            iVar5 = uVar25 + 3;
            uVar25 = uVar25 + 1;
            FUN_0012bc80(param_1,&DAT_001427fc,iVar5,puVar18[uVar13 * 0x46 + 6],
                         puVar18 + uVar16 * 0x46 + 7);
          }
          uVar23 = 0;
          uVar22 = 0;
        }
        else {
          uVar25 = 0;
          uVar24 = 0;
          uVar27 = 0;
          FUN_0012bc80(param_1,"Em42 241b 241b 241b 241b",0x4b52414d,uVar10 * 6 + 0x66 + iVar14,
                       uVar10 + 4,1,*(undefined4 *)(lVar7 + 0x14),0x12,"sustain loop start",0x13,2,
                       *(undefined4 *)(lVar7 + 0x18),0x10,"sustain loop end",0x11,3,
                       *(undefined4 *)(lVar7 + 0x24),0x12,"release loop start",0x13,4,
                       *(undefined4 *)(lVar7 + 0x28),0x10,"release loop end",0x11);
          while( true ) {
            uVar26 = (undefined4)((ulong)uVar24 >> 0x20);
            uVar28 = (undefined4)((ulong)uVar27 >> 0x20);
            puVar18 = *(uint **)(param_1 + 0x2fe8);
            if (*puVar18 <= uVar25) break;
            uVar13 = (ulong)uVar25;
            uVar16 = (ulong)uVar25;
            iVar5 = uVar25 + 5;
            uVar25 = uVar25 + 1;
            FUN_0012bc80(param_1,&DAT_001427fc,iVar5,puVar18[uVar13 * 0x46 + 6],
                         puVar18 + uVar16 * 0x46 + 7);
          }
          uVar23 = 4;
          uVar22 = 3;
        }
        uVar17 = 2;
        uVar24 = 1;
      }
      uVar3 = FUN_00109844(*(undefined4 *)(*(long *)(param_1 + 0x2ff8) + 0x10));
      uVar4 = FUN_00109844(*(undefined4 *)(extraout_x1 + 0x20));
      uVar27 = CONCAT44(uVar28,(uint)*(byte *)(extraout_x1_00 + 7));
      FUN_0012bc80(param_1,&DAT_0014280e,0x54534e49,0x14,*(undefined1 *)(extraout_x1_00 + 4),
                   *(undefined1 *)(extraout_x1_00 + 5),*(undefined1 *)(extraout_x1_00 + 8),
                   *(undefined1 *)(extraout_x1_00 + 9),
                   CONCAT44(uVar26,(uint)*(byte *)(extraout_x1_00 + 6)),uVar27);
      sVar2 = **(short **)(param_1 + 0x2ff8);
    }
    FUN_0012bc80(param_1,&DAT_00142818,(long)sVar2,uVar3,uVar24,uVar17,uVar4,uVar22,uVar23,uVar27);
  }
  if ((*(uint *)(param_1 + 0x2f78) >> 10 & 1) != 0) {
    FUN_001098b8(param_1,0x400);
  }
  if ((*(int **)(param_1 + 0x2fe0) != (int *)0x0) && (**(int **)(param_1 + 0x2fe0) == 0x2a)) {
    FUN_0012bc80(param_1,&DAT_00142776,0x4b414550,((long)*(int *)(param_1 + 0x2fc4) + 1) * 8);
    tVar8 = time((time_t *)0x0);
    FUN_0012bc80(param_1,&DAT_0014277a,1,tVar8);
    for (iVar5 = 0; iVar5 < *(int *)(param_1 + 0x2fc4); iVar5 = iVar5 + 1) {
      lVar7 = *(long *)(param_1 + 0x2fe0) + (long)iVar5 * 0x10;
      FUN_0012bc80((double)(float)*(double *)(lVar7 + 0x10),param_1,&DAT_0014277e,
                   *(undefined8 *)(lVar7 + 0x18));
    }
  }
  for (uVar16 = 0; (uint)uVar16 < *(uint *)(param_1 + 0x3194); uVar16 = (ulong)((uint)uVar16 + 1)) {
    lVar7 = *(long *)(param_1 + 0x3198) + uVar16 * 0x18;
    FUN_0012bc80(param_1,&DAT_00142826,*(undefined4 *)(lVar7 + 8),*(undefined4 *)(lVar7 + 0xc),
                 *(undefined8 *)(lVar7 + 0x10),(long)*(int *)(lVar7 + 0xc));
  }
  lVar7 = *(long *)(param_1 + 0x3038);
  plVar20[1] = *(long *)(param_1 + 0x2d40);
  FUN_0012bc80(param_1,"Etm844",0x444e5353,lVar7 + 8,0,0);
  FUN_0012e990(*(undefined8 *)(param_1 + 0x2d38),*(undefined8 *)(param_1 + 0x2d40),1,param_1);
  if (*(int *)(param_1 + 0x2f88) != 0) {
    return *(int *)(param_1 + 0x2f88);
  }
  lVar7 = *(long *)(param_1 + 0x2d40);
  if ((lVar21 < lVar6) && (*(long *)(param_1 + 0x3030) != lVar7)) {
    *(undefined4 *)(param_1 + 0x2f88) = 0x1e;
    return 0x1e;
  }
  *(long *)(param_1 + 0x3030) = lVar7;
  if (lVar21 < lVar6) {
    if (lVar6 < 1) goto LAB_0010aa38;
    lVar7 = lVar6;
  }
  FUN_0012eaf4(param_1,lVar7,0);
LAB_0010aa38:
  return *(int *)(param_1 + 0x2f88);
}

