// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0015a908
// address: 0x15a908
// body: available
// range: 0x15a908-0x15aa4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0015a908(long *param_1,int param_2,void *param_3,uint param_4)

{
  void *__dest;
  int iVar1;
  long lVar2;
  ulong uVar3;
  void *__src;
  ulong __n;
  ulong uVar4;
  long lVar5;
  int local_4;
  
  if ((param_2 < 0) || ((int)param_1[4] <= param_2)) {
    iVar1 = 6;
  }
  else {
    uVar3 = param_1[2];
    __n = (ulong)param_4;
    if (uVar3 < __n + param_1[1]) {
      __src = (void *)*param_1;
      uVar4 = (long)param_3 - (long)__src;
      if ((long)uVar4 < 0) {
        uVar4 = 0xffffffffffffffff;
      }
      else if (uVar3 <= uVar4) {
        uVar4 = 0xffffffffffffffff;
      }
      do {
        uVar3 = uVar3 + 0x400 + (uVar3 >> 2) & 0xfffffffffffffc00;
      } while (uVar3 < __n + param_1[1]);
      lVar5 = param_1[7];
      __dest = (void *)FUN_001122ac(lVar5,uVar3,&local_4);
      *param_1 = (long)__dest;
      if (local_4 != 0) {
        *param_1 = (long)__src;
        return local_4;
      }
      if (__src != (void *)0x0) {
        memcpy(__dest,__src,param_1[2]);
        FUN_00157a18(param_1,__src);
        FUN_0011266c(lVar5,__src);
      }
      param_1[2] = uVar3;
      if (uVar4 != 0xffffffffffffffff) {
        param_3 = (void *)(*param_1 + uVar4);
      }
    }
    lVar5 = param_1[1];
    *(long *)(param_1[5] + (long)param_2 * 8) = *param_1 + lVar5;
    lVar2 = *param_1;
    *(uint *)(param_1[6] + (long)param_2 * 4) = param_4;
    memcpy((void *)(lVar2 + lVar5),param_3,__n);
    iVar1 = 0;
    param_1[1] = param_1[1] + __n;
  }
  return iVar1;
}

