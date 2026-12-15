// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xbc 处的操作。
// rea decompile_all
// name: FUN_0040ca60
// address: 0x40ca60
// body: available
// range: 0x40ca60-0x40cb3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040ca60(long param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  char cVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  undefined8 uVar10;
  uint uVar11;
  
  uVar11 = 0;
  puVar9 = (undefined1 *)
           FUN_00400cf8(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x88) + 0x90) + 0x28));
  uVar1 = *(undefined4 *)(param_1 + 0xbc);
  uVar2 = *(undefined4 *)(param_1 + 0xc0);
  *(undefined4 *)(param_1 + 0xbc) = param_2;
  uVar8 = FUN_00400288();
  FUN_004005f4(param_1,uVar8);
  uVar3 = *puVar9;
  uVar4 = puVar9[1];
  uVar5 = puVar9[4];
  uVar6 = puVar9[5];
  do {
    if (CONCAT11(uVar5,uVar6) <= uVar11) {
      uVar10 = 0;
LAB_0040cb0c:
      *(undefined4 *)(param_1 + 0xbc) = uVar1;
      FUN_004005f4(param_1,uVar2);
      return uVar10;
    }
    uVar10 = FUN_004043e4(puVar9,uVar11);
    cVar7 = FUN_0040c87c(uVar10,param_1,CONCAT11(uVar3,uVar4));
    if (cVar7 != '\0') {
      uVar10 = 1;
      goto LAB_0040cb0c;
    }
    uVar11 = uVar11 + 1;
  } while( true );
}

