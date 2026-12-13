// 功能：功能未能确认；可见对 xt_xlate_add 的调用。
// rea decompile_all
// name: FUN_00100e84
// address: 0x100e84
// body: available
// range: 0x100e84-0x100fbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce7657f6e82255ba056fc73066892bb0ce497425a5e3d402557d0c9c568854fb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00100e84(undefined8 param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  char *pcVar3;
  uint uVar4;
  long lVar5;
  undefined *puVar6;
  
  lVar5 = *(long *)(param_2 + 8);
  puVar6 = (&PTR_s_left_shift_mark_00112868)[*(byte *)(lVar5 + 0x2c)];
  cVar2 = *(char *)(lVar5 + 0x2e);
  if (cVar2 == '\x01') {
    pcVar3 = "ct mark set mark";
LAB_00100f88:
    xt_xlate_add(param_1,pcVar3);
    uVar4 = *(uint *)(lVar5 + 0x28);
    if (((uVar4 == 0xffffffff) && (*(uint *)(lVar5 + 0x24) == 0xffffffff)) ||
       (uVar4 != *(uint *)(lVar5 + 0x24))) goto LAB_00100ec4;
    pcVar3 = " and 0x%x";
  }
  else {
    if (cVar2 != '\0') {
      if (cVar2 != '\x02') goto LAB_00100ec4;
      pcVar3 = "meta mark set ct mark";
      goto LAB_00100f88;
    }
    xt_xlate_add(param_1,"ct mark set ");
    uVar4 = *(uint *)(lVar5 + 0x20);
    uVar1 = *(uint *)(lVar5 + 0x24);
    if (uVar1 == 0xffffffff) {
      pcVar3 = "0x%x ";
    }
    else if (uVar4 == 0) {
      pcVar3 = "ct mark and 0x%x";
      uVar4 = ~uVar1;
    }
    else if (uVar1 == uVar4) {
      pcVar3 = "ct mark or 0x%x";
      uVar4 = uVar1;
    }
    else {
      if (uVar1 != 0) {
        xt_xlate_add(param_1,"ct mark xor 0x%x and 0x%x",uVar4,~uVar1);
        goto LAB_00100ec4;
      }
      pcVar3 = "ct mark xor 0x%x";
    }
  }
  xt_xlate_add(param_1,pcVar3,uVar4);
LAB_00100ec4:
  if ((*(byte *)(lVar5 + 0x2e) < 3) && (*(char *)(lVar5 + 0x2d) != '\0')) {
    xt_xlate_add(param_1," %s %u",puVar6);
  }
  return 1;
}

