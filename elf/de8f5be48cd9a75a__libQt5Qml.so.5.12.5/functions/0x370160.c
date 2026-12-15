// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00370160
// address: 0x370160
// body: available
// range: 0x370160-0x3702df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00370160(long *param_1,long *param_2,char param_3)

{
  void *pvVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  uint uVar5;
  uint uVar6;
  void *local_40;
  void *apvStack_38 [7];
  
  local_40 = (void *)0x0;
  for (uVar5 = 0; pvVar1 = local_40, uVar5 < (uint)(param_2[1] - *param_2 >> 3); uVar5 = uVar5 + 1)
  {
    plVar4 = *(long **)(*param_2 + (ulong)uVar5 * 8);
    if ((param_3 == '\0') || ((*(byte *)((long)plVar4 + 0x24) >> 2 & 1) == 0)) {
      if (local_40 == (void *)0x0) {
        FUN_0036e834(apvStack_38);
        pvVar1 = local_40;
        local_40 = apvStack_38[0];
        apvStack_38[0] = (void *)0x0;
        if (pvVar1 != (void *)0x0) {
          FUN_0036e784(pvVar1);
          operator_delete(pvVar1);
        }
        FUN_0036e86c(apvStack_38);
        *(long *)((long)local_40 + 0x18) = param_2[3];
      }
      uVar3 = FUN_0036f4dc(local_40);
      FUN_0036ef34(uVar3,(int)(plVar4[1] - *plVar4 >> 3) * -0x49249249);
      for (uVar6 = 0; lVar2 = *plVar4, uVar6 < (uint)((int)(plVar4[1] - lVar2 >> 3) * -0x49249249);
          uVar6 = uVar6 + 1) {
        pvVar1 = (void *)(lVar2 + (ulong)uVar6 * 0x38);
        if (*(int *)(lVar2 + (ulong)uVar6 * 0x38) - 7U < 2) {
          FUN_0036cfe4(apvStack_38,param_1,pvVar1,param_3);
        }
        else {
          memcpy(apvStack_38,pvVar1,0x38);
        }
        FUN_0036ff60(uVar3,apvStack_38);
      }
    }
  }
  if (local_40 != (void *)0x0) {
    FUN_0036fcd4(*param_1 + 0x18,&local_40);
  }
  FUN_0036e86c(&local_40);
  return pvVar1;
}

