// 功能：功能未能确认；可见对 calloc、MakeDomainLabelFromLiteralString 的调用。
// rea decompile_all
// name: FUN_0027bee0
// address: 0x27bee0
// body: available
// range: 0x27bee0-0x27c02f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0027bee0(char *param_1,char *param_2,char *param_3,undefined2 param_4,long param_5)

{
  int param2;
  int iVar1;
  int iVar2;
  void *__ptr;
  undefined1 auStack_240 [64];
  undefined1 auStack_200 [256];
  undefined1 auStack_100 [256];
  
  __ptr = calloc(0x1040,1);
  MakeDomainLabelFromLiteralString(auStack_240,param_1);
  MakeDomainNameFromDNSNameString(auStack_200,param_2);
  MakeDomainNameFromDNSNameString(auStack_100,param_3);
  iVar2 = mDNS_RegisterService
                    (&DAT_00531c98,__ptr,auStack_240,auStack_200,auStack_100,0,
                     (uint)param_5 >> 8 & 0xff | ((uint)param_5 & 0xff) << 8,&DAT_00531b60,param_4,0
                     ,0,0,&LAB_0027be30,__ptr,0);
  param2 = DAT_00531c68;
  if (iVar2 == 0) {
    *(void **)((long)__ptr + 0x1030) = DAT_00531b58;
    DAT_00531b58 = __ptr;
    iVar1 = DAT_00531c68 + 1;
    *(int *)((long)__ptr + 0x1038) = DAT_00531c68;
    DAT_00531c68 = iVar1;
    printf("%s: Registered service %d, name \"%s\", type \"%s\", domain \"%s\",  port %ld\n",
           "mDNSResponderPosix",param2,param_1,param_2,param_3,param_5);
  }
  else {
    free(__ptr);
  }
  return iVar2;
}

