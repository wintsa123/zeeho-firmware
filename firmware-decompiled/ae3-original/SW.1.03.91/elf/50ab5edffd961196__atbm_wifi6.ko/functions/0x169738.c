// 功能：功能未能确认；可见对 _mcount、HW_WRITE_REG_BIT 的调用。
// rea decompile_all
// name: FUN_00169738
// address: 0x169738
// body: available
// range: 0x169738-0x1698cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00169738(long param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  
  _mcount();
  HW_WRITE_REG_BIT(0xacb8900,0xc,4,0x40);
  HW_WRITE_REG_BIT(0xaca0104,9,0,0x21c);
  HW_WRITE_REG_BIT(0xaca0104,0x1d,0x14,0x21c);
  uVar4 = *(uint *)(param_1 + 0x10) & 0x1c000;
  if (uVar4 == 0x4000) {
    uVar4 = 0x80;
    puVar2 = &DAT_002ced48;
    goto LAB_00169810;
  }
  if (uVar4 != 0) {
    return;
  }
  if ((*(byte *)(param_1 + 0x12) & 0xe) != 0) {
    uVar4 = 0x40;
    if ((*(byte *)(param_1 + 0x12) & 0xe) == 2) {
      HW_WRITE_REG_BIT(0xaca0104,0x13,10,0x168);
      HW_WRITE_REG_BIT(0xaca0110,9,0,0x168);
      puVar2 = &DAT_002ce548;
    }
    else {
      HW_WRITE_REG_BIT(0xaca0104,0x13,10,0x168);
      HW_WRITE_REG_BIT(0xaca0110,9,0,0x168);
      puVar2 = &DAT_002ce948;
    }
    goto LAB_00169810;
  }
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 == 0) {
LAB_001697d8:
    puVar2 = &DAT_002cd948;
  }
  else if (iVar1 == 1) {
    puVar2 = (undefined4 *)0x2cdd48;
  }
  else {
    if (iVar1 != 2) goto LAB_001697d8;
    puVar2 = (undefined4 *)0x2ce148;
  }
  uVar4 = 0x40;
  HW_WRITE_REG_BIT(0xaca0104,0x13,10,0x104);
  HW_WRITE_REG_BIT(0xaca0110,9,0,0x104);
LAB_00169810:
  uVar3 = 0;
  do {
    uVar3 = uVar3 + 1;
    HW_WRITE_REG_BIT(*puVar2,puVar2[2],puVar2[3],puVar2[1]);
    puVar2 = puVar2 + 4;
  } while (uVar3 < uVar4);
  return;
}

