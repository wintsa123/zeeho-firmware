// 功能：功能未能确认；可见对 __errno_location、rtnl_pktloc_put 的调用。
// rea decompile_all
// name: FUN_0014b638
// address: 0x14b638
// body: available
// range: 0x14b638-0x14b7a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_0014b638(int param_1,undefined8 *param_2)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  int *piVar4;
  char *__format;
  undefined8 uVar5;
  int iVar6;
  
  uVar2 = (ulong)(param_1 - 0x48U);
  if (0xf < param_1 - 0x48U) {
    return uVar2;
  }
  uVar3 = (long)(char)(&switchD_0014b664::switchdataD_00154b38)[uVar2] * 4 + 0x14b668;
  switch(uVar2) {
  case 0:
    free((void *)*param_2);
    if ((int)_nl_debug < 2) {
      return (ulong)_nl_debug;
    }
    piVar4 = __errno_location();
    iVar6 = *piVar4;
    __format = "DBG<2>%20s:%-4u %s: string destructor\n";
    uVar5 = 0x8d;
    break;
  case 1:
  case 0xe:
    free((void *)*param_2);
    if ((int)_nl_debug < 2) {
      return (ulong)_nl_debug;
    }
    piVar4 = __errno_location();
    __format = "DBG<2>%20s:%-4u %s: quoted destructor\n";
    uVar5 = 0x8f;
    iVar6 = *piVar4;
    break;
  default:
    goto switchD_0014b664_caseD_4a;
  case 9:
  case 10:
  case 0xf:
    rtnl_pktloc_put(*param_2);
    if ((int)_nl_debug < 2) {
      return (ulong)_nl_debug;
    }
    piVar4 = __errno_location();
    __format = "DBG<2>%20s:%-4u %s: pktloc destructor\n";
    uVar5 = 0x8e;
    iVar6 = *piVar4;
    break;
  case 0xb:
    rtnl_meta_value_put((void *)*param_2);
    if ((int)_nl_debug < 2) {
      return (ulong)_nl_debug;
    }
    piVar4 = __errno_location();
    __format = "DBG<2>%20s:%-4u %s: meta value destructor\n";
    uVar5 = 0x90;
    iVar6 = *piVar4;
  }
  uVar1 = fprintf(_stderr,__format,"lib/route/cls/ematch_syntax.y",uVar5,"yydestruct");
  uVar3 = (ulong)uVar1;
  *piVar4 = iVar6;
switchD_0014b664_caseD_4a:
  return uVar3;
}

