// 功能：QMetaObject：检查 ConnectArgs。
// rea decompile_all
// name: QMetaObject::checkConnectArgs
// address: 0x2cfe8c
// body: available
// range: 0x2cfe8c-0x2cfe8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaObject::checkConnectArgs(QMetaMethod const&, QMetaMethod const&) */

undefined1 QMetaObject::checkConnectArgs(QMetaMethod *param_1,QMetaMethod *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auStack_10 [8];
  undefined1 auStack_8 [8];
  
  iVar2 = QMetaMethod::methodType(param_1);
  if (iVar2 == 1) {
    iVar2 = FUN_002d31ac(param_1);
    iVar3 = FUN_002d31ac(param_2);
    if (iVar3 <= iVar2) {
      uVar6 = *(undefined8 *)param_2;
      uVar5 = *(undefined8 *)param_1;
      iVar2 = 0;
      do {
        iVar3 = FUN_002d31ac(param_2);
        if (iVar3 <= iVar2) {
          return 1;
        }
        iVar3 = FUN_002d31c4(param_1,iVar2);
        iVar4 = FUN_002d31c4(param_2,iVar2);
        if ((iVar3 >= 0 && iVar4 < 0) == iVar3 < 0) {
          iVar3 = FUN_002cdf30(uVar5,iVar3);
          iVar4 = FUN_002cdf30(uVar6,iVar4);
          if (iVar3 != iVar4) {
            return 0;
          }
        }
        else {
          FUN_002cde14(auStack_10,uVar5,iVar3);
          FUN_002cde14(auStack_8,uVar6,iVar4);
          cVar1 = FUN_001984d0(auStack_10,auStack_8);
          if (cVar1 == '\0') {
            FUN_00198484(auStack_8);
            FUN_00198484(auStack_10);
            return 0;
          }
          FUN_00198484(auStack_8);
          FUN_00198484(auStack_10);
        }
        iVar2 = iVar2 + 1;
      } while( true );
    }
  }
  return 0;
}

