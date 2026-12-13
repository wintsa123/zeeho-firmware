// 功能：功能未能确认；检查 bVar4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0045d7f0
// address: 0x45d7f0
// body: available
// range: 0x45d7f0-0x45db5b inclusive
// range: 0x45db60-0x45dc1b inclusive
// range: 0x45dc20-0x45de3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x45dc18 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x45ddbc to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x45dddc to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x45ddfc to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x45de1c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x45de3c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined8 FUN_0045d7f0(ulong *param_1,ulong *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  byte bVar4;
  byte bVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  uint *puVar11;
  ulong uVar12;
  int *piVar13;
  uint uVar14;
  ulong uVar15;
  undefined8 uVar16;
  int *piVar17;
  undefined *extraout_x10;
  undefined *puVar18;
  undefined8 extraout_x10_00;
  int extraout_w11;
  undefined8 extraout_x11;
  undefined8 extraout_x11_00;
  undefined8 extraout_x11_01;
  undefined8 extraout_x12;
  undefined8 extraout_x12_00;
  int extraout_w13;
  undefined8 extraout_x13;
  int extraout_w14;
  int extraout_w15;
  long lVar19;
  long lVar20;
  long lVar21;
  uint *puVar22;
  ulong uVar23;
  ulong uVar24;
  int local_18;
  int local_14;
  int local_8;
  int local_4;
  
  uVar23 = *param_1;
  lVar20 = *param_3;
  uVar24 = *param_2;
  lVar21 = uVar23 * 0x30;
  lVar1 = lVar20 + lVar21;
  lVar19 = uVar24 * 0x30;
  lVar2 = lVar20 + lVar19;
  if (*(char *)(lVar1 + 0x25) == '\0') {
    if (*(char *)(lVar2 + 0x25) != '\0') {
      return 1;
    }
    uVar16 = *(undefined8 *)(*(long *)(lVar20 + lVar21) + 0x18);
    local_14 = FUN_0045d708(uVar16);
    local_18 = FUN_0045d708(*(undefined8 *)(*(long *)(lVar20 + lVar19) + 0x18));
    puVar18 = &DAT_00527000;
  }
  else {
    if (*(char *)(lVar2 + 0x25) == '\0') {
      return 0xffffffff;
    }
    uVar16 = *(undefined8 *)(*(long *)(lVar20 + lVar21) + 0x18);
    local_14 = FUN_0045d708(uVar16);
    local_18 = FUN_0045d708(*(undefined8 *)(*(long *)(lVar20 + lVar19) + 0x18));
    iVar7 = FUN_0045d708(lVar1 + 8);
    iVar8 = FUN_0045d708(extraout_x12);
    if (iVar7 == local_14 && iVar8 != local_18) {
      return 0xffffffff;
    }
    if (iVar7 != local_14 && iVar8 == local_18) {
      return 1;
    }
    bVar4 = *(byte *)(lVar1 + 0x26);
    bVar5 = *(byte *)(lVar2 + 0x26);
    if ((bVar4 & 1) == 0) {
      if ((bVar5 & 1) != 0) {
        return 0xffffffff;
      }
      if ((bVar4 >> 1 & 1) == 0) goto LAB_0045db68;
LAB_0045d8c0:
      if ((bVar5 >> 1 & 1) == 0) {
        return 0xffffffff;
      }
    }
    else {
      if ((bVar5 & 1) == 0) {
        return 1;
      }
      if ((bVar4 >> 1 & 1) != 0) goto LAB_0045d8c0;
LAB_0045db68:
      if ((bVar5 >> 1 & 1) != 0) {
        return 1;
      }
    }
    FUN_0045ada0(uVar16,DAT_00527e80,0x7fffffff);
    FUN_0045ada0(extraout_x13,extraout_x11,0x7fffffff);
    FUN_0045ada0(*(undefined8 *)(*(long *)(lVar20 + lVar19) + 0x18),extraout_x11_00,0x7fffffff);
    iVar7 = FUN_0045ada0(extraout_x12_00,extraout_x11_01,0x7fffffff);
    if (extraout_w15 == extraout_w14 && extraout_w13 != iVar7) {
      return 0xffffffff;
    }
    if (extraout_w15 != extraout_w14 && extraout_w13 == iVar7) {
      return 1;
    }
    uVar16 = *(undefined8 *)(*(long *)(lVar20 + lVar21) + 0x18);
    puVar18 = extraout_x10;
  }
  FUN_0045ada0(uVar16,*(undefined8 *)(puVar18 + 0xe88),0);
  iVar7 = FUN_0045ada0(*(undefined8 *)(*(long *)(lVar20 + lVar19) + 0x18),extraout_x10_00,0);
  if (iVar7 < extraout_w11) {
    return 0xffffffff;
  }
  if (extraout_w11 < iVar7) {
    return 1;
  }
  if (*(char *)(lVar1 + 0x25) != '\0') {
    iVar7 = *(int *)(lVar1 + 0x28);
    iVar8 = *(int *)(lVar2 + 0x28);
    if (iVar7 != iVar8) {
      local_8 = *(int *)(lVar1 + 0x2c);
      local_4 = *(int *)(lVar2 + 0x2c);
      if (local_8 == -1 || local_4 == -1) {
        if (local_8 == -1) {
          local_8 = 0;
        }
        else {
          iVar7 = -1;
        }
        if (local_4 == -1) {
          local_4 = 0;
        }
        else {
          iVar8 = -1;
        }
        FUN_00466fc8(iVar7,&local_8,iVar8,&local_4);
        lVar6 = param_3[1];
        if (0 < (int)lVar6) {
          lVar10 = 0;
          do {
            if ((iVar7 == -1) || (lVar3 = *param_3 + lVar10, iVar7 != *(int *)(lVar3 + 0x28))) {
              if ((iVar8 != -1) && (lVar3 = *param_3 + lVar10, iVar8 == *(int *)(lVar3 + 0x28))) {
                if ((*(int *)(lVar3 + 0x2c) != -1) && (*(int *)(lVar3 + 0x2c) != local_4)) {
                    /* WARNING: Subroutine does not return */
                  FUN_004154f0("src->results[i].native == -1 || src->results[i].native == a2_native"
                               ,"../sysdeps/posix/getaddrinfo.c",0x69a,"rfc3484_sort");
                }
                *(int *)(lVar3 + 0x2c) = local_4;
              }
            }
            else {
              if ((*(int *)(lVar3 + 0x2c) != -1) && (*(int *)(lVar3 + 0x2c) != local_8)) {
                    /* WARNING: Subroutine does not return */
                FUN_004154f0("src->results[i].native == -1 || src->results[i].native == a1_native",
                             "../sysdeps/posix/getaddrinfo.c",0x694,"rfc3484_sort");
              }
              *(int *)(lVar3 + 0x2c) = local_8;
            }
            lVar10 = lVar10 + 0x30;
          } while (lVar10 != ((ulong)((int)lVar6 - 1) + 1) * 0x30);
        }
      }
      if (local_8 == 0) {
        if (local_4 != 0) {
          return 1;
        }
      }
      else if (local_4 == 0) {
        return 0xffffffff;
      }
    }
  }
  if (local_14 < local_18) {
    return 0xffffffff;
  }
  if (local_18 < local_14) {
    return 1;
  }
  if (*(char *)(lVar1 + 0x25) != '\0') {
    lVar21 = *(long *)(lVar20 + lVar21);
    lVar19 = *(long *)(lVar20 + lVar19);
    iVar7 = *(int *)(lVar21 + 4);
    if (iVar7 == *(int *)(lVar19 + 4)) {
      if (iVar7 == 2) {
        if (*(short *)(lVar1 + 8) != 2) {
                    /* WARNING: Subroutine does not return */
          FUN_004154f0("a1->source_addr.sin6_family == 2","../sysdeps/posix/getaddrinfo.c",0x6b7,
                       "rfc3484_sort");
        }
        if (*(short *)(lVar2 + 8) != 2) {
                    /* WARNING: Subroutine does not return */
          FUN_004154f0("a2->source_addr.sin6_family == 2","../sysdeps/posix/getaddrinfo.c",0x6b8,
                       "rfc3484_sort");
        }
        uVar14 = *(uint *)(lVar1 + 0xc) ^ *(uint *)(*(long *)(lVar21 + 0x18) + 4);
        uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
        uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
        if ((-1 << (ulong)(0x20 - *(byte *)(lVar1 + 0x27) & 0x1f) & uVar14) == 0) {
          uVar15 = 0x80000000;
          iVar7 = 0;
          do {
            if ((uVar14 & (uint)uVar15) != 0) {
              uVar14 = *(uint *)(lVar2 + 0xc) ^ *(uint *)(*(long *)(lVar19 + 0x18) + 4);
              uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
              uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
              if ((-1 << (ulong)(0x20 - *(byte *)(lVar2 + 0x27) & 0x1f) & uVar14) == 0)
              goto LAB_0045dabc;
              if (iVar7 != 0) {
                return 0xffffffff;
              }
              goto LAB_0045db4c;
            }
            iVar7 = iVar7 + 1;
            uVar15 = uVar15 >> 1;
          } while (iVar7 != 0x20);
          uVar14 = *(uint *)(lVar2 + 0xc) ^ *(uint *)(*(long *)(lVar19 + 0x18) + 4);
          uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
          uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
          if ((-1 << (ulong)(0x20 - *(byte *)(lVar2 + 0x27) & 0x1f) & uVar14) != 0) {
            return 0xffffffff;
          }
        }
        else {
          uVar14 = *(uint *)(lVar2 + 0xc) ^ *(uint *)(*(long *)(lVar19 + 0x18) + 4);
          uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
          uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
          if ((-1 << (ulong)(0x20 - *(byte *)(lVar2 + 0x27) & 0x1f) & uVar14) != 0)
          goto LAB_0045db4c;
          iVar7 = 0;
        }
LAB_0045dabc:
        iVar8 = 0;
        uVar15 = 0x80000000;
        do {
          if (((uint)uVar15 & uVar14) != 0) goto LAB_0045dae0;
          iVar8 = iVar8 + 1;
          uVar15 = uVar15 >> 1;
        } while (iVar8 != 0x20);
        goto LAB_0045dcf0;
      }
      if (iVar7 == 10) {
        if (*(short *)(lVar1 + 8) != 10) {
                    /* WARNING: Subroutine does not return */
          FUN_004154f0("a1->source_addr.sin6_family == 10","../sysdeps/posix/getaddrinfo.c",0x6d6,
                       "rfc3484_sort");
        }
        if (*(short *)(lVar2 + 8) != 10) {
                    /* WARNING: Subroutine does not return */
          FUN_004154f0("a2->source_addr.sin6_family == 10","../sysdeps/posix/getaddrinfo.c",0x6d7,
                       "rfc3484_sort");
        }
        puVar22 = (uint *)(lVar1 + 0x10);
        piVar17 = (int *)(lVar2 + 0x10);
        piVar13 = (int *)(*(long *)(lVar19 + 0x18) + 8);
        uVar15 = 0;
        puVar11 = (uint *)(*(long *)(lVar21 + 0x18) + 8);
        do {
          uVar14 = *puVar11;
          uVar9 = *puVar22;
          if (uVar14 != *puVar22) {
LAB_0045dcfc:
            uVar12 = 0x80000000;
            iVar7 = 0;
            uVar14 = ((uVar14 ^ uVar9) & 0xff00ff00) >> 8 | ((uVar14 ^ uVar9) & 0xff00ff) << 8;
            goto LAB_0045dd20;
          }
          if (*piVar13 != *piVar17) {
            uVar9 = uVar14;
            goto LAB_0045dcfc;
          }
          uVar14 = (int)uVar15 + 1;
          uVar15 = (ulong)uVar14;
          puVar11 = puVar11 + 1;
          puVar22 = puVar22 + 1;
          piVar13 = piVar13 + 1;
          piVar17 = piVar17 + 1;
        } while (uVar14 != 4);
      }
    }
  }
  goto LAB_0045db4c;
LAB_0045dae0:
  if (iVar8 < iVar7) {
    return 0xffffffff;
  }
  goto LAB_0045dae8;
  while( true ) {
    iVar7 = iVar7 + 1;
    uVar12 = uVar12 >> 1;
    if (iVar7 == 0x20) break;
LAB_0045dd20:
    if (((uVar14 >> 0x10 | uVar14 << 0x10) & (uint)uVar12) != 0) break;
  }
  uVar12 = -(uVar15 >> 0x1f) & 0xfffffffc00000000 | uVar15 << 2;
  iVar8 = 0;
  uVar15 = 0x80000000;
  uVar14 = *(uint *)(*(long *)(lVar19 + 0x18) + uVar12 + 8) ^ *(uint *)(lVar2 + uVar12 + 0x10);
  uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
  do {
    if (((uVar14 >> 0x10 | uVar14 << 0x10) & (uint)uVar15) != 0) goto LAB_0045dae0;
    iVar8 = iVar8 + 1;
    uVar15 = uVar15 >> 1;
  } while (iVar8 != 0x20);
LAB_0045dcf0:
  iVar8 = 0x20;
LAB_0045dae8:
  if (iVar8 <= iVar7) {
LAB_0045db4c:
    if (uVar23 < uVar24) {
      return 0xffffffff;
    }
  }
  return 1;
}

