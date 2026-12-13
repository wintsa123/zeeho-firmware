// 功能：功能未能确认；可见对 strlen、sprintf 的调用。
// rea decompile_all
// name: FUN_00402c28
// address: 0x402c28
// body: available
// range: 0x402c28-0x402d3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 40c853d8469d0d7d348b7ae07cc7fb578f6a2f4e1cedbf0f3f4d8c7eafe7336e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00402c28(undefined8 *param_1,uint param_2,int *param_3,int *param_4)

{
  long lVar1;
  int iVar2;
  size_t sVar3;
  undefined8 uVar4;
  int *piVar5;
  char *__s;
  char acStack_100 [128];
  char acStack_38 [56];
  
  __s = (char *)*param_1;
  sVar3 = strlen(__s);
  lVar1 = -(sVar3 + 0x41 & 0xfffffffffffffff0);
  sprintf(acStack_100 + lVar1 + 0x80,__s,(ulong)param_2);
  uVar4 = FUN_00402468(acStack_100 + lVar1 + 0x80,acStack_38,0x32);
  if (-1 < (int)uVar4) {
    iVar2 = sscanf(acStack_38,"%d:%d\n",param_3,param_4);
    if (iVar2 == 2) {
      if ((-1 < *param_3) && (-1 < *param_4)) {
        return 0;
      }
      piVar5 = __errno_location();
      *piVar5 = 0x16;
      fprintf(stderr,"%s: error!: bad major:minor %d:%d in \"%s\"\n","libmtd",*param_3,*param_4,
              acStack_100 + lVar1 + 0x80);
    }
    else {
      piVar5 = __errno_location();
      *piVar5 = 0x16;
      fprintf(stderr,"%s: error!: \"%s\" does not have major:minor format\n","libmtd",
              acStack_100 + lVar1 + 0x80);
    }
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

