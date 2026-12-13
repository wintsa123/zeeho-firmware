// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: mnt_optstr_deduplicate_option
// address: 0x112b24
// body: available
// range: 0x112b24-0x112c2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint mnt_optstr_deduplicate_option(undefined8 *param_1,long param_2)

{
  uint uVar1;
  size_t sVar2;
  size_t sVar3;
  char *pcVar4;
  long lVar5;
  char *pcVar6;
  long local_28;
  char *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  if (param_1 == (undefined8 *)0x0 || param_2 == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    pcVar4 = (char *)*param_1;
    pcVar6 = (char *)0x0;
    lVar5 = 0;
    do {
      local_28 = 0;
      local_20 = (char *)0x0;
      local_18 = 0;
      uStack_10 = 0;
      local_8 = 0;
      uVar1 = FUN_00112778(pcVar4,param_2,&local_28);
      if (uVar1 == 0) {
        if (lVar5 != 0) {
          sVar2 = strlen((char *)*param_1);
          FUN_00112a70(param_1,lVar5,pcVar6);
          sVar3 = strlen((char *)*param_1);
          local_28 = local_28 + (sVar3 - sVar2);
          local_20 = local_20 + (sVar3 - sVar2);
        }
        lVar5 = local_28;
        pcVar6 = local_20;
        if (local_20 == (char *)0x0) {
          pcVar4 = (char *)0x0;
        }
        else {
          pcVar4 = local_20 + 1;
          if (*local_20 == '\0') {
            pcVar4 = (char *)0x0;
          }
        }
      }
      if (uVar1 != 0 || pcVar4 == (char *)0x0) {
        if ((int)uVar1 < 0) {
          return uVar1;
        }
        break;
      }
    } while (*pcVar4 != '\0');
    uVar1 = (uint)(lVar5 == 0);
  }
  return uVar1;
}

