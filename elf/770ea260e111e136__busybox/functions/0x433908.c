// 功能：功能未能确认；可见对 strchrnul 的调用。
// rea decompile_all
// name: FUN_00433908
// address: 0x433908
// body: available
// range: 0x433908-0x433a97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00433908(char *param_1,ulong param_2)

{
  uint uVar1;
  char cVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  char *pcVar6;
  uint extraout_w1;
  uint uVar7;
  uint uVar8;
  char *__s;
  uint uVar9;
  
  param_2 = param_2 & 0xffffffff;
  uVar4 = FUN_00432358();
  puVar3 = DAT_004be048;
  uVar1 = (byte)DAT_004be048[0x5f] & 1;
  uVar8 = (uint)param_2;
  uVar9 = uVar1 | uVar8;
  puVar5 = (undefined8 *)FUN_004323a8(uVar4,param_1);
  __s = (char *)*puVar5;
  uVar7 = uVar8 & 0x80;
  if (__s == (char *)0x0) {
    if ((param_2 & 0x80) != 0) {
      return (char *)0x0;
    }
    if ((uVar1 | uVar8 & 0x27) != 0x20) {
      __s = (char *)FUN_00408b94(0x20);
      *(undefined8 *)__s = *puVar5;
      *puVar5 = __s;
      goto LAB_00433a44;
    }
  }
  else {
    if ((*(uint *)(__s + 8) & 0x202) == 2) {
      if ((uVar8 >> 8 & 1) != 0) {
        free(param_1);
      }
      __s = *(char **)(__s + 0x10);
      *puVar3 = 1;
      pcVar6 = strchrnul(__s,0x3d);
      FUN_00433874("%.*s: is read only",(long)pcVar6 - (long)__s,__s);
      uVar7 = extraout_w1;
    }
    if (uVar7 != 0) {
      return __s;
    }
    if ((*(code **)(__s + 0x18) != (code *)0x0) && ((uVar8 >> 6 & 1) == 0)) {
      pcVar6 = param_1;
      do {
        cVar2 = *pcVar6;
        if (cVar2 == '\0') break;
        pcVar6 = pcVar6 + 1;
      } while (cVar2 != '=');
      (**(code **)(__s + 0x18))();
    }
    if ((*(uint *)(__s + 8) & 0x18) == 0) {
      free(*(void **)(__s + 0x10));
    }
    if ((uVar1 | uVar8 & 0x27 | *(uint *)(__s + 8) & 4) != 0x20) {
      uVar9 = uVar9 | *(uint *)(__s + 8) & 0xfffffec7;
LAB_00433a44:
      if ((uVar9 & 0x118) == 0) {
        param_1 = (char *)FUN_00408bb4(param_1);
      }
      *(uint *)(__s + 8) = uVar9;
      *(char **)(__s + 0x10) = param_1;
      return __s;
    }
    *puVar5 = *(undefined8 *)__s;
    free(__s);
  }
  if ((uVar8 & 0x118) == 0x100) {
    free(param_1);
  }
  return __s;
}

