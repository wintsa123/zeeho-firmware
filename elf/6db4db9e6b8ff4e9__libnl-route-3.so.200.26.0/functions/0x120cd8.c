// 功能：功能未能确认；可见对 nl_dump 的调用。
// rea decompile_all
// name: FUN_00120cd8
// address: 0x120cd8
// body: available
// range: 0x120cd8-0x120def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00120cd8(undefined8 *param_1,undefined8 param_2)

{
  ushort uVar1;
  char *pcVar2;
  code *pcVar3;
  undefined8 *puVar4;
  
  puVar4 = (undefined8 *)*param_1;
  do {
    if (param_1 == puVar4) {
      return;
    }
    if ((*(ushort *)((long)puVar4 + -0x1c) >> 2 & 1) != 0) {
      nl_dump(param_2,&DAT_0014cbbf);
    }
    if (*(short *)((long)puVar4 + -0x1e) == 0) {
      nl_dump(param_2,&DAT_0014cfbc);
      FUN_00120cd8(puVar4 + -2,param_2);
      pcVar2 = ")";
LAB_00120d5c:
      nl_dump(param_2,pcVar2);
    }
    else if (puVar4[2] == 0) {
      nl_dump(param_2,"[unknown ematch %d]");
    }
    else {
      pcVar3 = *(code **)(puVar4[2] + 0x28);
      if (pcVar3 == (code *)0x0) {
        pcVar2 = "[data]";
        goto LAB_00120d5c;
      }
      (*pcVar3)(puVar4 + -4,param_2);
    }
    uVar1 = *(ushort *)((long)puVar4 + -0x1c) & 3;
    if (uVar1 == 1) {
      pcVar2 = " AND ";
    }
    else {
      if (uVar1 != 2) {
        return;
      }
      pcVar2 = " OR ";
    }
    nl_dump(param_2,pcVar2);
    puVar4 = (undefined8 *)*puVar4;
  } while( true );
}

