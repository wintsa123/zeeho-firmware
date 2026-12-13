// 功能：功能未能确认；可见对 QListData::remove 的调用。
// rea decompile_all
// name: qUnregisterResourceData
// address: 0x2682e4
// body: available
// range: 0x2682e4-0x268423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qUnregisterResourceData(int, unsigned char const*, unsigned char const*, unsigned char const*) */

undefined8 qUnregisterResourceData(int param_1,uchar *param_2,uchar *param_3,uchar *param_4)

{
  QListData *this;
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  int iVar6;
  long *plVar7;
  undefined1 auStack_30 [8];
  undefined **local_28;
  uchar *puStack_20;
  uchar *local_18;
  uchar *puStack_10;
  int local_8;
  undefined4 uStack_4;
  
  if (DAT_00504380 < -1) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00266180();
    FUN_0019d4a4(auStack_30,uVar3);
    if (param_1 - 1U < 2) {
      local_28 = &PTR_LAB_004f3528;
      uStack_4 = 0;
      iVar6 = 0;
      puStack_20 = param_2;
      local_18 = param_3;
      puStack_10 = param_4;
      local_8 = param_1;
      while( true ) {
        lVar4 = FUN_00266180();
        iVar2 = FUN_001943e0(lVar4 + 8);
        if (iVar2 <= iVar6) break;
        lVar4 = FUN_00266180();
        puVar5 = (undefined8 *)FUN_0019a460(lVar4 + 8,iVar6);
        cVar1 = FUN_00268e60(*puVar5,&local_28);
        if (cVar1 == '\0') {
          iVar6 = iVar6 + 1;
        }
        else {
          lVar4 = FUN_00266180();
          this = (QListData *)(lVar4 + 8);
                    /* try { // try from 002683a0 to 002683bf has its CatchHandler @ 00268424 */
          FUN_002695c8(this);
          puVar5 = (undefined8 *)FUN_0019a460(this,iVar6);
          plVar7 = (long *)*puVar5;
          QListData::remove(this,iVar6);
          cVar1 = FUN_001b4998((long)plVar7 + 0x24);
          if ((cVar1 == '\0') && (plVar7 != (long *)0x0)) {
            (**(code **)(*plVar7 + 8))(plVar7);
          }
        }
      }
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
    FUN_0019663c(auStack_30);
  }
  return uVar3;
}

