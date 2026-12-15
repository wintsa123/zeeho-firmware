// 功能：功能未能确认；函数体调用了 FUN_004161dc、FUN_004525dc。
// rea decompile_all
// name: FUN_00452988
// address: 0x452988
// body: available
// range: 0x452988-0x452ac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x452ac4 to 0x452790 FUN_00452790 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00452988(long param_1,long param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  char *pcVar4;
  
  FUN_004161dc(2,"WPS: Process Credential");
  if (*(undefined1 **)(param_1 + 0xf8) == (undefined1 *)0x0) {
    pcVar4 = "WPS: Credential did not include Network Index";
  }
  else {
    FUN_004161dc(2,"WPS: Network Index: %d",**(undefined1 **)(param_1 + 0xf8));
    iVar1 = FUN_004525dc(param_2,*(undefined8 *)(param_1 + 400),*(undefined2 *)(param_1 + 0x1c6));
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    puVar2 = *(undefined1 **)(param_1 + 0xe8);
    if (puVar2 == (undefined1 *)0x0) {
      pcVar4 = "WPS: Credential did not include Authentication Type";
    }
    else {
      *(ushort *)(param_2 + 0x28) = CONCAT11(*puVar2,puVar2[1]);
      FUN_004161dc(2,"WPS: Authentication Type: 0x%x");
      puVar2 = *(undefined1 **)(param_1 + 0xf0);
      if (puVar2 != (undefined1 *)0x0) {
        *(ushort *)(param_2 + 0x2a) = CONCAT11(*puVar2,puVar2[1]);
        FUN_004161dc(2,"WPS: Encryption Type: 0x%x");
        puVar2 = *(undefined1 **)(param_1 + 0x100);
        if (puVar2 != (undefined1 *)0x0) {
          FUN_004161dc(2,"WPS: Network Key Index: %d",*puVar2);
          *(undefined1 *)(param_2 + 0x2c) = *puVar2;
        }
        iVar1 = FUN_004526ec(param_2,*(undefined8 *)(param_1 + 0x198),
                             *(undefined2 *)(param_1 + 0x1c8));
        if (iVar1 != 0) {
          return 0xffffffff;
        }
        iVar1 = FUN_00452674(param_2,*(undefined8 *)(param_1 + 0x108));
        if (iVar1 == 0) {
          uVar3 = FUN_00452790(param_2);
          return uVar3;
        }
        return 0xffffffff;
      }
      pcVar4 = "WPS: Credential did not include Encryption Type";
    }
  }
  FUN_004161dc(2,pcVar4);
  return 0xffffffff;
}

