// 功能：功能未能确认；可见对 sqlite3_context_db_handle、memcpy 的调用。
// rea decompile_all
// name: FUN_0014a0e8
// address: 0x14a0e8
// body: available
// range: 0x14a0e8-0x14a2df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014a0e8(undefined8 param_1,long *param_2,void *param_3,void *param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  void *pvVar6;
  void *__dest;
  long lVar7;
  long lVar8;
  long *plVar9;
  int iVar10;
  byte *pbVar11;
  uint uVar12;
  void *__src;
  undefined8 uVar13;
  long lVar14;
  
  uVar2 = FUN_0011a6a4(param_4);
  iVar3 = FUN_0011a6a4(param_3);
  uVar5 = sqlite3_context_db_handle(param_1);
  pvVar6 = (void *)FUN_00149c7c(uVar5,"\"%w\"",param_4);
  if (pvVar6 == (void *)0x0) {
    uVar13 = 7;
  }
  else {
    uVar4 = FUN_0011a6a4();
    if (param_5 != 0) {
      param_4 = pvVar6;
      uVar2 = uVar4;
    }
    __dest = (void *)FUN_0012584c(uVar5,(long)(int)(iVar3 + uVar4 * (int)param_2[1] + 1));
    if (__dest == (void *)0x0) {
      uVar13 = 7;
    }
    else {
      memcpy(__dest,param_3,(long)iVar3);
      while (lVar7 = *param_2, lVar7 != 0) {
        lVar14 = lVar7;
        for (lVar8 = *(long *)(lVar7 + 0x18); pbVar11 = *(byte **)(lVar14 + 8), lVar8 != 0;
            lVar8 = *(long *)(lVar8 + 0x18)) {
          if (pbVar11 < *(byte **)(lVar8 + 8)) {
            lVar14 = lVar8;
          }
        }
        plVar9 = param_2;
        for (; lVar14 != lVar7; lVar7 = *(long *)(lVar7 + 0x18)) {
          plVar9 = (long *)(lVar7 + 0x18);
        }
        *plVar9 = *(long *)(lVar14 + 0x18);
        if (((&DAT_001aa320)[*pbVar11] & 0x46) == 0) {
          __src = pvVar6;
          uVar12 = uVar4;
        }
        else {
          __src = param_4;
          uVar12 = uVar2;
        }
        iVar10 = (int)pbVar11 - (int)param_3;
        if (*(uint *)(lVar14 + 0x10) != uVar12) {
          uVar1 = *(uint *)(lVar14 + 0x10) + iVar10;
          memmove((void *)((long)__dest + (ulong)(uVar12 + iVar10)),
                  (void *)((long)__dest + (ulong)uVar1),(ulong)(iVar3 - uVar1));
          iVar3 = (iVar3 - *(int *)(lVar14 + 0x10)) + uVar12;
          *(undefined1 *)((long)__dest + (long)iVar3) = 0;
        }
        memcpy((void *)((long)__dest + (long)iVar10),__src,(ulong)uVar12);
        FUN_001269e8(uVar5,lVar14);
      }
      uVar13 = 0;
      sqlite3_result_text(param_1,__dest,0xffffffff);
      FUN_001269e8(uVar5,__dest);
    }
    sqlite3_free(pvVar6);
  }
  return uVar13;
}

