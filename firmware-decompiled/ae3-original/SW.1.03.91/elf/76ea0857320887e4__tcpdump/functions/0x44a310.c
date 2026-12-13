// 功能：功能未能确认；可见将 1 写入 DAT_00607348 的操作。
// rea decompile_all
// name: FUN_0044a310
// address: 0x44a310
// body: available
// range: 0x44a310-0x44a3eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0044a310(long param_1,long param_2,uint param_3)

{
  ulong uVar1;
  uint uVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  code *pcVar6;
  
  if ((3 < *(ulong *)(param_1 + 0x80)) &&
     (uVar5 = *(ulong *)(param_1 + 0x80) - 4, param_2 + 0x10U <= uVar5)) {
    uVar2 = (*(uint *)(param_2 + 0x10) & 0xff00ff00) >> 8 |
            (*(uint *)(param_2 + 0x10) & 0xff00ff) << 8;
    uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
    if (uVar2 < param_3) {
      uVar4 = (ulong)uVar2 + 0xb & 0xfffffffffffffffc;
      uVar1 = param_2 + 0xc + uVar4;
      if (uVar1 <= uVar5) {
        if ((*(char *)(uVar1 + 1) == '\0' && *(char *)(param_2 + 0xc + uVar4) == '\0') &&
            (*(ushort *)(uVar1 + 2) >> 8 == 0 && (*(ushort *)(uVar1 + 2) & 0xff) == 0)) {
          return uVar1 + 4;
        }
        pcVar6 = *(code **)(param_1 + 0x98);
        uVar3 = FUN_0046c6ac(&DAT_00495310,"ar_stat %d");
        (*pcVar6)(param_1,&DAT_00475c00,uVar3);
        DAT_00607348 = 1;
        return 0;
      }
    }
  }
  return 0;
}

