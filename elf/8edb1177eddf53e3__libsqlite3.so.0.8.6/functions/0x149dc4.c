// 功能：功能未能确认；可见对 sqlite3_strnicmp、sqlite3_free 的调用。
// rea decompile_all
// name: FUN_00149dc4
// address: 0x149dc4
// body: available
// range: 0x149dc4-0x14a0e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00149dc4(long param_1,undefined8 *param_2,undefined8 *param_3,code *param_4,
                undefined8 *param_5)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 uVar11;
  int iVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  uint local_34;
  long local_28;
  long *local_20;
  undefined8 *puStack_18;
  undefined8 local_10;
  int local_8;
  
  uVar2 = *(undefined4 *)((long)param_2 + 0x54);
  lVar6 = *(long *)(param_1 + 0x1d8);
  uVar14 = param_2[0xb];
  local_28 = 0;
  for (; lVar6 != 0; lVar6 = *(long *)(lVar6 + 0x10)) {
    if (*(undefined8 **)(lVar6 + 8) == param_2) {
      uVar14 = FUN_00149c7c(param_1,"vtable constructor called recursively: %s",*param_2);
      *param_5 = uVar14;
      return 6;
    }
  }
  lVar6 = FUN_00125e54(param_1,*param_2);
  if (lVar6 == 0) {
    return 7;
  }
  plVar7 = (long *)FUN_001260a0(0x30);
  if (plVar7 == (long *)0x0) {
    uVar14 = FUN_0011c490(param_1);
    FUN_001269e8(uVar14,lVar6);
    return 7;
  }
  uVar11 = param_2[0xe];
  *plVar7 = param_1;
  plVar7[1] = (long)param_3;
  uVar8 = FUN_0011ecc4(param_1,uVar11);
  *(undefined8 *)(param_2[0xb] + 8) =
       *(undefined8 *)
        (*(long *)(param_1 + 0x20) +
        (-(uVar8 >> 0x1f & 1) & 0xffffffe000000000 | (uVar8 & 0xffffffff) << 5));
  local_10 = *(undefined8 *)(param_1 + 0x1d8);
  uVar11 = param_3[2];
  *(long ***)(param_1 + 0x1d8) = &local_20;
  local_8 = 0;
  local_20 = plVar7;
  puStack_18 = param_2;
  iVar3 = (*param_4)(param_1,uVar11,uVar2,uVar14,plVar7 + 2,&local_28);
  *(undefined8 *)(param_1 + 0x1d8) = local_10;
  if (iVar3 == 7) {
    FUN_0011c490(param_1);
  }
  else if (iVar3 == 0) {
    puVar9 = (undefined8 *)plVar7[2];
    if (puVar9 != (undefined8 *)0x0) {
      *puVar9 = 0;
      puVar9[1] = 0;
      puVar9[2] = 0;
      *(undefined8 *)plVar7[2] = *param_3;
      *(undefined4 *)(plVar7 + 3) = 1;
      if (local_8 == 0) {
        iVar3 = 1;
        uVar14 = FUN_00149c7c(param_1,"vtable constructor did not declare schema: %s",*param_2);
        *param_5 = uVar14;
        FUN_00126c08(plVar7);
      }
      else {
        plVar7[5] = param_2[0xc];
        param_2[0xc] = plVar7;
        local_34 = 0;
        for (lVar15 = 0; (int)lVar15 < (int)*(short *)((long)param_2 + 0x46); lVar15 = lVar15 + 1) {
          lVar13 = 0;
          lVar10 = FUN_001220cc(param_2[1] + lVar15 * 0x20,"");
          iVar4 = FUN_0011a6a4();
LAB_0014a014:
          iVar12 = (int)lVar13;
          if (iVar12 < iVar4) {
            pcVar1 = (char *)(lVar10 + lVar13);
            iVar5 = sqlite3_strnicmp("hidden",pcVar1,6);
            if ((iVar5 != 0) ||
               (((iVar12 != 0 && (pcVar1[-1] != ' ')) || ((pcVar1[6] & 0xdfU) != 0))))
            goto LAB_0014a078;
            iVar5 = (pcVar1[6] != 0) + 6;
            for (lVar13 = (long)iVar12; iVar5 + (int)lVar13 <= iVar4; lVar13 = lVar13 + 1) {
              *(undefined1 *)(lVar10 + lVar13) = *(undefined1 *)(lVar10 + iVar5 + lVar13);
            }
            if ((*pcVar1 == '\0') && (0 < iVar12)) {
              pcVar1[-1] = '\0';
            }
            lVar13 = param_2[1] + lVar15 * 0x20;
            *(byte *)(lVar13 + 0x1b) = *(byte *)(lVar13 + 0x1b) | 2;
            local_34 = 0x80;
          }
          else {
            *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | local_34;
          }
        }
      }
    }
    goto LAB_00149f34;
  }
  if (local_28 == 0) {
    uVar14 = FUN_00149c7c(param_1,"vtable constructor failed: %s",lVar6);
    *param_5 = uVar14;
  }
  else {
    uVar14 = FUN_00149c7c(param_1,"%s");
    *param_5 = uVar14;
    sqlite3_free(local_28);
  }
  FUN_001269e8(param_1,plVar7);
LAB_00149f34:
  FUN_001269e8(param_1,lVar6);
  return iVar3;
LAB_0014a078:
  lVar13 = lVar13 + 1;
  goto LAB_0014a014;
}

