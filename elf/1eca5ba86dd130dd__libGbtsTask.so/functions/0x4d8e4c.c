// 功能：功能未能确认；可见对 CsrMblkReadHead、CIDME_GetCidcbWithHandle 的调用。
// rea decompile_all
// name: CH_DataRx
// address: 0x4d8e4c
// body: available
// range: 0x4d8e4c-0x4d905b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CH_DataRx(long param_1,undefined8 param_2,char param_3)

{
  char cVar1;
  short sVar2;
  ushort uVar3;
  long lVar4;
  undefined8 local_18 [2];
  ushort local_8;
  ushort local_6;
  
  local_18[0] = param_2;
  sVar2 = CsrMblkReadHead(local_18,&local_8,4);
  if (sVar2 == 4) {
    lVar4 = CIDME_GetCidcbWithHandle(param_1,local_6);
    uVar3 = CsrMblkGetLength(local_18[0]);
    if ((local_8 == uVar3) && ((local_6 == 2 || (param_3 == '\0')))) {
      if (local_6 == 1) {
        if ((3 < local_8) && (cVar1 = dm_acl_is_ble(param_1 + -0x70), cVar1 == '\0')) {
          if (local_8 < 0x2a1) {
            SIGH_SignalReceive(param_1,local_18,local_8);
          }
          else {
            SIGH_SignalMtuExceeded(param_1,local_18[0],local_8);
          }
        }
      }
      else if (local_6 != 0) {
        if (local_6 == 5) {
          if ((3 < local_8) && (cVar1 = dm_acl_is_ble(param_1 + -0x70), cVar1 != '\0')) {
            SIGH_LeSignalReceive(param_1,local_18,local_8);
          }
        }
        else {
          if (local_6 < 0x40) {
            if ((((((*(ushort *)(param_1 + -0x52) >> 0xe & 1) != 0) ||
                  (cVar1 = dm_acl_is_disconnecting(param_1 + -0x70), cVar1 != '\0')) &&
                 (*(short *)(param_1 + -0x50) == 0)) && ((3 < local_6 && (local_6 != 5)))) ||
               ((lVar4 == 0 &&
                ((lVar4 = CIDME_GetCLCidcbRemote(param_1,local_6,0), lVar4 == 0 &&
                 (lVar4 = MCB_MapFixedCidInd(param_1,local_6,0), lVar4 == 0)))))) goto LAB_004d8e94;
            dm_acl_idle_timeout_extend_short(param_1 + -0x70);
          }
          else if (lVar4 == 0) goto LAB_004d8e94;
          cVar1 = CID_DataReadInd(lVar4,local_18[0],local_8,&local_8);
          if (cVar1 != '\0') {
            return;
          }
        }
      }
    }
    else {
      lVar4 = CIDME_GetCidcbWithHandle(param_1,local_6);
      if ((lVar4 != 0) && ((*(short *)(lVar4 + 0x18) == 0 && (*(long *)(lVar4 + 0x50) == 0)))) {
        L2CA_DataReadInd(lVar4,0,0x80f,0,0);
      }
    }
  }
LAB_004d8e94:
  CsrMblkDestroy(local_18[0]);
  return;
}

