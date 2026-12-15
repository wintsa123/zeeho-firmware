// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: FUN_001013a8
// address: 0x1013a8
// body: available
// range: 0x1013a8-0x101507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce7657f6e82255ba056fc73066892bb0ce497425a5e3d402557d0c9c568854fb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10142c to 0x100d70 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001013a8(undefined8 param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  ulong uVar5;
  char *param1;
  
  param1 = (&PTR_s_left_shift_mark_00112868)[*(byte *)(param_2 + 0x2c)];
  cVar2 = *(char *)(param_2 + 0x2e);
  if (cVar2 == '\x01') {
    uVar3 = *(uint *)(param_2 + 0x28);
    uVar5 = (ulong)uVar3;
    if (uVar3 == 0xffffffff) {
      if (*(uint *)(param_2 + 0x24) == 0xffffffff) {
        pcVar4 = " CONNMARK save";
        goto LAB_00101494;
      }
    }
    else if (uVar3 == *(uint *)(param_2 + 0x24)) {
      pcVar4 = " CONNMARK save mask 0x%x";
      goto LAB_00101400;
    }
    pcVar4 = " CONNMARK save nfmask 0x%x ctmask ~0x%x";
  }
  else {
    if (cVar2 == '\0') {
      uVar3 = *(uint *)(param_2 + 0x20);
      uVar5 = (ulong)uVar3;
      uVar1 = *(uint *)(param_2 + 0x24);
      if (uVar3 == 0) {
        pcVar4 = " CONNMARK and 0x%x";
        uVar5 = (ulong)~uVar1;
      }
      else if (uVar3 == uVar1) {
        pcVar4 = " CONNMARK or 0x%x";
      }
      else if (uVar1 == 0) {
        pcVar4 = " CONNMARK xor 0x%x";
      }
      else {
        if (uVar1 != 0xffffffff) {
          pcVar4 = " CONNMARK xset 0x%x/0x%x";
          goto LAB_00101470;
        }
        pcVar4 = " CONNMARK set 0x%x";
      }
LAB_00101400:
      printf(pcVar4,uVar5);
      goto LAB_00101404;
    }
    if (cVar2 != '\x02') {
      pcVar4 = " ERROR: UNKNOWN CONNMARK MODE";
LAB_00101494:
      printf(pcVar4);
      goto LAB_00101404;
    }
    uVar3 = *(uint *)(param_2 + 0x24);
    uVar5 = (ulong)uVar3;
    if (uVar3 == 0xffffffff) {
      if (*(uint *)(param_2 + 0x28) == 0xffffffff) {
        pcVar4 = " CONNMARK restore";
        goto LAB_00101494;
      }
    }
    else if (uVar3 == *(uint *)(param_2 + 0x28)) {
      pcVar4 = " CONNMARK restore mask 0x%x";
      goto LAB_00101400;
    }
    pcVar4 = " CONNMARK restore ctmask 0x%x nfmask ~0x%x";
  }
LAB_00101470:
  printf(pcVar4);
LAB_00101404:
  if ((*(byte *)(param_2 + 0x2e) < 3) && (*(byte *)(param_2 + 0x2d) != 0)) {
    uVar3 = printf(" %s %u",param1,(uint)*(byte *)(param_2 + 0x2d));
    return uVar3;
  }
  return (uint)*(byte *)(param_2 + 0x2e);
}

