// 功能：功能未能确认；可见对 gnu_dev_makedev 的调用。
// rea decompile_all
// name: FUN_00456df4
// address: 0x456df4
// body: available
// range: 0x456df4-0x4573ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x456e94 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x457098 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00456df4(uint *param_1)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  char *pcVar11;
  long lVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  undefined1 *puVar15;
  void *pvVar16;
  void *__ptr;
  long *plVar17;
  ulong uVar18;
  ulong uVar19;
  char *local_208;
  byte local_200 [148];
  undefined1 auStack_16c [8];
  byte local_164 [356];
  
  plVar17 = *(long **)(param_1 + 10);
LAB_00456e24:
  FUN_00458658(param_1,0x200);
LAB_00456e30:
  local_200[0] = 0;
  local_200[1] = 0;
  local_200[2] = 0;
  local_200[3] = 0;
  iVar5 = FUN_00409a04(param_1[1],local_200,0x200);
  if (iVar5 == 0) {
    if (*(long *)(param_1 + 0x14) == 0) {
      FUN_00408420("short read");
      return 1;
    }
    return 1;
  }
  if (iVar5 != 0x200) {
    pcVar11 = "short read";
LAB_00456e94:
                    /* WARNING: Subroutine does not return */
    FUN_004083a8(pcVar11);
  }
  *(long *)(param_1 + 0x14) = *(long *)(param_1 + 0x14) + 0x200;
  if (((local_200[0] == 0) && (local_164[0xbd] == '\0')) && (*(long *)(param_1 + 0x18) == 0)) {
    if (param_1[0x17] == 0) {
      param_1[0x17] = 1;
      return 0;
    }
    do {
      lVar12 = FUN_00409a04(param_1[1],local_200,0x200);
    } while (lVar12 == 0x200);
    return 1;
  }
  param_1[0x17] = 0;
  lVar12 = FUN_00407d64(local_164 + 0x65,"ustar");
  bVar3 = local_164[0];
  if (lVar12 == 0) {
    pcVar11 = "invalid tar magic";
    goto LAB_00456e94;
  }
  lVar12 = 0;
  iVar5 = 0x100;
  do {
    pbVar1 = local_200 + lVar12;
    lVar12 = lVar12 + 1;
    iVar5 = iVar5 + (uint)*pbVar1;
  } while (lVar12 != 0x94);
  lVar12 = 0x9c;
  do {
    pbVar1 = local_200 + lVar12;
    lVar12 = lVar12 + 1;
    iVar5 = iVar5 + (uint)*pbVar1;
  } while (lVar12 != 0x200);
  iVar6 = FUN_00456d7c(auStack_16c,8);
  if (iVar5 != iVar6) {
    pcVar11 = "invalid tar header checksum";
    goto LAB_00456e94;
  }
  if (local_164[0xad] != '\0') {
    uVar7 = FUN_00456d7c(local_164 + 0xb5,8);
    uVar8 = FUN_00456d7c(local_164 + 0xad,8);
    uVar13 = gnu_dev_makedev(uVar8,uVar7);
    plVar17[6] = uVar13;
  }
  uVar7 = (uint)bVar3;
  if (uVar7 == 0) {
    uVar7 = 0x30;
  }
  lVar12 = *(long *)(param_1 + 0x1a);
  plVar17[1] = 0;
  if (((lVar12 == 0) && (uVar7 - 0x30 < 8)) && (local_164[1] != '\0')) {
    lVar12 = FUN_00408bd8(local_164 + 1,100);
    plVar17[1] = lVar12;
  }
  lVar12 = FUN_00456d7c(local_200 + 0x88,0xc);
  plVar17[5] = lVar12;
  lVar12 = FUN_00456d7c(local_200 + 0x7c,0xc);
  plVar17[2] = lVar12;
  uVar9 = FUN_00456d7c(local_200 + 0x74,8);
  *(undefined4 *)((long)plVar17 + 0x1c) = uVar9;
  uVar9 = FUN_00456d7c(local_200 + 0x6c,8);
  *(undefined4 *)(plVar17 + 3) = uVar9;
  uVar8 = FUN_00456d7c(local_200 + 100,8);
  *(uint *)(plVar17 + 4) = uVar8 & 0xfff;
  lVar12 = *(long *)(param_1 + 0x18);
  *plVar17 = 0;
  if ((lVar12 == 0) && (uVar7 - 0x30 < 8)) {
    local_200[100] = 0;
    if (local_164[0xbd] == '\0') {
      lVar12 = FUN_00408bb4(local_200);
    }
    else {
      local_164[0x158] = 0;
      lVar12 = FUN_00407ec4(local_164 + 0xbd,local_200);
    }
    *plVar17 = lVar12;
  }
  if (uVar7 == 0x35) {
    uVar7 = *(uint *)(plVar17 + 4) | 0x4000;
    goto LAB_0045720c;
  }
  if (0x35 < uVar7) {
    if (uVar7 == 0x4b) {
      free(*(void **)(param_1 + 0x1a));
      uVar14 = FUN_00408b94(plVar17[2] + 1);
      *(undefined8 *)(param_1 + 0x1a) = uVar14;
      goto LAB_004571e0;
    }
    if (uVar7 < 0x4c) {
      if (uVar7 == 0x36) {
        uVar7 = *(uint *)(plVar17 + 4) | 0x1000;
        goto LAB_0045720c;
      }
      if (uVar7 == 0x37) goto LAB_004570e0;
      goto LAB_0045708c;
    }
    if ((uVar7 == 0x67) || (uVar7 == 0x78)) {
      uVar19 = plVar17[2];
      if (uVar19 < 0x100000) {
        uVar8 = (int)uVar19 + 0x1ffU & 0xfffffe00;
        __ptr = (void *)FUN_00408b4c(uVar8 + 1);
        uVar18 = uVar19 & 0xffffffff;
        FUN_00484290(param_1[1],__ptr,(ulong)uVar8);
        *(undefined1 *)((long)__ptr + uVar19) = 0;
        *(ulong *)(param_1 + 0x14) = *(long *)(param_1 + 0x14) + (ulong)uVar8;
        pvVar16 = __ptr;
        while ((int)uVar18 != 0) {
          uVar10 = FUN_0040a420(pvVar16,&local_208,10);
          pcVar11 = local_208;
          uVar8 = (int)uVar18 - uVar10;
          uVar18 = (ulong)uVar8;
          pvVar16 = (void *)((long)pvVar16 + (ulong)uVar10);
          if (((((int)(uVar10 | uVar8) < 0) || (uVar10 == 0)) || (*DAT_004be030 != 0x16)) ||
             (*local_208 != ' ')) {
            FUN_00408420("malformed extended header, skipped");
            break;
          }
          *(undefined1 *)((long)pvVar16 + -1) = 0;
          pcVar2 = local_208 + 1;
          if (uVar7 != 0x67) {
            lVar12 = FUN_00407d64(pcVar2,"path=");
            if (lVar12 == 0) {
              lVar12 = FUN_00407d64(pcVar2,"linkpath=");
              if (lVar12 != 0) {
                free(*(void **)(param_1 + 0x1a));
                uVar14 = FUN_00408bb4(pcVar11 + 10);
                *(undefined8 *)(param_1 + 0x1a) = uVar14;
              }
            }
            else {
              free(*(void **)(param_1 + 0x18));
              uVar14 = FUN_00408bb4(pcVar11 + 6);
              *(undefined8 *)(param_1 + 0x18) = uVar14;
            }
          }
        }
        free(__ptr);
      }
      else {
        FUN_00408420("warning: skipping header \'%c\'",uVar7);
        lVar12 = plVar17[2];
        *(ulong *)(param_1 + 0x14) =
             *(long *)(param_1 + 0x14) + (lVar12 + 0x1ffU & 0xfffffffffffffe00);
        lVar12 = (long)(lVar12 + 0x1ffU) >> 9;
        while( true ) {
          if (lVar12 == 0) break;
          FUN_00484290(param_1[1],local_200,0x200);
          lVar12 = lVar12 + -1;
        }
      }
      goto LAB_00456e30;
    }
    if (uVar7 != 0x4c) {
LAB_0045708c:
                    /* WARNING: Subroutine does not return */
      FUN_004083a8("unknown typeflag: 0x%x",uVar7);
    }
    free(*(void **)(param_1 + 0x18));
    uVar14 = FUN_00408b94(plVar17[2] + 1);
    *(undefined8 *)(param_1 + 0x18) = uVar14;
LAB_004571e0:
    FUN_00484290(param_1[1],uVar14,plVar17[2]);
    *(long *)(param_1 + 0x14) = *(long *)(param_1 + 0x14) + plVar17[2];
    goto LAB_00456e24;
  }
  if (uVar7 == 0x32) {
    uVar7 = *(uint *)(plVar17 + 4) | 0xa000;
  }
  else {
    if (uVar7 < 0x33) {
      if (uVar7 != 0x30) {
        if (uVar7 == 0x31) {
          uVar7 = *(uint *)(plVar17 + 4) | 0x8000;
          goto LAB_0045720c;
        }
        goto LAB_0045708c;
      }
LAB_004570e0:
      *(uint *)(plVar17 + 4) = *(uint *)(plVar17 + 4) | 0x8000;
      goto LAB_004570ec;
    }
    if (uVar7 == 0x33) {
      uVar7 = *(uint *)(plVar17 + 4) | 0x2000;
      goto LAB_0045720c;
    }
    if (uVar7 != 0x34) goto LAB_0045708c;
    uVar7 = *(uint *)(plVar17 + 4) | 0x6000;
  }
LAB_0045720c:
  plVar17[2] = 0;
  *(uint *)(plVar17 + 4) = uVar7;
LAB_004570ec:
  if (*(long *)(param_1 + 0x18) != 0) {
    *plVar17 = *(long *)(param_1 + 0x18);
    param_1[0x18] = 0;
    param_1[0x19] = 0;
  }
  if (*(long *)(param_1 + 0x1a) != 0) {
    plVar17[1] = *(long *)(param_1 + 0x1a);
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
  }
  lVar12 = *plVar17;
  uVar14 = FUN_00458454(lVar12);
  FUN_00484bcc(lVar12,uVar14);
  puVar15 = (undefined1 *)FUN_00407fcc(*plVar17,0x2f);
  cVar4 = (**(code **)(param_1 + 2))(param_1);
  if (cVar4 == '\0') {
    (**(code **)(param_1 + 0xe))(plVar17);
    if (puVar15 != (undefined1 *)0x0) {
      *puVar15 = 0;
    }
    (**(code **)(param_1 + 0x10))(param_1);
    if (((*(long *)(param_1 + 4) != 0) || (pvVar16 = (void *)*plVar17, *(long *)(param_1 + 6) != 0))
       || ((*param_1 >> 8 & 1) != 0)) {
      FUN_004809a0(param_1 + 8,*plVar17);
      goto LAB_00457190;
    }
  }
  else {
    FUN_004522c8(param_1);
    pvVar16 = (void *)*plVar17;
  }
  free(pvVar16);
LAB_00457190:
  *(long *)(param_1 + 0x14) = *(long *)(param_1 + 0x14) + plVar17[2];
  free((void *)plVar17[1]);
  return 0;
}

