// 功能：功能未能确认；可见对 fgets、__errno_location 的调用。
// rea decompile_all
// name: FUN_00133244
// address: 0x133244
// body: available
// range: 0x133244-0x13336b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00133244(undefined8 param_1,long *param_2,int param_3,int param_4,undefined8 param_5,
                undefined8 *param_6)

{
  long lVar1;
  int iVar2;
  FILE *__stream;
  int *piVar3;
  char *pcVar4;
  size_t sVar5;
  long lVar6;
  char cStack_71;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_8;
  
  local_30 = *param_6;
  uStack_28 = param_6[1];
  local_20 = param_6[2];
  uStack_18 = param_6[3];
  *param_2 = 0;
  lVar1 = -((long)(param_3 * 7) + 0xfU & 0xfffffffffffffff0);
  __stream = (FILE *)FUN_001331ec(param_1,"re",param_5,&local_30);
  if ((__stream == (FILE *)0x0) ||
     (pcVar4 = fgets((char *)((long)register0x00000008 + lVar1 + -0x70),param_3 * 7,__stream),
     pcVar4 == (char *)0x0)) {
    piVar3 = __errno_location();
    iVar2 = -*piVar3;
  }
  else {
    fclose(__stream);
    sVar5 = strlen((char *)((long)register0x00000008 + lVar1 + -0x70));
    if ((&cStack_71)[(sVar5 - 1) + lVar1 + 1] == '\n') {
      (&cStack_71)[(sVar5 - 1) + lVar1 + 1] = '\0';
    }
    lVar6 = FUN_00131be4(param_3,&local_8,0);
    *param_2 = lVar6;
    if (lVar6 == 0) {
      iVar2 = -0xc;
    }
    else {
      if (param_4 == 0) {
        iVar2 = FUN_00131f6c((long)register0x00000008 + lVar1 + -0x70,lVar6,local_8);
      }
      else {
        iVar2 = FUN_00132108((long)register0x00000008 + lVar1 + -0x70,lVar6,local_8,0);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        __sched_cpufree((cpu_set_t *)*param_2);
        iVar2 = -0x16;
      }
    }
  }
  return iVar2;
}

