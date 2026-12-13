// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00402444
// address: 0x402444
// body: available
// range: 0x402444-0x4025f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcae4f4f54f1d8034f59889dec3e310d861fb5afa43dfe2e4c97c18e9ff672d5
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00402444(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  void *__s1;
  void *__s2;
  ulong __n;
  undefined8 local_20;
  undefined8 local_18;
  ulong local_10;
  ulong local_8;
  
  local_20 = param_2[3];
  local_18 = *(undefined8 *)(param_3 + 0x18);
  local_10 = (ulong)*(ushort *)(param_2 + 4);
  local_8 = (ulong)*(ushort *)(param_3 + 0x20);
  iVar2 = FUN_00401da0(param_1,&local_20,&local_10,0x18,&LAB_004023fc,0,FUN_0040200c);
  if (*(int *)((long)param_2 + 0x14) == *(int *)(param_3 + 0x14)) {
    bVar1 = iVar2 != 0;
  }
  else {
    if (DAT_004133b0 != 0) {
      if (DAT_004133b8 == 0) {
        printf("--- %s\n+++ %s\n",(char *)*param_1,(char *)param_1[1]);
        DAT_004133b8 = 1;
      }
      printf("---                     %s  ",(char *)*param_2);
      printf("method %u\n",*(uint *)((long)param_2 + 0x14));
      printf("+++                     %s  ",(char *)*param_2);
      printf("method %u\n",*(uint *)(param_3 + 0x14));
    }
    bVar1 = true;
  }
  __n = (ulong)*(uint *)(param_2 + 6);
  if (__n == *(uint *)(param_3 + 0x30)) {
    if (__n == 0) {
      return bVar1;
    }
    __s1 = (void *)param_2[5];
    __s2 = *(void **)(param_3 + 0x28);
    if (__s1 == (void *)0x0 || __s2 == (void *)0x0) {
      uVar3 = (uint)(__s1 == __s2);
    }
    else {
      uVar3 = memcmp(__s1,__s2,__n);
    }
    if (uVar3 == 0) {
      return bVar1;
    }
  }
  if (DAT_004133b0 != 0) {
    if (DAT_004133b8 == 0) {
      printf("--- %s\n+++ %s\n",(char *)*param_1,(char *)param_1[1]);
      DAT_004133b8 = 1;
    }
    printf("---                     %s  ",(char *)*param_2);
    printf("comment %d\n",*(int *)(param_2 + 6));
    printf("+++                     %s  ",(char *)*param_2);
    printf("comment %d\n",*(int *)(param_3 + 0x30));
  }
  return true;
}

