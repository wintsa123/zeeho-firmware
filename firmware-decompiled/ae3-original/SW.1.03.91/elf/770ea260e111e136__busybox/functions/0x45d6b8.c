// 功能：功能未能确认；可见对 strverscmp、strchrnul 的调用。
// rea decompile_all
// name: FUN_0045d6b8
// address: 0x45d6b8
// body: available
// range: 0x45d6b8-0x45d7ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0045d6b8(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  char *__s1;
  long lVar5;
  char *pcVar6;
  
  uVar1 = DAT_004be484;
  param_1 = (undefined8 *)*param_1;
  param_2 = (undefined8 *)*param_2;
  if (((DAT_004be484 >> 0x1d & 1) != 0) &&
     (uVar2 = (uint)((*(uint *)((long)param_2 + 0x24) & 0xf000) == 0x4000) -
              (uint)((*(uint *)((long)param_1 + 0x24) & 0xf000) == 0x4000), uVar2 != 0))
  goto LAB_0045d728;
  if ((DAT_004be484 >> 0x13 & 1) == 0) {
    if ((DAT_004be484 >> 0x11 & 1) != 0) {
      lVar5 = param_1[6];
      lVar4 = param_2[6];
      goto LAB_0045d710;
    }
    pcVar6 = (char *)*param_2;
    if ((DAT_004be484 >> 0x16 & 1) != 0) {
      iVar3 = strverscmp((char *)*param_1,pcVar6);
LAB_0045d768:
      lVar4 = (long)iVar3;
      goto LAB_0045d714;
    }
    if ((DAT_004be484 >> 0x14 & 1) != 0) {
      __s1 = strchrnul((char *)*param_1,0x2e);
      pcVar6 = strchrnul(pcVar6,0x2e);
      iVar3 = strcmp(__s1,pcVar6);
      goto LAB_0045d768;
    }
  }
  else {
    lVar5 = param_1[5];
    lVar4 = param_2[5];
LAB_0045d710:
    lVar4 = lVar4 - lVar5;
LAB_0045d714:
    if (lVar4 != 0) {
      uVar2 = (uint)((ulong)lVar4 >> 0x20) | 1;
      goto LAB_0045d728;
    }
  }
  uVar2 = strcmp((char *)*param_1,(char *)*param_2);
LAB_0045d728:
  if ((uVar1 >> 0x15 & 1) != 0) {
    uVar2 = -uVar2;
  }
  return uVar2;
}

