// 功能：功能未能确认；可见将 0 写入 lVar2 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_00120398
// address: 0x120398
// body: available
// range: 0x120398-0x1204bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x120418 to 0x11f6c4 FUN_0011f6c4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00120398(long param_1,undefined4 param_2)

{
  int iVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar4 = (undefined4 *)0x0;
  do {
    lVar2 = FUN_0011f6a0(param_1);
    if (lVar2 == 0) {
      if (puVar4 != (undefined4 *)0x0) {
LAB_001203d8:
        iVar1 = FUN_0011f870(param_1,param_2,puVar4);
        if (iVar1 == 0) {
          FUN_0011f8b8(param_1,2,"out of memory");
          FUN_0011f6c4(puVar4);
          return;
        }
      }
      return;
    }
    if (*(int *)(lVar2 + 0x10) == 2) {
      *(undefined4 *)(lVar2 + 0x10) = 0;
      puVar5 = *(undefined4 **)(lVar2 + 0x18);
      FUN_00120298(param_1);
      if (puVar4 != (undefined4 *)0x0) {
        puVar3 = (undefined4 *)FUN_0010b224(*(undefined8 *)(param_1 + 0x20));
        if (puVar3 == (undefined4 *)0x0) {
          FUN_0011f8b8(param_1,2,"out of memory");
          FUN_0011f6c4(puVar5);
          FUN_0011f6c4(puVar4);
          goto LAB_001203d8;
        }
        *puVar3 = 0x24;
        *(undefined4 **)(puVar3 + 2) = puVar5;
        *(undefined4 **)(puVar3 + 4) = puVar4;
        puVar5 = puVar3;
      }
    }
    else {
      FUN_0011f8b8(param_1,1,"non-family");
      FUN_00120298(param_1);
      puVar5 = puVar4;
    }
    puVar4 = puVar5;
  } while( true );
}

