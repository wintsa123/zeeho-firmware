// 功能：功能未能确认；可见对 dbgprintf 的调用。
// rea decompile_all
// name: FUN_00437974
// address: 0x437974
// body: available
// range: 0x437974-0x437a7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00437974(long param_1,long param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long lVar5;
  code *pcVar6;
  ulong uVar7;
  undefined8 local_28 [5];
  
  iVar2 = FUN_00437554(param_1,param_3);
  if (iVar2 == 0) {
    pcVar6 = *(code **)(*(long *)(param_1 + 0x50) + 0xf0);
    if (pcVar6 != (code *)0x0) {
      (*pcVar6)(*(undefined8 *)(param_1 + 0x58),*(undefined8 *)(param_3 + 0x20));
    }
    uVar1 = *(uint *)(param_1 + 0x18);
    uVar7 = (ulong)uVar1;
    if ((*(byte *)(*(long *)(param_3 + 0x60) + (long)(int)uVar1 * 0x70 + 0x18) & 7) == 1) {
      if (Debug != 0) {
        uVar4 = FUN_00436f44(uVar1);
        dbgprintf("entering actionCalldoAction(), state: %s, actionNbr %d\n",uVar4,
                  uVar7 & 0xffffffff);
      }
      iVar2 = *(int *)(param_1 + 0x7c);
      *(undefined1 *)(param_1 + 0x20) = 0;
      for (lVar5 = 0; (int)lVar5 < iVar2; lVar5 = lVar5 + 1) {
        local_28[lVar5] = *(undefined8 *)(param_2 + lVar5 * 0x10);
      }
      uVar3 = (**(code **)(*(long *)(param_1 + 0x50) + 0xd0))
                        (local_28,*(undefined8 *)
                                   (*(long *)(param_3 + 0x60) +
                                    (long)*(int *)(param_1 + 0x18) * 0x70 + 8));
      iVar2 = FUN_004378ec(param_1,param_3,uVar3);
      if (iVar2 != 0) {
        return;
      }
    }
    FUN_004374b4(param_1,*(undefined8 *)(param_3 + 0x60));
  }
  return;
}

