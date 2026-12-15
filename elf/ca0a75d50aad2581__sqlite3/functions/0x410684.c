// 功能：功能未能确认；可见对 sqlite3_value_type、sqlite3_value_text 的调用。
// rea decompile_all
// name: FUN_00410684
// address: 0x410684
// body: available
// range: 0x410684-0x410c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x41072c to 0x404800 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00410684(long param_1,int param_2,undefined8 *param_3)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  size_t sVar10;
  undefined4 *__s;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  undefined2 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  long local_38;
  undefined8 local_30;
  char *local_28;
  uint local_14;
  long local_10;
  undefined8 local_8;
  
  local_10 = 0;
  local_8 = 0;
  if ((*(long *)(param_1 + 0x50) == 0) && (iVar3 = FUN_0040ff28(), iVar3 != 0)) {
    return iVar3;
  }
  iVar3 = sqlite3_value_type(*param_3);
  if (iVar3 == 5) {
    if (1 < param_2) {
      lVar17 = 0;
      bVar2 = false;
      goto LAB_0041078c;
    }
    local_28 = (char *)0x0;
  }
  else {
    pcVar9 = (char *)sqlite3_value_text(*param_3);
    sVar10 = strlen(pcVar9);
    if ((param_2 < 2) || (lVar17 = sqlite3_value_text(param_3[1]), lVar17 == 0)) {
      bVar2 = false;
    }
    else {
      iVar3 = FUN_004098d8(lVar17,pcVar9,sVar10 & 0xffffffff);
      bVar2 = iVar3 != 0;
    }
    lVar17 = *(long *)(param_1 + 0x40);
    while (iVar3 = FUN_004098d8(*(undefined8 *)(lVar17 + 0x48),pcVar9,sVar10 & 0xffffffff),
          iVar3 != 0) {
      lVar17 = *(long *)(lVar17 + 0x70);
      if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("pOld->pNext","shell.c",0x15cf,"zipfileUpdate");
      }
    }
    if (1 < param_2) {
LAB_0041078c:
      iVar3 = sqlite3_value_type(param_3[5]);
      if (iVar3 == 5) {
        iVar3 = 0;
      }
      else {
        iVar3 = 0x13;
        FUN_00407fbc(param_1,"sz must be NULL");
      }
      iVar4 = sqlite3_value_type(param_3[6]);
      if (iVar4 == 5) {
        if (iVar3 != 0) {
          uVar6 = 0;
          uVar5 = 0;
          uVar20 = 0;
          local_38 = 0;
          local_30 = 0;
          goto LAB_004107e8;
        }
        iVar3 = sqlite3_value_type(param_3[7]);
        if (iVar3 != 5) {
          uVar21 = sqlite3_value_blob(param_3[7]);
          uVar5 = sqlite3_value_bytes(param_3[7]);
          iVar3 = sqlite3_value_type(param_3[8]);
          uVar6 = sqlite3_value_int(param_3[8]);
          local_38 = (long)(int)uVar5;
          uVar20 = uVar21;
          if ((uVar6 & 0xfffffff7) == 0) {
            if (iVar3 == 5 || uVar6 != 0) {
              iVar3 = FUN_00409a4c(uVar21,uVar5,&local_8,&local_14,param_1 + 0x10);
              if ((iVar3 != 0) || ((uVar6 == 0 && ((int)uVar5 <= (int)local_14))))
              goto LAB_004108fc;
              uVar6 = 8;
              uVar20 = local_8;
              uVar1 = local_14;
            }
            else {
              uVar6 = 0;
              iVar3 = 0;
LAB_004108fc:
              uVar1 = uVar5;
            }
            local_30 = crc32(0,uVar21,uVar5);
            iVar4 = 0;
            uVar5 = uVar1;
            if (iVar3 != 0) goto LAB_004107e8;
            goto LAB_0041091c;
          }
          FUN_00407fbc(param_1,"unknown compression method: %d",uVar6);
          iVar4 = 0;
          iVar3 = 0x13;
          local_30 = 0;
          goto LAB_00410880;
        }
        uVar6 = 0;
        uVar5 = 0;
        iVar4 = 1;
        uVar20 = 0;
        local_38 = 0;
        local_30 = 0;
LAB_0041091c:
        uVar19 = (undefined2)uVar6;
        iVar3 = FUN_00407500(param_3[3],iVar4,&local_10,param_1 + 0x10);
        if (iVar3 != 0) goto LAB_00410880;
        pcVar9 = (char *)sqlite3_value_text(param_3[2]);
        sVar10 = strlen(pcVar9);
        iVar7 = (int)sVar10;
        uVar21 = FUN_0040900c(param_3[4]);
        iVar3 = 0;
      }
      else {
        FUN_00407fbc(param_1,"rawdata must be NULL");
        uVar6 = 0;
        uVar20 = 0;
        iVar3 = 0x13;
        local_38 = 0;
        local_30 = 0;
        uVar5 = 0;
LAB_004107e8:
        iVar4 = 0;
LAB_00410880:
        iVar7 = 0;
        uVar19 = (undefined2)uVar6;
        pcVar9 = (char *)0x0;
        uVar21 = 0;
      }
      if (iVar3 != 0) {
        iVar4 = 0;
      }
      if (iVar4 == 0) {
        local_28 = (char *)0x0;
      }
      else if (pcVar9[(long)iVar7 + -1] == '/') {
        iVar3 = 0;
        local_28 = (char *)0x0;
      }
      else {
        pcVar9 = (char *)sqlite3_mprintf(&DAT_0041c2d5,pcVar9);
        iVar3 = 7;
        if (pcVar9 != (char *)0x0) {
          iVar3 = 0;
        }
        iVar7 = iVar7 + 1;
        local_28 = pcVar9;
      }
      if (lVar17 == 0) {
        bVar2 = true;
      }
      if (bVar2) {
        if (iVar3 != 0) goto LAB_00410a7c;
        for (lVar18 = *(long *)(param_1 + 0x40); lVar18 != 0; lVar18 = *(long *)(lVar18 + 0x70)) {
          iVar3 = FUN_004098d8(*(undefined8 *)(lVar18 + 0x48),pcVar9,iVar7);
          if (iVar3 == 0) {
            iVar3 = sqlite3_vtab_on_conflict(*(undefined8 *)(param_1 + 0x20));
            if (iVar3 == 2) goto LAB_00410c10;
            if (iVar3 != 5) {
              FUN_00407fbc(param_1,"duplicate name: \"%s\"",pcVar9);
              iVar3 = 0x13;
              goto LAB_00410a7c;
            }
            break;
          }
        }
      }
      else {
        lVar18 = 0;
        if (iVar3 != 0) goto LAB_00410a7c;
      }
      __s = (undefined4 *)sqlite3_malloc(0x78);
      if (__s != (undefined4 *)0x0) {
        memset(__s,0,0x78);
        lVar11 = sqlite3_mprintf(FUN_00420cb4,pcVar9);
        *(long *)(__s + 0x12) = lVar11;
        if (lVar11 != 0) {
          *__s = 0x14031e;
          *(undefined2 *)(__s + 1) = 0x800;
          *(undefined2 *)((long)__s + 6) = uVar19;
          FUN_0040c274(__s,uVar21);
          *(undefined8 *)(__s + 4) = local_30;
          *(long *)(__s + 6) = (long)(int)uVar5;
          *(long *)(__s + 8) = local_38;
          *(long *)(__s + 0xe) = local_10 << 0x10;
          uVar12 = *(undefined8 *)(param_1 + 0x58);
          *(short *)(__s + 10) = (short)iVar7;
          uVar16 = *(undefined8 *)(param_1 + 0x28);
          *(undefined8 *)(__s + 0x10) = uVar12;
          *(undefined8 *)(__s + 0x14) = uVar21;
          uVar8 = FUN_004092e0(__s,uVar16);
          iVar3 = FUN_0040ce34(param_1,uVar16,uVar8);
          if (iVar3 == 0) {
            *(undefined8 *)(__s + 0x18) = *(undefined8 *)(param_1 + 0x58);
            iVar3 = FUN_0040ce34(param_1,uVar20,uVar5);
          }
          FUN_0040d4b8(param_1,lVar17,__s);
          if (iVar3 != 0) goto LAB_00410a7c;
          goto LAB_00410bd0;
        }
        sqlite3_free(__s);
      }
      iVar3 = 7;
      goto LAB_00410a7c;
    }
    lVar18 = 0;
    local_28 = (char *)0x0;
LAB_00410bd0:
    if (lVar17 != 0 || lVar18 != 0) {
      for (lVar11 = *(long *)(param_1 + 0x30); lVar11 != 0; lVar11 = *(long *)(lVar11 + 0x50)) {
        lVar13 = *(long *)(lVar11 + 0x48);
        if ((lVar13 != 0) && ((lVar13 == lVar17 || (lVar13 == lVar18)))) {
          uVar20 = *(undefined8 *)(lVar13 + 0x70);
          *(undefined1 *)(lVar11 + 0x11) = 1;
          *(undefined8 *)(lVar11 + 0x48) = uVar20;
        }
      }
      plVar15 = (long *)(param_1 + 0x40);
      if (lVar17 != 0) {
        plVar14 = plVar15;
        for (lVar11 = *(long *)(param_1 + 0x40); lVar11 != lVar17; lVar11 = *(long *)(lVar11 + 0x70)
            ) {
          plVar14 = (long *)(lVar11 + 0x70);
        }
        *plVar14 = *(long *)(lVar11 + 0x70);
        FUN_0040c9e0();
        if (lVar18 == 0) goto LAB_00410c10;
      }
      for (lVar17 = *(long *)(param_1 + 0x40); lVar17 != lVar18; lVar17 = *(long *)(lVar17 + 0x70))
      {
        plVar15 = (long *)(lVar17 + 0x70);
      }
      *plVar15 = *(long *)(lVar17 + 0x70);
      FUN_0040c9e0();
    }
  }
LAB_00410c10:
  iVar3 = 0;
LAB_00410a7c:
  sqlite3_free(local_8);
  sqlite3_free(local_28);
  return iVar3;
}

