// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0010c614
// address: 0x10c614
// body: available
// range: 0x10c614-0x10c617 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010c614(char *param_1,undefined1 *param_2,ulong param_3)

{
  undefined *puVar1;
  size_t sVar2;
  long lVar3;
  size_t __n;
  undefined8 uVar4;
  undefined1 *puVar5;
  
  sVar2 = strlen(param_1);
  if (param_3 < sVar2 + 2) {
    puVar1 = PTR_00120fa8;
    lVar3 = tpidr_el0;
    uVar4 = 0xffffffff;
    *(undefined4 *)(puVar1 + lVar3) = 0x5a;
  }
  else {
    __n = sVar2 + 1;
    memcpy(param_2,param_1,__n);
    if (sVar2 == 0) {
LAB_0010c6d0:
      __n = 1;
      puVar5 = param_2;
    }
    else {
      lVar3 = sVar2 - 1;
      if (param_2[sVar2 - 1] == '.') {
        while( true ) {
          if ((sVar2 != 1) && (param_2[lVar3 + -1] == '\\')) {
            if (sVar2 == 2) {
              puVar5 = param_2 + 2;
              __n = 3;
              goto LAB_0010c6d8;
            }
            if (param_2[lVar3 + -2] != '\\') {
              __n = sVar2 + 1;
              puVar5 = param_2 + sVar2;
              goto LAB_0010c6d8;
            }
          }
          param_2[sVar2 - 1] = 0;
          sVar2 = sVar2 - 1;
          if (lVar3 == 0) goto LAB_0010c6d0;
          if (param_2[lVar3 + -1] != '.') break;
          lVar3 = lVar3 + -1;
        }
        __n = lVar3 + 1;
        puVar5 = param_2 + lVar3;
      }
      else {
        puVar5 = param_2 + sVar2;
      }
    }
LAB_0010c6d8:
    *puVar5 = 0x2e;
    param_2[__n] = 0;
    uVar4 = 0;
  }
  return uVar4;
}

