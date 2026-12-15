// 功能：功能未能确认；可见对 abort 的调用。
// rea decompile_all
// name: FUN_0010ed70
// address: 0x10ed70
// body: available
// range: 0x10ed70-0x10f437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b2b32320b108eb99cf91fda6b187fb035e11ad99f02626d6c628f2b1f85bf7f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10f434 to 0x1027a0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0010ed70(ulong *param_1,ulong param_2)

{
  ushort uVar1;
  ulong *puVar2;
  void *pvVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  size_t __size;
  long lVar14;
  code *pcVar15;
  ulong uVar16;
  ulong *puVar17;
  ulong *puVar18;
  ulong uVar19;
  long lVar20;
  undefined8 uVar21;
  ulong *puVar22;
  ulong *puVar23;
  ulong local_18;
  ulong *local_10;
  void *local_8;
  
  bVar4 = (byte)param_1[4];
  if ((bVar4 & 1) != 0) goto LAB_0010ed90;
  uVar16 = (ulong)((uint)param_1[4] >> 0xb);
  if (uVar16 == 0) {
    plVar13 = (long *)param_1[3];
    if ((bVar4 >> 1 & 1) == 0) {
      uVar16 = FUN_0010e9f8(param_1,plVar13);
      if (uVar16 != 0xffffffffffffffff) goto LAB_0010efc8;
LAB_0010ee5c:
      param_1[3] = (ulong)&DAT_00123220;
      param_1[4] = 0x7f8;
    }
    else {
      uVar16 = 0;
      if (*plVar13 != 0) {
        do {
          lVar14 = FUN_0010e9f8(param_1);
          if (lVar14 == -1) goto LAB_0010ee5c;
          plVar13 = plVar13 + 1;
          uVar16 = uVar16 + lVar14;
        } while (*plVar13 != 0);
LAB_0010efc8:
        if ((uVar16 & 0xffffffffffe00000) == 0) {
          *(uint *)(param_1 + 4) = (uint)param_1[4] & 0x7ff | (int)uVar16 << 0xb;
        }
        else {
          *(uint *)(param_1 + 4) = (uint)param_1[4] & 0x7ff;
        }
        if (uVar16 != 0) goto LAB_0010efe0;
      }
    }
  }
  else {
LAB_0010efe0:
    __size = (uVar16 + 2) * 8;
    local_10 = malloc(__size);
    if (local_10 != (ulong *)0x0) {
      local_10[1] = 0;
      local_8 = malloc(__size);
      if (local_8 != (void *)0x0) {
        *(undefined8 *)((long)local_8 + 8) = 0;
      }
      plVar13 = (long *)param_1[3];
      if (((byte)param_1[4] >> 1 & 1) == 0) {
        FUN_0010eba0(param_1,&local_10,plVar13);
      }
      else {
        if (*plVar13 == 0) goto LAB_0010f434;
        do {
          FUN_0010eba0(param_1,&local_10);
          plVar13 = plVar13 + 1;
        } while (*plVar13 != 0);
      }
      pvVar3 = local_8;
      puVar2 = local_10;
      if ((local_10 != (ulong *)0x0) && (local_10[1] != uVar16)) {
LAB_0010f434:
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (((byte)param_1[4] >> 2 & 1) == 0) {
        pcVar15 = FUN_0010e658;
        if ((param_1[4] & 0x7f8) == 0) {
          pcVar15 = FUN_0010e158;
        }
      }
      else {
        pcVar15 = FUN_0010e920;
      }
      if (local_8 != (void *)0x0) {
        uVar19 = local_10[1];
        if (uVar19 == 0) {
          lVar14 = 0;
          uVar10 = 0;
        }
        else {
          puVar18 = local_10 + 2;
          puVar22 = (ulong *)&DAT_00123218;
          lVar14 = 0x10;
          puVar17 = puVar18;
LAB_0010f0c8:
          *(ulong **)((long)pvVar3 + lVar14) = puVar22;
          if ((uVar19 + 1) * 8 != lVar14) {
            puVar22 = puVar17;
            if (puVar17 != (ulong *)&DAT_00123218) {
              do {
                iVar6 = (*pcVar15)(param_1,puVar17[1],*puVar22);
                if (-1 < iVar6) {
                  puVar17 = puVar17 + 1;
                  lVar14 = lVar14 + 8;
                  goto LAB_0010f0c8;
                }
                puVar23 = *(ulong **)((long)pvVar3 + (long)((long)puVar22 + (0x10 - (long)puVar18)))
                ;
                *(undefined8 *)((long)pvVar3 + (long)((long)puVar22 + (0x10 - (long)puVar18))) = 0;
                puVar22 = puVar23;
              } while (puVar23 != (ulong *)&DAT_00123218);
            }
            puVar22 = (ulong *)&DAT_00123218;
            puVar17 = puVar17 + 1;
            lVar14 = lVar14 + 8;
            goto LAB_0010f0c8;
          }
          lVar12 = 0x10;
          lVar14 = 0;
          uVar10 = 0;
          uVar11 = 0;
          do {
            if (*(long *)((long)pvVar3 + lVar12) == 0) {
              lVar20 = lVar14 + 2;
              lVar14 = lVar14 + 1;
              *(ulong *)((long)pvVar3 + lVar20 * 8) = *(ulong *)((long)puVar2 + lVar12);
            }
            else {
              lVar20 = uVar10 + 2;
              uVar10 = uVar10 + 1;
              puVar2[lVar20] = *(ulong *)((long)puVar2 + lVar12);
            }
            uVar11 = uVar11 + 1;
            lVar12 = lVar12 + 8;
          } while (uVar19 != uVar11);
        }
        puVar2[1] = uVar10;
        *(long *)((long)pvVar3 + 8) = lVar14;
        if (local_10[1] + *(long *)((long)local_8 + 8) != uVar16) goto LAB_0010f434;
        FUN_0010e298(param_1,pcVar15);
        pvVar3 = local_8;
        puVar2 = local_10;
        if (*(long *)((long)local_8 + 8) != 0) {
          uVar16 = local_10[1];
          lVar14 = *(long *)((long)local_8 + 8);
          do {
            lVar12 = lVar14 + -1;
            puVar18 = (ulong *)((long)pvVar3 + lVar14 * 8);
            uVar19 = puVar18[1];
            if (uVar16 == 0) {
              puVar2[lVar14 + 1] = uVar19;
              if (lVar12 == 0) goto LAB_0010f360;
              lVar20 = lVar14 + -2;
              uVar19 = *puVar18;
              lVar12 = lVar20;
            }
            else {
              puVar18 = puVar2 + uVar16 + 1;
              do {
                uVar10 = uVar16 - 1;
                iVar6 = (*pcVar15)(param_1,*puVar18,uVar19);
                lVar20 = lVar14 + uVar10;
                if (iVar6 < 1) goto LAB_0010f344;
                puVar18[lVar14] = *puVar18;
                puVar18 = puVar18 + -1;
                uVar16 = uVar10;
              } while (uVar10 != 0);
              lVar20 = lVar12;
            }
LAB_0010f344:
            puVar2[lVar20 + 2] = uVar19;
            if (lVar12 == 0) goto LAB_0010f360;
            lVar14 = lVar12;
          } while( true );
        }
        goto LAB_0010f37c;
      }
      FUN_0010e298(param_1,pcVar15,local_10);
      goto LAB_0010f384;
    }
  }
  goto LAB_0010ee70;
LAB_0010f360:
  puVar2[1] = puVar2[1] + *(long *)((long)pvVar3 + 8);
LAB_0010f37c:
  free(local_8);
LAB_0010f384:
  uVar16 = param_1[4];
  *local_10 = param_1[3];
  param_1[3] = (ulong)local_10;
  *(byte *)(param_1 + 4) = (byte)uVar16 | 1;
LAB_0010ee70:
  if (param_2 < *param_1) {
    return 0;
  }
  bVar4 = (byte)param_1[4];
  plVar13 = (long *)param_1[3];
  if ((bVar4 & 1) == 0) {
    if ((bVar4 >> 1 & 1) == 0) {
      lVar14 = FUN_0010e6f8(param_1,plVar13,param_2);
      return lVar14;
    }
    lVar14 = *plVar13;
    while( true ) {
      if (lVar14 == 0) {
        return 0;
      }
      lVar14 = FUN_0010e6f8(param_1,lVar14,param_2);
      if (lVar14 != 0) break;
      plVar13 = plVar13 + 1;
      lVar14 = *plVar13;
    }
    return lVar14;
  }
LAB_0010ed90:
  uVar19 = param_1[3];
  uVar16 = *(ulong *)(uVar19 + 8);
  if ((bVar4 >> 2 & 1) == 0) {
    uVar10 = 0;
    if (((ushort)param_1[4] & 0x7f8) == 0) {
      while (uVar10 < uVar16) {
        uVar8 = uVar10 + uVar16 >> 1;
        lVar12 = *(long *)(uVar19 + (uVar8 + 2) * 8);
        uVar11 = *(ulong *)(lVar12 + 8);
        lVar14 = *(long *)(lVar12 + 0x10);
        uVar9 = uVar8;
        if (param_2 < uVar11) {
          while( true ) {
            if (uVar9 <= uVar10) {
              return 0;
            }
            uVar8 = uVar10 + uVar9 >> 1;
            lVar12 = *(long *)(uVar19 + (uVar8 + 2) * 8);
            uVar11 = *(ulong *)(lVar12 + 8);
            lVar14 = *(long *)(lVar12 + 0x10);
            if (uVar11 <= param_2) break;
            uVar9 = uVar8;
          }
        }
        else {
          uVar9 = uVar16;
        }
        if (param_2 < uVar11 + lVar14) {
          return lVar12;
        }
        uVar16 = uVar9;
        uVar10 = uVar8 + 1;
      }
    }
    else {
      uVar1 = (ushort)param_1[4] >> 3;
      uVar5 = uVar1 & 0xff;
      uVar21 = 0;
      if (uVar5 != 0xff) {
        uVar21 = FUN_0010e608(uVar5,param_1 + 1,param_1 + 2);
      }
      if (uVar16 != 0) {
        uVar10 = 0;
        do {
          uVar11 = uVar16 + uVar10 >> 1;
          lVar14 = *(long *)(uVar19 + (uVar11 + 2) * 8);
          uVar7 = FUN_0010e358(uVar5,uVar21,lVar14 + 8,&local_18);
          FUN_0010e358(uVar1 & 0xf,0,uVar7,&local_10);
          if (param_2 < local_18) {
            uVar16 = uVar11;
          }
          else {
            if (param_2 < local_18 + (long)local_10) {
              return lVar14;
            }
            uVar10 = uVar11 + 1;
          }
        } while (uVar10 < uVar16);
      }
    }
  }
  else if (uVar16 != 0) {
    uVar10 = 0;
    do {
      uVar11 = uVar10 + uVar16 >> 1;
      lVar14 = *(long *)(uVar19 + (uVar11 + 2) * 8);
      bVar4 = FUN_0010e4a0((lVar14 + 4) - (long)*(int *)(lVar14 + 4));
      uVar21 = 0;
      if (bVar4 != 0xff) {
        uVar21 = FUN_0010e608(bVar4,param_1 + 1,param_1 + 2);
      }
      uVar21 = FUN_0010e358(bVar4,uVar21,lVar14 + 8,&local_18);
      FUN_0010e358(bVar4 & 0xf,0,uVar21,&local_10);
      if (param_2 < local_18) {
        uVar16 = uVar11;
      }
      else {
        if (param_2 < local_18 + (long)local_10) {
          return lVar14;
        }
        uVar10 = uVar11 + 1;
      }
    } while (uVar10 < uVar16);
  }
  return 0;
}

