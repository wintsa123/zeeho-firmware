// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_0014ab90
// address: 0x14ab90
// body: available
// range: 0x14ab90-0x14ac4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0014ab90(char *param_1)

{
  long lVar1;
  int iVar2;
  undefined **ppuVar3;
  ulong uVar4;
  ulong uVar5;
  char *__s1;
  
  uVar5 = 0;
  do {
    uVar4 = uVar5 & 0xffffffff;
    lVar1 = uVar5 * 10;
    if ((&PTR_s_Ed25519_001a4f50)[lVar1] == (char *)0x0) {
      ppuVar3 = &PTR_s_1_3_6_1_4_1_3029_1_5_1_001a5688;
      do {
        __s1 = ppuVar3[-1];
        if (__s1 == (char *)0x0) {
          return 0xffffffff;
        }
        iVar2 = strcmp(param_1,*ppuVar3);
        ppuVar3 = ppuVar3 + 2;
      } while (iVar2 != 0);
      uVar5 = 0;
      do {
        uVar4 = uVar5 & 0xffffffff;
        lVar1 = uVar5 * 10;
        if ((&PTR_s_Ed25519_001a4f50)[lVar1] == (char *)0x0) {
          return 0xffffffff;
        }
        uVar5 = uVar5 + 1;
        iVar2 = strcmp(__s1,(&PTR_s_Ed25519_001a4f50)[lVar1]);
      } while (iVar2 != 0);
      return uVar4;
    }
    uVar5 = uVar5 + 1;
    iVar2 = strcmp(param_1,(&PTR_s_Ed25519_001a4f50)[lVar1]);
  } while (iVar2 != 0);
  return uVar4;
}

