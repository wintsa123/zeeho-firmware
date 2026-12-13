// 功能：功能未能确认；可见对 msgDestruct、MsgAddRef 的调用。
// rea decompile_all
// name: ratelimitMsg
// address: 0x13baf0
// body: available
// range: 0x13baf0-0x13bd2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ratelimitMsg(long param_1,long param_2,undefined8 *param_3)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined8 uVar7;
  long local_8;
  
  *param_3 = 0;
  local_8 = param_2;
  if (((*(uint *)(param_2 + 0x58) >> 4 & 1) == 0) || (iVar3 = (*DAT_0016cc68)(param_2), iVar3 == 0))
  {
    if (((*(short *)(param_1 + 8) == 0) ||
        (*(ushort *)(local_8 + 0x4e) < (ushort)*(byte *)(param_1 + 0xc))) ||
       (iVar3 = FUN_0013b964(param_1,*(undefined8 *)(local_8 + 0x108)), iVar3 != 0)) {
      lVar2 = local_8;
      iVar3 = 0;
      if (*(int *)(param_1 + 0x20) == 0) goto LAB_0013bcb4;
      bVar1 = *(char *)(param_1 + 0x30) != '\0';
      if (bVar1) {
        pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x38));
      }
      if (*(long *)(param_1 + 0x28) == 0) {
LAB_0013bcf4:
        if (*(long *)(param_1 + 0x28) != 0) {
          if (*(int *)(param_1 + 0x24) != 0) {
            uVar7 = FUN_0013ba3c(param_1);
            *param_3 = uVar7;
            *(undefined4 *)(param_1 + 0x24) = 0;
          }
          msgDestruct(param_1 + 0x28);
        }
        iVar3 = 0;
        uVar7 = MsgAddRef(lVar2);
        *(undefined8 *)(param_1 + 0x28) = uVar7;
      }
      else {
        iVar3 = getMSGLen(lVar2);
        iVar4 = getMSGLen(*(undefined8 *)(param_1 + 0x28));
        if (iVar3 != iVar4) goto LAB_0013bcf4;
        pcVar5 = (char *)getMSG(lVar2);
        pcVar6 = (char *)getMSG(*(undefined8 *)(param_1 + 0x28));
        iVar3 = strcmp(pcVar5,pcVar6);
        if (iVar3 != 0) goto LAB_0013bcf4;
        pcVar5 = (char *)getHOSTNAME(lVar2);
        pcVar6 = (char *)getHOSTNAME(*(undefined8 *)(param_1 + 0x28));
        iVar3 = strcmp(pcVar5,pcVar6);
        if (iVar3 != 0) goto LAB_0013bcf4;
        pcVar5 = (char *)getPROCID(lVar2,1);
        pcVar6 = (char *)getPROCID(*(undefined8 *)(param_1 + 0x28),1);
        iVar3 = strcmp(pcVar5,pcVar6);
        if (iVar3 != 0) goto LAB_0013bcf4;
        pcVar5 = (char *)getAPPNAME(lVar2,1);
        pcVar6 = (char *)getAPPNAME(*(undefined8 *)(param_1 + 0x28),1);
        iVar3 = strcmp(pcVar5,pcVar6);
        if (iVar3 != 0) goto LAB_0013bcf4;
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
        if (Debug != 0) {
          dbgprintf("msg repeated %d times\n");
        }
        msgDestruct(param_1 + 0x28);
        *(long *)(param_1 + 0x28) = lVar2;
        iVar3 = -0x7d2;
      }
      if (bVar1) {
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x38));
      }
      goto LAB_0013bcb4;
    }
    msgDestruct(&local_8);
  }
  else if (Debug != 0) {
    dbgprintf("Message discarded, parsing error %d\n",iVar3);
  }
  iVar3 = -0x7d2;
LAB_0013bcb4:
  if ((Debug != 0) && (iVar3 == -0x7d2)) {
    dbgprintf("message discarded by ratelimiting\n");
  }
  return iVar3;
}

