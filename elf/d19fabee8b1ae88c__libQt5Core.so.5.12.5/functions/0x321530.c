// 功能：功能未能确认；可见对 QString::resize 的调用。
// rea decompile_all
// name: FUN_00321530
// address: 0x321530
// body: available
// range: 0x321530-0x3216cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00321530(long param_1,byte *param_2,short param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined1 auStack_8 [8];
  
  iVar2 = (int)param_3;
  uVar6 = *(undefined8 *)(param_1 + 0xe0);
  iVar1 = *(int *)(*(long *)(param_1 + 0x248) + 4);
LAB_00321578:
  do {
    uVar4 = FUN_00327afc(param_1);
    if (uVar4 == 0xffffffff) {
      FUN_00320f7c(param_1,(QString *)(param_1 + 0x248),iVar1);
      QString::resize((QString *)(param_1 + 0x248),iVar1);
LAB_00321628:
      *(long *)(param_1 + 0xe0) = (long)(int)uVar6;
      return 0;
    }
    uVar5 = uVar4;
    if (uVar4 == 10) {
LAB_003215c4:
      *(long *)(param_1 + 0xe0) = *(long *)(param_1 + 0xe0) + 1;
      *(long *)(param_1 + 0xe8) = *(long *)(param_1 + 0xf0) + (long)*(int *)(param_1 + 0x68);
LAB_003215a4:
      FUN_001d9914(param_1 + 0x248,uVar5);
      goto LAB_00321578;
    }
    if (uVar4 == 0xd) {
      uVar5 = FUN_003280b0(param_1);
      uVar4 = 0;
      if (uVar5 != 0) goto LAB_003215c4;
    }
    else {
      if (uVar4 == 9) goto LAB_003215a4;
      if (uVar4 - 0xfffe < 2 || 0x10ffdf < uVar4 - 0x20) {
        FUN_0032766c(auStack_8,"Invalid XML character.",0,0xffffffff);
                    /* try { // try from 0032161c to 0032161f has its CatchHandler @ 003216d0 */
        FUN_0031e450(param_1,auStack_8);
        FUN_00198570(auStack_8);
        goto LAB_00321628;
      }
      FUN_001d9914(param_1 + 0x248,uVar4);
    }
    if (*param_2 == uVar4) {
      if (param_2[1] == 0) {
        if (iVar2 < 0) {
          return 1;
        }
        FUN_00327f7c(param_1,iVar2 << 0x10);
        return 1;
      }
      cVar3 = FUN_00320ff4(param_1,param_2 + 1,iVar2,0);
      if (cVar3 != '\0') {
        return 1;
      }
    }
  } while( true );
}

