// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_00410f10
// address: 0x410f10
// body: available
// range: 0x410f10-0x411023 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00410f10(long param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  void *pvVar4;
  long lVar5;
  byte bVar6;
  long lVar7;
  int local_4;
  
  pvVar4 = calloc(1,0x30);
  if (pvVar4 != (void *)0x0) {
    bVar6 = *(byte *)((long)pvVar4 + 0x28);
    bVar1 = *(int *)(param_1 + 4) == 0x41726162;
    *(byte *)((long)pvVar4 + 0x28) = bVar6 & 0xfe | bVar1;
    iVar2 = FUN_004101dc(param_1 + 0x28,0x73746368);
    *(byte *)((long)pvVar4 + 0x28) = bVar6 & 0xfc | bVar1 | (iVar2 != 0) << 1;
    lVar7 = 0;
    do {
      iVar2 = *(int *)("losianif2nif3nifidem2demtini" + lVar7);
      uVar3 = FUN_004101dc(param_1 + 0x28,iVar2);
      *(undefined4 *)((long)pvVar4 + lVar7) = uVar3;
      if ((*(byte *)((long)pvVar4 + 0x28) & 1) == 0) {
LAB_0041101c:
        bVar6 = 0;
      }
      else {
        if (1 < (iVar2 - 0x32U & 0xff)) {
          local_4 = iVar2;
          lVar5 = FUN_0041017c(param_1 + 0x38,&local_4);
          if ((lVar5 == 0) || ((*(byte *)(lVar5 + 0x20) & 1) == 0)) goto LAB_0041101c;
        }
        bVar6 = 1;
      }
      lVar7 = lVar7 + 4;
      *(byte *)((long)pvVar4 + 0x28) = *(byte *)((long)pvVar4 + 0x28) & 0xfe | bVar6;
    } while (lVar7 != 0x1c);
  }
  return pvVar4;
}

