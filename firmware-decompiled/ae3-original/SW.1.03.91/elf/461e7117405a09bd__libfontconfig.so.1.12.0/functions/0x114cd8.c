// 功能：功能未能确认；可见对 FT_Init_FreeType、FT_New_Face 的调用。
// rea decompile_all
// name: FcFreeTypeQueryAll
// address: 0x114cd8
// body: available
// range: 0x114cd8-0x114f97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FcFreeTypeQueryAll(undefined8 param_1,uint param_2,undefined8 param_3,uint *param_4,long param_5
                      )

{
  long lVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined8 *local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  void *local_10;
  uint *local_8;
  
  local_30 = (undefined8 *)0x0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = (void *)0x0;
  local_8 = (uint *)0x0;
  if (param_2 == 0xffffffff) {
    uVar13 = 0;
    uVar12 = 0;
  }
  else {
    uVar13 = param_2 & 0xffff;
    uVar12 = param_2 >> 0x10;
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = 0;
  }
  iVar5 = FT_Init_FreeType(&local_28);
  if (iVar5 == 0) {
    iVar5 = FT_New_Face(local_28,param_1,uVar13,&local_30);
    if (iVar5 == 0) {
      bVar3 = param_2 == 0xffffffff;
      uVar15 = *local_30;
      uVar11 = (uint)((ulong)local_30[3] >> 0x10);
      if ((uVar11 == 0) ||
         ((uVar12 != 0 || bVar3 && (FT_Get_MM_Var(local_30,&local_8), local_8 == (uint *)0x0)))) {
        uVar11 = 0;
      }
      if (param_4 != (uint *)0x0) {
        *param_4 = (uint)uVar15;
      }
      iVar5 = 0;
      uVar14 = uVar12;
      uVar10 = uVar13;
      do {
        if (uVar14 == 0x8000 || uVar11 < uVar14) {
          lVar9 = 0;
          uVar8 = 0;
LAB_00114dd4:
          FT_Set_Var_Design_Coordinates(local_30,uVar8,lVar9);
        }
        else if (uVar14 != 0) {
          lVar9 = *(long *)(*(long *)(local_8 + 6) + (ulong)(uVar14 - 1) * 0x10);
          lVar7 = 0;
          uVar8 = *local_8;
          do {
            if (uVar8 <= (uint)lVar7) goto LAB_00114e44;
            lVar1 = lVar7 * 8;
            lVar2 = lVar7 * 0x30;
            lVar7 = lVar7 + 1;
          } while (*(long *)(lVar9 + lVar1) == *(long *)(*(long *)(local_8 + 4) + lVar2 + 0x10));
          goto LAB_00114dd4;
        }
        lVar7 = FUN_00113300(local_30,param_1,uVar10 + uVar14 * 0x10000,&local_20,&local_18,
                             &local_10);
        if (lVar7 == 0) {
          bVar4 = uVar14 != 0x8000;
        }
        else {
          iVar5 = iVar5 + 1;
          if ((param_5 == 0) || (iVar6 = FcFontSetAdd(param_5,lVar7), iVar6 == 0)) {
            FcPatternDestroy(lVar7);
          }
LAB_00114e44:
          bVar4 = false;
        }
        if (bVar3 && uVar14 < uVar11) {
          uVar14 = uVar14 + 1;
LAB_00114e58:
          if (bVar4) break;
        }
        else {
          if (bVar3 && uVar14 == uVar11) {
            uVar14 = 0x8000;
            goto LAB_00114e58;
          }
          free(local_10);
          local_10 = (void *)0x0;
          FcLangSetDestroy(local_18);
          local_18 = 0;
          FcCharSetDestroy(local_20);
          local_20 = 0;
          FT_Done_Face(local_30);
          local_30 = (undefined8 *)0x0;
          uVar10 = uVar10 + 1;
          iVar6 = FT_New_Face(local_28,param_1,uVar10,&local_30);
          if (((iVar6 != 0) || (bVar4)) || (!bVar3 && uVar10 != uVar13)) break;
          uVar14 = uVar12;
        }
      } while (uVar10 < (uint)uVar15);
    }
    else {
      iVar5 = 0;
    }
    FT_Done_MM_Var(local_28,local_8);
    FcLangSetDestroy(local_18);
    FcCharSetDestroy(local_20);
    if (local_30 != (undefined8 *)0x0) {
      FT_Done_Face();
    }
    FT_Done_FreeType(local_28);
  }
  else {
    iVar5 = 0;
  }
  return iVar5;
}

