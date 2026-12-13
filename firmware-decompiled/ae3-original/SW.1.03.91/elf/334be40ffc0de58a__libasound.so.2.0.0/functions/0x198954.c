// 功能：功能未能确认；可见对 open64、fcntl 的调用。
// rea decompile_all
// name: snd_timer_query_hw_open
// address: 0x198954
// body: available
// range: 0x198954-0x198a5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_timer_query_hw_open(undefined8 *param_1,char *param_2,uint param_3)

{
  uint uVar1;
  int __fd;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  char *pcVar5;
  uint local_4;
  
  uVar1 = param_3 & 1;
  *param_1 = 0;
  if ((param_3 & 1) != 0) {
    uVar1 = 0x800;
  }
  __fd = open64("/dev/snd/timer",uVar1 | 0x80000);
  if (-1 < __fd) {
    fcntl(__fd,2,1);
    iVar2 = ioctl(__fd,0x80045400,&local_4);
    if (-1 < iVar2) {
      if ((local_4 >> 0x10 != 2) || ((local_4 >> 8 & 0xff) != 0)) {
        close(__fd);
        return -500000;
      }
      pvVar4 = calloc(1,0x48);
      if (pvVar4 == (void *)0x0) {
        close(__fd);
        return -0xc;
      }
      *(undefined4 *)((long)pvVar4 + 0x10) = 0;
      *(uint *)((long)pvVar4 + 0x14) = uVar1;
      pcVar5 = strdup(param_2);
      *(int *)((long)pvVar4 + 0x18) = __fd;
      *(char **)((long)pvVar4 + 8) = pcVar5;
      *(undefined ***)((long)pvVar4 + 0x20) = &PTR_FUN_001d8ad8;
      *param_1 = pvVar4;
      return 0;
    }
    close(__fd);
  }
  piVar3 = __errno_location();
  return -*piVar3;
}

