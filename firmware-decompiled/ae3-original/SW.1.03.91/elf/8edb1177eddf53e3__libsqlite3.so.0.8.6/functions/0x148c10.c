// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00148c10
// address: 0x148c10
// body: available
// range: 0x148c10-0x148d77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00148c10(long *param_1,long param_2,long *param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  void *__src;
  undefined8 *puVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 local_38;
  long local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  lVar9 = *param_1;
  if (*(char *)(lVar9 + 0x61) == '\0') {
    plVar6 = *(long **)(param_2 + 8);
    puVar7 = (undefined8 *)(*param_3 + 8);
    local_38 = 0;
    local_30 = param_3[5];
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    uStack_10 = 0;
    local_8 = 0;
    for (iVar8 = 0; iVar8 < *(short *)(param_2 + 0x46); iVar8 = iVar8 + 1) {
      uVar10 = *puVar7;
      __src = (void *)FUN_0012210c(&local_38,uVar10);
      uVar1 = FUN_0012bc9c(uVar10);
      *(undefined1 *)((long)plVar6 + 0x19) = uVar1;
      if (__src != (void *)0x0) {
        iVar2 = FUN_0011a6a4(__src);
        lVar5 = *plVar6;
        iVar3 = FUN_0011a6a4(lVar5);
        lVar5 = FUN_00137384(lVar9,lVar5,(long)(iVar2 + iVar3 + 2));
        *plVar6 = lVar5;
        if (lVar5 != 0) {
          memcpy((void *)(lVar5 + (long)iVar3 + 1),__src,(long)(iVar2 + 1));
          *(byte *)((long)plVar6 + 0x1b) = *(byte *)((long)plVar6 + 0x1b) | 4;
        }
      }
      if (*(char *)((long)plVar6 + 0x19) == '\0') {
        *(undefined1 *)((long)plVar6 + 0x19) = 0x41;
      }
      puVar4 = (undefined8 *)FUN_00148544(param_1,uVar10);
      if ((puVar4 != (undefined8 *)0x0) && (plVar6[2] == 0)) {
        lVar5 = FUN_00125e54(lVar9,*puVar4);
        plVar6[2] = lVar5;
      }
      plVar6 = plVar6 + 4;
      puVar7 = puVar7 + 4;
    }
    *(undefined2 *)(param_2 + 0x4a) = 1;
  }
  return;
}

