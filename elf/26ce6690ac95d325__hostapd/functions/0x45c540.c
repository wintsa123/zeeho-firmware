// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0045c540
// address: 0x45c540
// body: available
// range: 0x45c540-0x45c683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0045c540(undefined8 param_1,undefined8 param_2,char *param_3,undefined8 param_4,
            undefined8 param_5,void *param_6,size_t param_7)

{
  void *__dest;
  int iVar1;
  size_t sVar2;
  size_t __n;
  char local_61;
  undefined1 auStack_60 [32];
  undefined1 *local_40;
  char *local_38;
  undefined8 local_30;
  char *pcStack_28;
  undefined8 local_20;
  long local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_61 = '\x01';
  local_20 = 0x20;
  local_40 = auStack_60;
  if (param_3 == (char *)0x0) {
    local_38 = "";
    local_18 = 0;
  }
  else {
    local_38 = param_3;
    sVar2 = strlen(param_3);
    local_18 = sVar2 + 1;
  }
  pcStack_28 = &local_61;
  local_8 = 1;
  local_30 = param_4;
  local_10 = param_5;
  iVar1 = FUN_0045b3a0(param_1,param_2,3,&local_38,&local_18,auStack_60);
  if (-1 < iVar1) {
    sVar2 = 0;
    do {
      __n = param_7 - sVar2;
      __dest = (void *)((long)param_6 + sVar2);
      if (0x20 < __n) {
        __n = 0x20;
      }
      sVar2 = sVar2 + __n;
      memcpy(__dest,auStack_60,__n);
      if (param_7 == sVar2) {
        return 0;
      }
      if (local_61 == -1) break;
      local_61 = local_61 + '\x01';
      iVar1 = FUN_0045b3a0(param_1,param_2,4,&local_40,&local_20,auStack_60);
    } while (-1 < iVar1);
    memset(param_6,0,param_7);
  }
  return 0xffffffff;
}

