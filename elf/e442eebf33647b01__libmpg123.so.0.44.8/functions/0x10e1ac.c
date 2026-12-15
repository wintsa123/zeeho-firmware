// 功能：功能未能确认；可见对 mpg123_feed、memcpy 的调用。
// rea decompile_all
// name: mpg123_decode
// address: 0x10e1ac
// body: available
// range: 0x10e1ac-0x10e2e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
mpg123_decode(long param_1,undefined8 param_2,long param_3,void *param_4,ulong param_5,
             ulong *param_6)

{
  ulong uVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  size_t __n;
  ulong uVar5;
  
  if (param_6 != (ulong *)0x0) {
    *param_6 = 0;
  }
  if (param_1 == 0) {
    uVar3 = 10;
  }
  else {
    if ((param_3 == 0) || (iVar2 = mpg123_feed(param_1), iVar2 == 0)) {
      if (param_4 == (void *)0x0) {
        param_5 = 0;
      }
      uVar5 = 0;
      do {
        while( true ) {
          if (*(int *)(param_1 + 0x6f30) != 0) {
            if (*(int *)(param_1 + 4) != 0) {
              uVar3 = 0xfffffff5;
              *(undefined4 *)(param_1 + 4) = 0;
              goto LAB_0010e204;
            }
            if ((ulong)(*(long *)(param_1 + 0x6ef0) - *(long *)(param_1 + 0x6ee8)) <
                *(ulong *)(param_1 + 0x6f28)) {
              uVar3 = 0xe;
              goto LAB_0010e204;
            }
            FUN_0010d21c(param_1);
            *(undefined8 *)(param_1 + 0x6ee0) = *(undefined8 *)(param_1 + 0x6ed8);
            *(undefined8 *)(param_1 + 0x6f30) = 0;
            FUN_0010d328(param_1);
          }
          uVar4 = *(ulong *)(param_1 + 0x6ee8);
          if (uVar4 == 0) break;
          uVar1 = param_5 - uVar5;
          if (uVar4 < param_5 - uVar5) {
            uVar1 = uVar4;
          }
          __n = (size_t)(int)uVar1;
          memcpy(param_4,*(void **)(param_1 + 0x6ee0),__n);
          uVar5 = uVar5 + __n;
          param_4 = (void *)((long)param_4 + __n);
          *(size_t *)(param_1 + 0x6ee0) = *(long *)(param_1 + 0x6ee0) + __n;
          *(size_t *)(param_1 + 0x6ee8) = *(long *)(param_1 + 0x6ee8) - __n;
          if (param_5 <= uVar5) {
            uVar3 = 0;
            goto LAB_0010e204;
          }
        }
        uVar3 = FUN_0010dc94(param_1);
      } while (-1 < (int)uVar3);
    }
    else {
      uVar5 = 0;
      uVar3 = 0xffffffff;
    }
LAB_0010e204:
    if (param_6 != (ulong *)0x0) {
      *param_6 = uVar5;
    }
  }
  return uVar3;
}

