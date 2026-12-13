// 功能：功能未能确认；可见对 gettimeofday、write 的调用。
// rea decompile_all
// name: FUN_0050af4c
// address: 0x50af4c
// body: available
// range: 0x50af4c-0x50b147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0050af4c(int *param_1,int param_2,void *param_3,byte param_4)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  size_t __n;
  int local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  timeval local_10;
  
  local_18 = 0;
  if (param_2 - 1U < 4) {
    local_1c = (uint)param_4;
    switch(param_2) {
    case 1:
      local_1c = 2;
      uVar4 = *(byte *)((long)param_3 + 2) + 4;
      uVar4 = (uVar4 >> 8 | (uVar4 & 0xff00ff) << 8) << 0x10;
      __n = (size_t)(int)(*(byte *)((long)param_3 + 2) + 3);
      break;
    case 2:
      uVar4 = *(ushort *)((long)param_3 + 2) + 5;
      uVar3 = uVar4 & 0xff00ff;
      uVar4 = uVar3 >> 8 | ((uVar4 & 0xff00ff00) >> 8 | uVar3 << 8) << 0x10;
      __n = (size_t)(int)(*(ushort *)((long)param_3 + 2) + 4);
      break;
    case 3:
      uVar4 = *(byte *)((long)param_3 + 2) + 4;
      uVar4 = (uVar4 >> 8 | (uVar4 & 0xff00ff) << 8) << 0x10;
      __n = (size_t)(int)(*(byte *)((long)param_3 + 2) + 3);
      break;
    case 4:
      local_1c = 3;
      uVar4 = *(byte *)((long)param_3 + 1) + 3;
      uVar4 = (uVar4 >> 8 | (uVar4 & 0xff00ff) << 8) << 0x10;
      __n = (size_t)(int)(*(byte *)((long)param_3 + 1) + 2);
    }
  }
  else {
    uVar4 = 0;
    __n = 0xffffffffffffffff;
  }
  local_24 = param_2;
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  uVar3 = (local_1c & 0xff00ff00) >> 8 | (local_1c & 0xff00ff) << 8;
  local_1c = uVar3 >> 0x10 | uVar3 << 0x10;
  uVar3 = (local_18 & 0xff00ff00) >> 8 | (local_18 & 0xff00ff) << 8;
  local_18 = uVar3 >> 0x10 | uVar3 << 0x10;
  lVar1 = local_10.tv_usec + 0xdcddb30f2f8000 +
          CONCAT44(local_10.tv_sec._4_4_,(uint)local_10.tv_sec) * 1000000;
  uVar3 = (uint)lVar1;
  uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
  local_14 = uVar3 >> 0x10 | uVar3 << 0x10;
  uVar3 = (uint)((ulong)lVar1 >> 0x20);
  uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
  local_10.tv_sec._0_4_ = uVar3 >> 0x10 | uVar3 << 0x10;
  local_20 = uVar4;
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 2));
  write(*param_1,&local_20,4);
  write(*param_1,&local_20,4);
  write(*param_1,&local_1c,4);
  write(*param_1,&local_18,4);
  write(*param_1,&local_10,4);
  write(*param_1,&local_14,4);
  write(*param_1,&local_24,1);
  write(*param_1,param_3,__n);
  iVar2 = pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 2));
  return iVar2;
}

