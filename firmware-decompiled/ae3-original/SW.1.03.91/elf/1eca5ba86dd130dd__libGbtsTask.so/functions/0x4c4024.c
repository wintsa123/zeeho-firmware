// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrPmemFree 的调用。
// rea decompile_all
// name: dm_acl_lp_write_always_master_devices_req
// address: 0x4c4024
// body: available
// range: 0x4c4024-0x4c41a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4c40e0 to 0x238ba0 DM_SendMessage (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4c4140 to 0x238ba0 DM_SendMessage (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4c4180 to 0x238ba0 DM_SendMessage (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dm_acl_lp_write_always_master_devices_req(long param_1)

{
  short sVar1;
  undefined8 *puVar2;
  char cVar3;
  undefined2 *puVar4;
  undefined8 *puVar5;
  
  puVar2 = &DAT_00710c40;
  puVar5 = DAT_00710c40;
  do {
    if (puVar5 == (undefined8 *)0x0) {
      puVar4 = (undefined2 *)CsrPmemAlloc(6);
      *puVar4 = 0x34e;
      *(undefined1 *)(puVar4 + 2) = 0;
      puVar4[1] = am_phandle;
      sVar1 = *(short *)(param_1 + 2);
      if (sVar1 == 1) {
LAB_004c4188:
        puVar5 = (undefined8 *)CsrPmemAlloc(0x10);
        *puVar5 = 0;
        puVar5[1] = 0;
        *puVar2 = puVar5;
        puVar5[1] = *(undefined8 *)(param_1 + 4);
      }
      else if (sVar1 == 0) {
LAB_004c4144:
        if (DAT_00710c40 != (undefined8 *)0x0) {
          do {
            puVar2 = DAT_00710c40;
            DAT_00710c40 = (undefined8 *)*DAT_00710c40;
            CsrPmemFree(puVar2);
          } while (DAT_00710c40 != (undefined8 *)0x0);
          DM_SendMessage(puVar4);
          return;
        }
      }
      else if (sVar1 != 2) {
LAB_004c4124:
        *(undefined1 *)(puVar4 + 2) = 1;
        DM_SendMessage(puVar4);
        return;
      }
LAB_004c40cc:
      DM_SendMessage(puVar4);
      return;
    }
    cVar3 = CsrBtBdAddrEq(param_1 + 4,puVar5 + 1);
    if (cVar3 != '\0') {
      puVar5 = (undefined8 *)*puVar2;
      puVar4 = (undefined2 *)CsrPmemAlloc(6);
      *puVar4 = 0x34e;
      *(undefined1 *)(puVar4 + 2) = 0;
      puVar4[1] = am_phandle;
      sVar1 = *(short *)(param_1 + 2);
      if (sVar1 == 1) {
        if (puVar5 == (undefined8 *)0x0) goto LAB_004c4188;
        goto LAB_004c40cc;
      }
      if (sVar1 == 0) goto LAB_004c4144;
      if (sVar1 != 2) goto LAB_004c4124;
      if (puVar5 != (undefined8 *)0x0) {
        *puVar2 = *puVar5;
        CsrPmemFree(puVar5);
      }
      goto LAB_004c40cc;
    }
    puVar2 = puVar5;
    puVar5 = (undefined8 *)*puVar5;
  } while( true );
}

