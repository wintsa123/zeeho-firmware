// 功能：功能未能确认；可见对 tbdaddr_copy_from_public_bd_addr、dm_sm_update_device_link_key 的调用。
// rea decompile_all
// name: dm_sm_hci_link_key_notification
// address: 0x4d7c8c
// body: available
// range: 0x4d7c8c-0x4d7e4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dm_sm_hci_link_key_notification(undefined8 param_1,char param_2,undefined8 param_3)

{
  byte bVar1;
  long lVar2;
  undefined8 *puVar3;
  ushort uVar4;
  undefined1 auStack_10 [16];
  
  tbdaddr_copy_from_public_bd_addr(auStack_10,param_1);
  dm_sm_update_device_link_key(auStack_10,param_3,param_2);
  lVar2 = dm_acl_find_by_tbdaddr_acl_type(auStack_10,0);
  if (lVar2 == 0) {
LAB_004d7d0c:
    if (param_2 != '\x03') goto LAB_004d7d14;
    puVar3 = (undefined8 *)CsrPmemAlloc(0x50);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    *(undefined2 *)puVar3 = 0x3c6;
    uVar4 = 3;
  }
  else {
    if (param_2 != '\x06') {
      if (*(long *)(lVar2 + 0x60) != 0) {
        *(undefined1 *)(*(long *)(lVar2 + 0x60) + 0x2d) = 0;
      }
      *(ushort *)(lVar2 + 0x58) = *(ushort *)(lVar2 + 0x58) & 0xffef;
      FUN_004d7944(lVar2,0);
      if (*(char *)(lVar2 + 0x5c) != '\0') goto LAB_004d7ddc;
      goto LAB_004d7d0c;
    }
    *(ushort *)(lVar2 + 0x58) = *(ushort *)(lVar2 + 0x58) & 0xffef;
    FUN_004d7944(lVar2,0);
    if (*(char *)(lVar2 + 0x5c) != '\0') {
LAB_004d7ddc:
      if ((DAT_00726582 == '\x04') && ((*(ushort *)(lVar2 + 0x58) & 10) == 10)) {
        *(ushort *)(lVar2 + 0x58) = *(ushort *)(lVar2 + 0x58) | 0x20;
      }
      goto LAB_004d7d0c;
    }
LAB_004d7d14:
    bVar1 = dm_sm_get_device_link_key(auStack_10,0);
    puVar3 = (undefined8 *)CsrPmemAlloc(0x50);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    *(undefined2 *)puVar3 = 0x3c6;
    if (((bVar1 == 8) || (bVar1 == 5)) || (bVar1 == 0)) {
      uVar4 = (ushort)bVar1;
      *(undefined2 *)(puVar3 + 2) = 0x4004;
      goto LAB_004d7d68;
    }
    uVar4 = (ushort)bVar1;
  }
  *(undefined2 *)(puVar3 + 2) = 0x4000;
LAB_004d7d68:
  *(undefined2 *)((long)puVar3 + 0x14) = 1;
  lVar2 = CsrPmemAlloc(0x12);
  puVar3[3] = lVar2;
  CsrBtMemCpyPack(lVar2 + 2,param_3,8);
  *(ushort *)puVar3[3] = uVar4;
  tbdaddr_copy((long)puVar3 + 4,auStack_10);
  send_dm_sm_common(puVar3,0);
  return;
}

