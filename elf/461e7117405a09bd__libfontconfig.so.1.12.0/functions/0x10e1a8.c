// 功能：功能未能确认；可见对 FcCharSetCreate、FcCharSetDestroy 的调用。
// rea decompile_all
// name: FUN_0010e1a8
// address: 0x10e1a8
// body: available
// range: 0x10e1a8-0x10e31b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0010e1a8(long param_1,long param_2,code *param_3,int param_4,int param_5)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long local_40;
  uint local_38;
  long local_30;
  uint local_28;
  undefined1 auStack_20 [32];
  
  if ((param_1 == 0 || param_2 == 0) || (lVar2 = FcCharSetCreate(), lVar2 == 0)) {
    return 0;
  }
  FUN_0010dfe8(param_1,&local_40);
  FUN_0010dfe8(param_2,&local_30);
  do {
    while( true ) {
      if (local_40 == 0) {
        if (param_5 == 0) {
          return lVar2;
        }
        if (local_30 == 0) {
          return lVar2;
        }
      }
      if (local_30 == 0) {
        if (param_4 == 0) {
          return lVar2;
        }
        if (local_40 == 0) {
          return lVar2;
        }
      }
      if (local_28 <= local_38) break;
      if (param_4 != 0) {
        iVar1 = FUN_0010e168(lVar2,local_38,local_40);
        if (iVar1 != 0) {
          lVar3 = param_1;
          plVar4 = &local_40;
          goto LAB_0010e28c;
        }
        goto LAB_0010e310;
      }
      lVar3 = param_1;
      plVar4 = &local_40;
LAB_0010e2a0:
      local_38 = local_28;
      FUN_0010df74(lVar3,plVar4);
    }
    if (local_38 == local_28) {
      iVar1 = (*param_3)(auStack_20,local_40);
      if ((iVar1 != 0) && (iVar1 = FUN_0010e168(lVar2,local_38,auStack_20), iVar1 == 0)) {
LAB_0010e310:
        FcCharSetDestroy(lVar2);
        return 0;
      }
      FUN_0010dc58(param_1,&local_40);
    }
    else {
      if (param_5 == 0) {
        local_28 = local_38;
        lVar3 = param_2;
        plVar4 = &local_30;
        goto LAB_0010e2a0;
      }
      iVar1 = FUN_0010e168(lVar2,local_28);
      if (iVar1 == 0) goto LAB_0010e310;
    }
    lVar3 = param_2;
    plVar4 = &local_30;
LAB_0010e28c:
    FUN_0010dc58(lVar3,plVar4);
  } while( true );
}

