// 功能：功能未能确认；可见对 strlen、strcpy 的调用。
// rea decompile_all
// name: FUN_001010a0
// address: 0x1010a0
// body: available
// range: 0x1010a0-0x10119b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb573b01a71aa23d58858dbff90a1bd3a3ff11a28d7c63154b69987300ee9a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_001010a0(undefined8 *param_1,int param_2,char *param_3)

{
  long lVar1;
  int iVar2;
  size_t sVar3;
  char *__s1;
  int iVar4;
  undefined8 *puVar5;
  uint uVar6;
  char acStack_f0 [128];
  char *local_8;
  
  uVar6 = 0;
  sVar3 = strlen(param_3);
  lVar1 = -(sVar3 + 0x10 & 0xfffffffffffffff0);
  local_8 = acStack_f0 + lVar1 + 0x80;
  strcpy(acStack_f0 + lVar1 + 0x80,param_3);
  while (__s1 = strsep(&local_8,","), __s1 != (char *)0x0) {
    iVar4 = 0;
    puVar5 = param_1;
    do {
      iVar2 = strcmp(__s1,(char *)*puVar5);
      if (iVar2 == 0) goto LAB_00101184;
      iVar4 = iVar4 + 1;
      puVar5 = puVar5 + 2;
    } while (param_2 != iVar4);
    do {
      (**(code **)(_xt_params + 0x28))(2,"Unknown event type \"%s\"",__s1);
LAB_00101184:
      uVar6 = uVar6 | 1 << (ulong)(*(uint *)(puVar5 + 1) & 0x1f);
    } while (param_2 == iVar4);
  }
  return uVar6;
}

