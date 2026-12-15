// 功能：功能未能确认；可见对 CsrBtBdAddrEq、dm_acl_find_by_handle 的调用。
// rea decompile_all
// name: FUN_004c4a24
// address: 0x4c4a24
// body: available
// range: 0x4c4a24-0x4c4b7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_004c4a24(ushort param_1,undefined8 *param_2,ushort param_3)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  char cVar5;
  long lVar6;
  ushort *puVar7;
  
  puVar3 = &DAT_00726508;
  puVar4 = DAT_00726508;
  do {
    while( true ) {
      if (puVar4 == (undefined8 *)0x0) {
        FUN_004c3800();
        return 0;
      }
      puVar7 = (ushort *)puVar4[1];
      uVar1 = *puVar7 & 0xfdff;
      if (param_1 != uVar1) break;
      if ((param_1 != 0x405) && (param_1 != 0x419)) goto LAB_004c4aa8;
      cVar5 = CsrBtBdAddrEq(param_2,puVar7 + 2);
      if (cVar5 != '\0') goto LAB_004c4af0;
      puVar3 = puVar4;
      puVar4 = (undefined8 *)*puVar4;
    }
    if ((param_1 == 0) && (((ushort)(uVar1 - 0x803) < 4 || (uVar1 == 0x801)))) {
LAB_004c4aa8:
      if ((puVar7[2] == param_3) ||
         ((lVar6 = dm_acl_find_by_handle(param_3), lVar6 == 0 &&
          (lVar6 = dm_acl_find_by_handle(*(undefined2 *)(puVar4[1] + 4)), lVar6 == 0)))) {
        if (param_2 != (undefined8 *)0x0) {
          cVar5 = dm_hci_handle_and_tbdaddr(param_1);
          if (cVar5 == '\0') {
            *param_2 = *(undefined8 *)(puVar4[1] + 8);
          }
          else {
            tbdaddr_copy_to_bd_addr(param_2,puVar4[1] + 8);
          }
        }
LAB_004c4af0:
        uVar2 = *(undefined1 *)(puVar4[1] + 2);
        FUN_004c2f6c(puVar4[1]);
        *puVar3 = *puVar4;
        CsrPmemFree(puVar4);
        FUN_004c3800();
        return uVar2;
      }
    }
    puVar3 = puVar4;
    puVar4 = (undefined8 *)*puVar4;
  } while( true );
}

