// 功能：功能未能确认；检查条件 param_3[9] == 0。
// rea decompile_all
// name: FUN_00109a40
// address: 0x109a40
// body: available
// range: 0x109a40-0x109b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00109a40(long param_1,undefined8 param_2,undefined8 *param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  
  iVar3 = FUN_00140248(param_1 + 0x3180);
  if (iVar3 < 0) {
    uVar4 = 0xa7;
  }
  else if (param_3[9] == 0) {
    uVar4 = 0xaa;
  }
  else {
    lVar5 = (long)iVar3 * 0x60;
    lVar1 = *(long *)(param_1 + 0x3188) + lVar5;
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)(lVar1 + 0x48);
    uVar4 = *(undefined8 *)(lVar1 + 0x10);
    *param_3 = *(undefined8 *)(lVar1 + 8);
    param_3[1] = uVar4;
    uVar4 = *(undefined8 *)(lVar1 + 0x20);
    param_3[2] = *(undefined8 *)(lVar1 + 0x18);
    param_3[3] = uVar4;
    uVar4 = *(undefined8 *)(lVar1 + 0x30);
    param_3[4] = *(undefined8 *)(lVar1 + 0x28);
    param_3[5] = uVar4;
    uVar4 = *(undefined8 *)(lVar1 + 0x40);
    param_3[6] = *(undefined8 *)(lVar1 + 0x38);
    param_3[7] = uVar4;
    uVar4 = FUN_0012ea78(param_1);
    FUN_0012eaf4(param_1,*(undefined8 *)(*(long *)(param_1 + 0x3188) + lVar5 + 0x50),0);
    uVar2 = *(uint *)(*(long *)(param_1 + 0x3188) + lVar5 + 0x58);
    if (*(uint *)((long)param_3 + 0x44) < uVar2) {
      uVar2 = *(uint *)((long)param_3 + 0x44);
    }
    FUN_0012e8bc(param_3[9],uVar2,1,param_1);
    FUN_0012eaf4(param_1,uVar4,0);
    uVar4 = 0;
  }
  return uVar4;
}

