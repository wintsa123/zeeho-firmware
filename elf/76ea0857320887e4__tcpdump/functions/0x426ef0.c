// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_00426ef0
// address: 0x426ef0
// body: available
// range: 0x426ef0-0x427043 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00426ef0(long param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  char *pcVar1;
  char cVar2;
  ushort uVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  code *pcVar8;
  
  uVar7 = *(ulong *)(param_1 + 0x80);
  puVar4 = (undefined1 *)FUN_00426a7c(uVar7);
  if (puVar4 == (undefined1 *)0x0) {
    return 0;
  }
  if (uVar7 < 4) {
    return 0;
  }
  if ((undefined1 *)(uVar7 - 4) < puVar4) {
    return 0;
  }
  pcVar8 = *(code **)(param_1 + 0x98);
  uVar5 = FUN_0046c6ac(&DAT_0047da58,"Type%d",CONCAT11(*puVar4,puVar4[1]));
  (*pcVar8)(param_1,&DAT_00475c00,uVar5);
  cVar2 = puVar4[2];
  uVar3 = CONCAT11(cVar2,puVar4[3]);
  if (param_4 == 0) {
    if (uVar3 == 1) goto LAB_00426fdc;
LAB_00427014:
    pcVar8 = *(code **)(param_1 + 0x98);
    uVar5 = FUN_0046c6ac(&DAT_0047de38,"(Class %d)");
    (*pcVar8)(param_1,&DAT_00475c00,uVar5);
    if (param_4 == 0) goto LAB_00426fdc;
  }
  else if ((uVar3 & 0x7fff) != 1) goto LAB_00427014;
  pcVar1 = " (QU)";
  if (-1 < cVar2) {
    pcVar1 = " (QM)";
  }
  (**(code **)(param_1 + 0x98))(param_1,pcVar1);
LAB_00426fdc:
  (**(code **)(param_1 + 0x98))(param_1,"? ");
  lVar6 = FUN_00426b9c(param_1,param_2,param_3);
  if (lVar6 == 0) {
    return 0;
  }
  return lVar6 + 4;
}

