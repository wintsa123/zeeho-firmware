// 功能：功能未能确认；可见对 sqlite3_aggregate_context、sqlite3_value_text 的调用。
// rea decompile_all
// name: FUN_0040c408
// address: 0x40c408
// body: available
// range: 0x40c408-0x40c803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040c408(undefined8 param_1,int param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  long lVar11;
  void *__src;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  undefined2 uVar15;
  undefined8 uVar16;
  undefined8 local_a0;
  undefined8 local_98;
  int local_90;
  undefined4 uStack_8c;
  long local_88;
  void *local_80;
  undefined4 local_78;
  undefined2 local_74;
  undefined2 local_72;
  undefined8 local_68;
  size_t sStack_60;
  long local_58;
  ushort local_50;
  long local_40;
  long local_38;
  long lStack_30;
  undefined8 local_28;
  
  local_88 = 0;
  local_80 = (void *)0x0;
  memset(&local_78,0,0x78);
  piVar9 = (int *)sqlite3_aggregate_context(param_1,0x28);
  if (piVar9 == (int *)0x0) {
    return;
  }
  if (param_2 - 4U < 2 || param_2 == 2) {
    uVar1 = *param_3;
    uVar2 = param_3[1];
    if (param_2 == 2) {
      lVar13 = 0;
      uVar16 = 0;
      local_98 = 0;
      uVar14 = uVar2;
    }
    else {
      local_98 = param_3[2];
      uVar14 = param_3[3];
      uVar16 = uVar2;
      if (param_2 == 5) {
        lVar13 = param_3[4];
      }
      else {
        lVar13 = 0;
      }
    }
    lVar11 = sqlite3_value_text(uVar1);
    uVar4 = sqlite3_value_bytes(uVar1);
    if (lVar11 == 0) {
      pcVar10 = "first argument to zipfile() must be non-NULL";
      goto LAB_0040c470;
    }
    if ((lVar13 == 0) || (iVar5 = sqlite3_value_type(lVar13), iVar5 == 5)) {
      uVar6 = 0xffffffff;
LAB_0040c570:
      iVar5 = sqlite3_value_type(uVar14);
      if (iVar5 == 5) {
        lVar13 = 0;
        iVar5 = 0;
        __src = (void *)0x0;
        uVar15 = 0;
        iVar8 = 1;
        local_a0 = 0;
LAB_0040c624:
        iVar7 = FUN_00407500(uVar16,iVar8,&local_90,&local_88);
        if (iVar7 == 0) {
          local_28 = FUN_0040900c(local_98);
          lVar12 = (long)(int)uVar4;
          bVar3 = *(char *)(lVar11 + lVar12 + -1) == '/';
          if (iVar8 == 0) {
            if (bVar3) {
              pcVar10 = "non-directory name must not end with /";
              goto LAB_0040c470;
            }
LAB_0040c7dc:
            lVar12 = 0;
          }
          else {
            if (bVar3) {
              do {
                uVar4 = (uint)lVar12;
                if ((int)uVar4 < 2) break;
                lVar12 = lVar12 + -1;
              } while (*(char *)(lVar11 + lVar12 + -1) == '/');
              goto LAB_0040c7dc;
            }
            lVar11 = sqlite3_mprintf(&DAT_0041c2d5,lVar11);
            if (lVar11 == 0) {
              iVar7 = 7;
              goto LAB_0040c480;
            }
            uVar4 = uVar4 + 1;
            lVar12 = lVar11;
          }
          local_78 = 0x14031e;
          local_74 = 0x800;
          local_72 = uVar15;
          FUN_0040c274(&local_78,local_28);
          local_68 = local_a0;
          local_40 = CONCAT44(uStack_8c,local_90) << 0x10;
          local_38 = (long)piVar9[4];
          local_50 = (ushort)uVar4;
          sStack_60 = (long)iVar5;
          local_58 = lVar13;
          lStack_30 = lVar11;
          iVar7 = FUN_004083c0(piVar9 + 2,(uVar4 & 0xffff) + 0x27);
          lVar11 = lVar12;
          if (iVar7 == 0) {
            iVar8 = FUN_004092e0(&local_78,*(long *)(piVar9 + 2) + (long)piVar9[4]);
            piVar9[4] = piVar9[4] + iVar8;
            if (0 < iVar5) {
              iVar7 = FUN_004083c0(piVar9 + 2,iVar5);
              if (iVar7 != 0) goto LAB_0040c480;
              memcpy((void *)(*(long *)(piVar9 + 2) + (long)piVar9[4]),__src,(long)iVar5);
              piVar9[4] = piVar9[4] + iVar5;
            }
            iVar7 = FUN_004083c0(piVar9 + 6,local_50 + 0x37);
            if (iVar7 == 0) {
              iVar5 = FUN_004093f0(&local_78,*(long *)(piVar9 + 6) + (long)piVar9[8]);
              piVar9[8] = piVar9[8] + iVar5;
              *piVar9 = *piVar9 + 1;
            }
          }
          goto LAB_0040c480;
        }
      }
      else {
        __src = (void *)sqlite3_value_blob(uVar14);
        iVar5 = sqlite3_value_bytes(uVar14);
        lVar13 = (long)iVar5;
        local_a0 = crc32(0,__src,iVar5);
        if (-1 < (int)uVar6 && uVar6 != 8) {
LAB_0040c5f8:
          uVar15 = (undefined2)uVar6;
          iVar8 = 0;
          goto LAB_0040c624;
        }
        local_90 = 0;
        iVar7 = FUN_00409a4c(__src,iVar5,&local_80,&local_90,&local_88);
        if (iVar7 == 0) {
          if ((uVar6 == 8) || (local_90 < iVar5)) {
            uVar6 = 8;
            __src = local_80;
            iVar5 = local_90;
          }
          else {
            uVar6 = 0;
          }
          goto LAB_0040c5f8;
        }
      }
      lVar11 = 0;
      goto LAB_0040c480;
    }
    uVar6 = sqlite3_value_int64(lVar13);
    if ((uVar6 & 0xfffffff7) == 0) goto LAB_0040c570;
    local_88 = sqlite3_mprintf("illegal method value: %d",uVar6);
  }
  else {
    pcVar10 = "wrong number of arguments to function zipfile()";
LAB_0040c470:
    local_88 = sqlite3_mprintf(pcVar10);
  }
  iVar7 = 1;
  lVar11 = 0;
LAB_0040c480:
  sqlite3_free(local_80);
  sqlite3_free(lVar11);
  if (iVar7 != 0) {
    if (local_88 == 0) {
      sqlite3_result_error_code(param_1,iVar7);
    }
    else {
      sqlite3_result_error(param_1,local_88,0xffffffff);
    }
  }
  sqlite3_free(local_88);
  return;
}

