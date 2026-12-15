// 功能：功能未能确认；函数体调用了 FUN_002a05a0、FUN_002a19cc。
// rea decompile_all
// name: QAbstractItemModelPrivate::columnsAboutToBeRemoved
// address: 0x29ce2c
// body: available
// range: 0x29ce2c-0x29cf83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAbstractItemModelPrivate::columnsAboutToBeRemoved(QModelIndex const&, int, int) */

void __thiscall
QAbstractItemModelPrivate::columnsAboutToBeRemoved
          (QAbstractItemModelPrivate *this,QModelIndex *param_1,int param_2,int param_3)

{
  char cVar1;
  char cVar2;
  undefined4 **ppuVar3;
  char cVar4;
  undefined4 *local_50;
  undefined4 *puStack_48;
  long local_40;
  undefined8 *local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_50 = &QArrayData::shared_null;
  puStack_48 = &QArrayData::shared_null;
  local_40 = FUN_002a05a0(this + 0x78);
  do {
    if (*(long *)(this + 0x78) == local_40) {
      FUN_002a19cc(this + 0x80,&local_50);
      FUN_002a19cc(this + 0x88,&puStack_48);
      FUN_002a1124(&puStack_48);
      FUN_002a1124(&local_50);
      return;
    }
    local_38 = *(undefined8 **)(local_40 + 0x28);
    local_30 = *local_38;
    uStack_28 = local_38[1];
    local_20 = local_38[2];
    cVar4 = '\0';
    while( true ) {
      cVar1 = FUN_002a03c0(&local_30);
      if (cVar1 == '\0') break;
                    /* try { // try from 0029cec4 to 0029cf57 has its CatchHandler @ 0029cf84 */
      FUN_002a0434(&local_18,&local_30);
      cVar2 = FUN_002a03e8(&local_18,param_1);
      if (cVar2 != '\0') {
        if (cVar4 == '\0') {
          if (local_30._4_4_ <= param_3) goto LAB_0029cf00;
          ppuVar3 = &local_50;
        }
        else {
          if (param_3 < local_30._4_4_) break;
LAB_0029cf00:
          if (local_30._4_4_ < param_2) break;
          ppuVar3 = &puStack_48;
        }
        FUN_002a1374(ppuVar3,&local_38);
        break;
      }
      local_30 = local_18;
      uStack_28 = uStack_10;
      local_20 = local_8;
      cVar4 = cVar1;
    }
    FUN_002a050c(&local_40);
  } while( true );
}

