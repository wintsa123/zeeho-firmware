// 功能：功能未能确认；可见对 strcasecmp、strlen 的调用。
// rea decompile_all
// name: FUN_0042a120
// address: 0x42a120
// body: available
// range: 0x42a120-0x42a1cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042a120(ushort *param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  size_t sVar5;
  char *__s1;
  ulong uVar6;
  
  __s1 = "loop";
  uVar6 = 0;
  do {
    iVar2 = strcasecmp(__s1,param_2);
    if (iVar2 == 0) {
      uVar3 = (uint)(ushort)(&DAT_0048a828)[uVar6];
      goto LAB_0042a15c;
    }
    uVar3 = (int)uVar6 + 1;
    uVar6 = (ulong)uVar3;
    sVar5 = strlen(__s1);
    piVar1 = DAT_004be030;
    __s1 = __s1 + sVar5 + 1;
  } while (uVar3 != 0x2b);
  *DAT_004be030 = 0;
  uVar3 = FUN_0040a420(param_2,0,0);
  if ((*piVar1 == 0) && (uVar3 < 0x10000)) {
LAB_0042a15c:
    *param_1 = (ushort)(uVar3 >> 8) & 0xff | (ushort)((uVar3 & 0xff00ff) << 8);
    uVar4 = 0;
  }
  else {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

