// 功能：功能未能确认；可见对 QString::endsWith、QString::chop 的调用。
// rea decompile_all
// name: FUN_00308c54
// address: 0x308c54
// body: available
// range: 0x308c54-0x308ef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00308c54(long *param_1,undefined8 param_2,long *param_3,long param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long local_28;
  long local_20;
  long *local_18;
  long *local_10;
  long *local_8;
  
  local_28 = *param_3;
  FUN_001b9930();
  cVar1 = QString::endsWith(&local_28,0x2f,1);
  iVar2 = (int)&local_28;
  if ((cVar1 != '\0') || (cVar1 = QString::endsWith(&local_28,0x5c,1), cVar1 != '\0')) {
    QString::chop(iVar2);
  }
  FUN_001ba004(&local_20,param_4 + 0x38);
  if (*(int *)(local_20 + 0xc) != *(int *)(local_20 + 8)) {
    FUN_001d7070(&local_20);
    plVar4 = (long *)FUN_001b99a4(&local_20);
    FUN_001d7070(&local_20);
    plVar5 = (long *)FUN_001b9ac0(&local_20);
    if (plVar5 != plVar4) {
      iVar3 = (int)((long)plVar5 - (long)plVar4 >> 3);
      local_10 = plVar5;
      local_8 = plVar4;
      FUN_0030c9d4(&local_8,&local_10,(0x1f - (int)LZCOUNT(iVar3)) * 2,0);
      if (iVar3 < 0x11) {
        local_10 = plVar5;
        local_8 = plVar4;
        FUN_0030bc3c(&local_8,&local_10,0);
      }
      else {
        plVar6 = plVar4 + 0x10;
        local_10 = plVar6;
        local_8 = plVar4;
        FUN_0030bc3c(&local_8,&local_10,0);
        for (; plVar5 != plVar6; plVar6 = plVar6 + 1) {
          local_8 = plVar6;
          FUN_003010bc(&local_8);
        }
      }
    }
  }
  *param_1 = local_28;
  FUN_001b9930();
  FUN_00309aa4(&local_18,&local_20);
  FUN_00309acc(&local_10,&local_20);
  do {
    plVar4 = local_18;
    if (local_18 == local_10) {
LAB_00308e20:
      QString::replace(param_1,0x5c,0x2f,1);
      iVar2 = QString::lastIndexOf(param_1,0x2e,0xffffffff,1);
      if (-1 < iVar2) {
        iVar3 = QString::indexOf(param_1,0x2f,iVar2,1);
        if (iVar3 < 0) {
          QString::left((int)param_1);
          plVar4 = (long *)*param_1;
          *param_1 = (long)local_8;
          local_8 = plVar4;
          FUN_001be5ec(&local_8);
        }
        else {
          QString::remove((int)param_1,iVar2);
        }
      }
      QString::replace(param_1,0x2f,0x2e,1);
      FUN_001b9f7c(&local_20);
      FUN_001be5ec(&local_28);
      return param_1;
    }
    cVar1 = QString::startsWith(&local_28,local_18,1);
    if (cVar1 != '\0') {
      QString::mid(iVar2,*(int *)(*plVar4 + 4) + 1);
      plVar4 = (long *)*param_1;
      *param_1 = (long)local_8;
      local_8 = plVar4;
      FUN_001be5ec(&local_8);
      goto LAB_00308e20;
    }
    local_18 = local_18 + 1;
  } while( true );
}

