// 功能：功能未能确认；可见对 nl_dump、__type2str 的调用。
// rea decompile_all
// name: FUN_00122264
// address: 0x122264
// body: available
// range: 0x122264-0x12238f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00122264(char *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 auStack_20 [32];
  
  if (*param_1 == '\0') {
    if (*(short *)(param_1 + 2) == 0) {
      param_1 = param_1 + 0x10;
      pcVar2 = "%s";
LAB_00122320:
      nl_dump(param_2,pcVar2,param_1);
      return;
    }
    uVar1 = __type2str(*(short *)(param_1 + 2),auStack_20,0x20,&DAT_00166300,2);
    nl_dump(param_2,"%s",uVar1);
    uVar3 = (uint)(byte)param_1[1];
    if (param_1[1] == 0) {
      return;
    }
    pcVar2 = " >> %u";
  }
  else {
    if (*param_1 != '\x01') {
      return;
    }
    if (*(short *)(param_1 + 2) == 0) {
      uVar3 = *(uint *)(param_1 + 0x10);
      pcVar2 = "%u";
    }
    else {
      uVar1 = __type2str(*(short *)(param_1 + 2),auStack_20,0x20,&DAT_00166030,0x2d);
      nl_dump(param_2,"%s",uVar1);
      if (param_1[1] != '\0') {
        nl_dump(param_2," >> %u");
      }
      if (*(long *)(param_1 + 8) != 4) {
        if (*(long *)(param_1 + 8) != 8) {
          return;
        }
        param_1 = *(char **)(param_1 + 0x10);
        pcVar2 = " & %#x";
        goto LAB_00122320;
      }
      pcVar2 = " & %#x";
      uVar3 = *(uint *)(param_1 + 0x10);
    }
  }
  nl_dump(param_2,pcVar2,uVar3);
  return;
}

