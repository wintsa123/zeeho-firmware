// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00433560
// address: 0x433560
// body: available
// range: 0x433560-0x4336d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t FUN_00433560(char *param_1,void *param_2,long param_3,ulong param_4,size_t param_5)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  size_t local_48;
  long local_18;
  int local_c;
  char *local_8;
  
  if ((*(long *)(DAT_004d0e18 + 0x210) == 0) || (param_3 != 0)) {
    local_48 = 0xfffffffe;
  }
  else {
    if (*param_1 == '\0') {
      if (DAT_004ce700 == 0) {
        return 0xffffffff;
      }
      iVar1 = FUN_004301d8(DAT_004ce700);
      local_18 = (long)iVar1;
    }
    else {
      pcVar2 = (char *)FUN_00417714(param_1,&local_18);
      if (*pcVar2 != '\0') {
        return 0xffffffff;
      }
    }
    if (local_18 == 0) {
      local_48 = 0xffffffff;
    }
    else {
      local_8 = (char *)(**(code **)(DAT_004d0e18 + 0x210))(local_18);
      if (local_8 == (char *)0x0) {
        local_48 = 0xffffffff;
      }
      else {
        sVar3 = strlen(local_8);
        local_c = (int)sVar3;
        if ((ulong)(long)local_c < param_4) {
          local_48 = 0xffffffff;
        }
        else {
          local_48 = param_5;
          if ((ulong)(long)local_c < param_5 + param_4) {
            local_48 = (long)local_c - param_4;
          }
          memcpy(param_2,local_8 + param_4,local_48);
        }
      }
    }
  }
  return local_48;
}

