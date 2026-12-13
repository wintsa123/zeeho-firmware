// 功能：功能未能确认；可见对 png_free、memcpy 的调用。
// rea decompile_all
// name: png_set_unknown_chunks
// address: 0x11a120
// body: available
// range: 0x11a120-0x11a26b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11a19c to 0x10992c FUN_0010992c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void png_set_unknown_chunks(long param_1,long param_2,undefined4 *param_3,int param_4)

{
  size_t __n;
  undefined1 uVar1;
  long lVar2;
  void *__dest;
  undefined4 *puVar3;
  
  if (param_1 == 0 || param_2 == 0) {
    return;
  }
  if (0 < param_4 && param_3 != (undefined4 *)0x0) {
    lVar2 = FUN_0010ac44(param_1,*(undefined8 *)(param_2 + 0x130),*(undefined4 *)(param_2 + 0x138),
                         param_4,0x20);
    if (lVar2 == 0) {
      FUN_0010992c(param_1,"too many unknown chunks",1);
      return;
    }
    png_free(param_1,*(undefined8 *)(param_2 + 0x130));
    *(long *)(param_2 + 0x130) = lVar2;
    puVar3 = (undefined4 *)(lVar2 + (long)*(int *)(param_2 + 0x138) * 0x20);
    *(uint *)(param_2 + 300) = *(uint *)(param_2 + 300) | 0x200;
    do {
      *puVar3 = *param_3;
      uVar1 = *(undefined1 *)(param_3 + 6);
      *(undefined4 *)((long)puVar3 + 1) = *(undefined4 *)((long)param_3 + 1);
      *(undefined1 *)(puVar3 + 1) = 0;
      uVar1 = FUN_00118a38(param_1,uVar1);
      *(undefined1 *)(puVar3 + 6) = uVar1;
      if (*(long *)(param_3 + 4) == 0) {
        *(undefined8 *)(puVar3 + 2) = 0;
        *(undefined8 *)(puVar3 + 4) = 0;
LAB_0011a1fc:
        puVar3 = puVar3 + 8;
        *(int *)(param_2 + 0x138) = *(int *)(param_2 + 0x138) + 1;
      }
      else {
        __dest = (void *)FUN_0010abe0(param_1);
        *(void **)(puVar3 + 2) = __dest;
        if (__dest != (void *)0x0) {
          __n = *(size_t *)(param_3 + 4);
          memcpy(__dest,*(void **)(param_3 + 2),__n);
          *(size_t *)(puVar3 + 4) = __n;
          goto LAB_0011a1fc;
        }
        FUN_0010992c(param_1,"unknown chunk: out of memory",1);
      }
      param_3 = param_3 + 8;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}

