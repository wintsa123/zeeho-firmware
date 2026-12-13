// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_004336d8
// address: 0x4336d8
// body: available
// range: 0x4336d8-0x4337bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t FUN_004336d8(undefined8 param_1,void *param_2,long param_3,ulong param_4,size_t param_5)

{
  int iVar1;
  char *__s;
  size_t sVar2;
  size_t local_38;
  
  if (param_3 == 0) {
    iVar1 = FUN_00430c68();
    if (iVar1 == 0) {
      local_38 = 0xffffffff;
    }
    else {
      __s = (char *)FUN_00432600(param_1);
      if (__s == (char *)0x0) {
        local_38 = 0xffffffff;
      }
      else {
        sVar2 = strlen(__s);
        if (sVar2 < param_4) {
          local_38 = 0xffffffff;
        }
        else {
          local_38 = param_5;
          if (sVar2 < param_5 + param_4) {
            local_38 = sVar2 - param_4;
          }
          memcpy(param_2,__s + param_4,local_38);
        }
      }
    }
  }
  else {
    local_38 = 0xfffffffe;
  }
  return local_38;
}

