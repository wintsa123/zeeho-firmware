// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本、复制指定字节数的内存的操作。
// rea decompile_all
// name: genFileName
// address: 0x129338
// body: available
// range: 0x129338-0x12945b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
genFileName(undefined8 *param_1,void *param_2,size_t param_3,void *param_4,size_t param_5,
           long param_6,int param_7)

{
  int iVar1;
  void *__dest;
  void *pvVar2;
  undefined8 uVar3;
  char *param0;
  undefined1 *__dest_00;
  size_t __n;
  char acStack_a0 [32];
  char local_80 [128];
  
  if (param_6 < 0) {
    local_80[0] = '\0';
    __n = 0;
  }
  else {
    if (param_7 < 1) {
      param0 = ".%ld";
    }
    else {
      param0 = acStack_a0;
      snprintf(param0,0x20,".%%0%dld",param_7);
    }
    iVar1 = snprintf(local_80,0x80,param0,param_6);
    __n = (size_t)iVar1;
  }
  __dest = malloc(__n + param_3 + param_5 + 2);
  if (__dest == (void *)0x0) {
    uVar3 = 0xfffffffa;
  }
  else {
    memcpy(__dest,param_2,param_3);
    *(undefined1 *)((long)__dest + param_3) = 0x2f;
    pvVar2 = memcpy((void *)((long)__dest + param_3 + 1),param_4,param_5);
    __dest_00 = (undefined1 *)((long)pvVar2 + param_5);
    if (__n != 0) {
      pvVar2 = memcpy(__dest_00,local_80,__n);
      __dest_00 = (undefined1 *)((long)pvVar2 + __n);
    }
    *__dest_00 = 0;
    uVar3 = 0;
    *param_1 = __dest;
  }
  return uVar3;
}

