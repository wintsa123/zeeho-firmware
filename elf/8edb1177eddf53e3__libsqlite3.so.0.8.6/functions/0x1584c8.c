// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001584c8
// address: 0x1584c8
// body: available
// range: 0x1584c8-0x15865b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001584c8(long param_1,ulong param_2,long param_3,uint param_4)

{
  void *__dest;
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long local_8;
  
  plVar8 = *(long **)(*(long *)(param_1 + 8) + 8);
  iVar2 = (int)plVar8[6];
  iVar7 = *(int *)(*(long *)(*(long *)(param_1 + 0x28) + 8) + 0x30);
  lVar13 = *plVar8;
  lVar11 = (long)iVar7;
  iVar1 = iVar7;
  if (iVar2 < iVar7) {
    iVar1 = iVar2;
  }
  lVar10 = (param_2 & 0xffffffff) * lVar11;
  if (iVar7 == iVar2) {
    iVar7 = 0;
  }
  else {
    iVar7 = (uint)(*(char *)(lVar13 + 0x10) != '\0') << 3;
  }
  for (lVar9 = lVar10 - lVar11; iVar7 == 0 && lVar9 < lVar10; lVar9 = lVar9 + lVar12) {
    lVar12 = (long)iVar2;
    local_8 = 0;
    lVar4 = 0;
    if (lVar12 != 0) {
      lVar4 = lVar9 / lVar12;
    }
    uVar3 = *(uint *)(*(long *)(*(long *)(param_1 + 8) + 8) + 0x30);
    iVar7 = (int)lVar4 + 1;
    uVar6 = 0;
    if (uVar3 != 0) {
      uVar6 = DAT_001cb868 / uVar3;
    }
    if (uVar6 + 1 == iVar7) {
      iVar7 = 0;
    }
    else {
      iVar7 = FUN_00114268(lVar13,iVar7,&local_8,0);
      if ((iVar7 == 0) && (iVar7 = FUN_00158474(local_8), iVar7 == 0)) {
        lVar5 = 0;
        if (lVar11 != 0) {
          lVar5 = lVar9 / lVar11;
        }
        __dest = (void *)(*(long *)(local_8 + 8) + (lVar9 - lVar4 * lVar12));
        memcpy(__dest,(void *)(param_3 + (lVar9 - lVar5 * lVar11)),(long)iVar1);
        **(undefined1 **)(local_8 + 0x10) = 0;
        uVar3 = (param_4 ^ 1) & 1;
        if (lVar9 != 0) {
          uVar3 = 0;
        }
        if (uVar3 != 0) {
          FUN_001134a8((long)__dest + 0x1c,
                       *(undefined4 *)(*(long *)(*(long *)(param_1 + 0x28) + 8) + 0x3c));
        }
      }
      FUN_001142b8(local_8);
    }
  }
  return iVar7;
}

