// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_00415ed0
// address: 0x415ed0
// body: available
// range: 0x415ed0-0x416057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00415ed0(long param_1)

{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined4 local_4;
  
  plVar4 = calloc(1,0xa8);
  if (plVar4 != (long *)0x0) {
    iVar1 = *(int *)(param_1 + 4);
    lVar5 = 1;
    *plVar4 = (long)&DAT_0046a080;
    do {
      if (iVar1 == *(int *)(&DAT_0046a080 + lVar5 * 0x1c)) {
        *plVar4 = (long)(&DAT_0046a080 + lVar5 * 0x1c);
        break;
      }
      lVar5 = lVar5 + 1;
    } while (lVar5 != 0xc);
    bVar2 = false;
    if (*(char *)(*plVar4 + 4) != '\0') {
      bVar2 = *(char *)(param_1 + 0x28) != '2';
    }
    *(bool *)(plVar4 + 1) = bVar2;
    *(undefined4 *)((long)plVar4 + 0xc) = 0xffffffff;
    bVar2 = bVar2 == false && iVar1 != 0x4d6c796d;
    lVar5 = param_1 + 0x28;
    FUN_004160d8(plVar4 + 2,lVar5,0x72706866,bVar2);
    FUN_004160d8(plVar4 + 4,lVar5,0x70726566,bVar2);
    FUN_004160d8(plVar4 + 6,lVar5,0x626c7766,bVar2);
    FUN_004160d8(plVar4 + 8,lVar5,0x70737466,bVar2);
    lVar5 = 0;
    do {
      if ((*(uint *)((long)&DAT_00469ee8 + lVar5 * 2) & 1) == 0) {
        local_4 = *(undefined4 *)((long)&DAT_00469ee4 + lVar5 * 2);
        lVar6 = FUN_0041017c(param_1 + 0x38,&local_4);
        if (lVar6 == 0) goto LAB_00415ff0;
        uVar3 = *(undefined4 *)(lVar6 + 0x1c);
      }
      else {
LAB_00415ff0:
        uVar3 = 0;
      }
      lVar6 = lVar5 + 4;
      *(undefined4 *)((long)plVar4 + lVar5 + 0x50) = uVar3;
      lVar5 = lVar6;
    } while (lVar6 != 0x54);
  }
  return plVar4;
}

