// 功能：功能未能确认；可见对 dm_acl_is_ble、dm_acl_is_connected 的调用。
// rea decompile_all
// name: CH_DataSendQueued
// address: 0x4de814
// body: available
// range: 0x4de814-0x4de993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CH_DataSendQueued(long param_1,long param_2,byte param_3,char param_4)

{
  char cVar1;
  long lVar2;
  undefined8 *puVar3;
  
  lVar2 = param_1 + -0x70;
  cVar1 = dm_acl_is_ble(lVar2);
  if ((((cVar1 == '\0') && (DAT_007364bc == 0)) ||
      ((cVar1 = dm_acl_is_ble(lVar2), cVar1 != '\0' && (_DAT_007364c4 == 0)))) ||
     ((cVar1 = dm_acl_is_connected(lVar2), cVar1 == '\0' || (*(char *)(param_2 + 2) != '\0')))) {
    return;
  }
  lVar2 = *(long *)(param_2 + 0x28);
  *(undefined1 *)(param_2 + 2) = 1;
  do {
    if (lVar2 == 0) {
      while( true ) {
        lVar2 = param_2 + (ulong)param_3 * 8;
        puVar3 = *(undefined8 **)(lVar2 + 8);
        if (puVar3 == (undefined8 *)0x0) {
          *(undefined8 *)(param_2 + (ulong)param_3 * 8 + 8) = 0;
          *(undefined8 *)(param_2 + 0x28) = 0;
          *(undefined1 *)(param_2 + 2) = 0;
          return;
        }
        *(undefined8 *)(lVar2 + 8) = *puVar3;
        *(undefined8 **)(param_2 + 0x28) = puVar3;
        *puVar3 = 0;
        if (*(char *)((long)puVar3 + 0xc) != '\0') break;
        if (*(int *)(puVar3 + 1) == 1) {
          SIGH_SignalPresend(param_1,puVar3);
          cVar1 = *(char *)((long)puVar3 + 0xc);
LAB_004de93c:
          if (cVar1 != '\0') break;
        }
        else if (*(int *)(puVar3 + 1) == 4) {
          FLOW_DataPresend(puVar3);
          cVar1 = *(char *)((long)puVar3 + 0xc);
          goto LAB_004de93c;
        }
        if (puVar3[3] != 0) break;
        CH_EmptyAbortQueue(0,puVar3 + 6,0x822);
        CsrPmemFree(puVar3);
        *(undefined8 *)(param_2 + 0x28) = 0;
      }
    }
    else {
      lVar2 = CIDME_GetCidcb(*(undefined2 *)(lVar2 + 0x20));
      if (((lVar2 != 0) && (param_4 == '\0')) && (param_3 < *(byte *)(lVar2 + 0x4b))) {
LAB_004de8d8:
        *(undefined1 *)(param_2 + 2) = 0;
        return;
      }
    }
    cVar1 = FUN_004de01c(param_1,param_2);
    if (cVar1 == '\0') goto LAB_004de8d8;
    lVar2 = *(long *)(param_2 + 0x28);
  } while( true );
}

