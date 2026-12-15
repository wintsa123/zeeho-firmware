// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_00416ab4
// address: 0x416ab4
// body: available
// range: 0x416ab4-0x416de7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00416ab4(undefined8 param_1,long param_2,char *param_3,size_t param_4)

{
  ulonglong param3;
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  char *pcVar6;
  char *pcVar7;
  long lVar8;
  long lVar9;
  size_t sVar10;
  int local_10 [2];
  long lStack_8;
  
  lVar9 = *(long *)(param_2 + 0x70);
  if (((lVar9 == 0) ||
      (iVar2 = snprintf(param_3,param_4,
                        "dot1xPaePortNumber=%d\ndot1xPaePortProtocolVersion=%d\ndot1xPaePortCapabilities=1\ndot1xPaePortInitialize=%d\ndot1xPaePortReauthenticate=FALSE\n"
                        ,(uint)*(ushort *)(param_2 + 0x30),2,*(int *)(lVar9 + 0x28)), iVar2 < 0)) ||
     (uVar5 = (ulong)iVar2, param_4 <= uVar5)) {
    return 0;
  }
  pcVar6 = "FALSE";
  if (*(int *)(lVar9 + 0xb0) != 0) {
    pcVar6 = "TRUE";
  }
  pcVar7 = "FALSE";
  if (*(int *)(lVar9 + 0x34) != 0) {
    pcVar7 = "TRUE";
  }
  iVar3 = snprintf(param_3 + uVar5,param_4 - uVar5,
                   "dot1xAuthPaeState=%d\ndot1xAuthBackendAuthState=%d\ndot1xAuthAdminControlledDirections=%d\ndot1xAuthOperControlledDirections=%d\ndot1xAuthAuthControlledPortStatus=%d\ndot1xAuthAuthControlledPortControl=%d\ndot1xAuthQuietPeriod=%u\ndot1xAuthServerTimeout=%u\ndot1xAuthReAuthPeriod=%u\ndot1xAuthReAuthEnabled=%s\ndot1xAuthKeyTxEnabled=%s\n"
                   ,*(int *)(lVar9 + 0x44) + 1,*(int *)(lVar9 + 0x8c) + 1,*(int *)(lVar9 + 0xc4),
                   *(int *)(lVar9 + 200),*(int *)(lVar9 + 0x14),*(int *)(lVar9 + 0x38),
                   *(uint *)(lVar9 + 0x58),*(uint *)(lVar9 + 0x90),*(uint *)(lVar9 + 0xac),pcVar6,
                   pcVar7);
  if (iVar3 < 0) {
    return iVar2;
  }
  if (param_4 - uVar5 <= (ulong)(long)iVar3) {
    return iVar2;
  }
  iVar2 = iVar2 + iVar3;
  sVar10 = param_4 - (long)iVar2;
  iVar3 = snprintf(param_3 + iVar2,sVar10,
                   "dot1xAuthEapolFramesRx=%u\ndot1xAuthEapolFramesTx=%u\ndot1xAuthEapolStartFramesRx=%u\ndot1xAuthEapolLogoffFramesRx=%u\ndot1xAuthEapolRespIdFramesRx=%u\ndot1xAuthEapolRespFramesRx=%u\ndot1xAuthEapolReqIdFramesTx=%u\ndot1xAuthEapolReqFramesTx=%u\ndot1xAuthInvalidEapolFramesRx=%u\ndot1xAuthEapLengthErrorFramesRx=%u\ndot1xAuthLastEapolFrameVersion=%u\ndot1xAuthLastEapolFrameSource=%02x:%02x:%02x:%02x:%02x:%02x\n"
                   ,*(uint *)(lVar9 + 0xd0),*(uint *)(lVar9 + 0xd4),*(uint *)(lVar9 + 0xd8),
                   *(uint *)(lVar9 + 0xdc),*(uint *)(lVar9 + 0xe0),*(uint *)(lVar9 + 0xe4),
                   *(uint *)(lVar9 + 0xe8),*(uint *)(lVar9 + 0xec),*(uint *)(lVar9 + 0xf0),
                   *(uint *)(lVar9 + 0xf4),*(uint *)(lVar9 + 0xf8),(uint)*(byte *)(lVar9 + 0xfc),
                   (uint)*(byte *)(lVar9 + 0xfd),(uint)*(byte *)(lVar9 + 0xfe),
                   (uint)*(byte *)(lVar9 + 0xff),(uint)*(byte *)(lVar9 + 0x100),
                   (uint)*(byte *)(lVar9 + 0x101));
  if (sVar10 <= (ulong)(long)iVar3) {
    return iVar2;
  }
  iVar2 = iVar2 + iVar3;
  sVar10 = param_4 - (long)iVar2;
  iVar3 = snprintf(param_3 + iVar2,sVar10,
                   "dot1xAuthEntersConnecting=%u\ndot1xAuthEapLogoffsWhileConnecting=%u\ndot1xAuthEntersAuthenticating=%u\ndot1xAuthAuthSuccessesWhileAuthenticating=%u\ndot1xAuthAuthTimeoutsWhileAuthenticating=%u\ndot1xAuthAuthFailWhileAuthenticating=%u\ndot1xAuthAuthEapStartsWhileAuthenticating=%u\ndot1xAuthAuthEapLogoffWhileAuthenticating=%u\ndot1xAuthAuthReauthsWhileAuthenticated=%u\ndot1xAuthAuthEapStartsWhileAuthenticated=%u\ndot1xAuthAuthEapLogoffWhileAuthenticated=%u\ndot1xAuthBackendResponses=%u\ndot1xAuthBackendAccessChallenges=%u\ndot1xAuthBackendOtherRequestsToSupplicant=%u\ndot1xAuthBackendAuthSuccesses=%u\ndot1xAuthBackendAuthFails=%u\n"
                   ,*(uint *)(lVar9 + 0x60),*(uint *)(lVar9 + 100),*(uint *)(lVar9 + 0x68),
                   *(uint *)(lVar9 + 0x6c),*(uint *)(lVar9 + 0x70),*(uint *)(lVar9 + 0x74),
                   *(uint *)(lVar9 + 0x78),*(uint *)(lVar9 + 0x7c),*(uint *)(lVar9 + 0x80),
                   *(uint *)(lVar9 + 0x84),*(uint *)(lVar9 + 0x88),*(uint *)(lVar9 + 0x94),
                   *(uint *)(lVar9 + 0x98),*(uint *)(lVar9 + 0x9c),*(uint *)(lVar9 + 0xa0),
                   *(uint *)(lVar9 + 0xa4));
  if (sVar10 <= (ulong)(long)iVar3) {
    return iVar2;
  }
  iVar2 = iVar2 + iVar3;
  FUN_00429244(local_10);
  param3 = *(ulonglong *)(param_2 + 0x80);
  uVar1 = *(undefined8 *)(param_2 + 0x88);
  lVar8 = *(long *)(param_2 + 0x90);
  sVar10 = param_4 - (long)iVar2;
  uVar4 = FUN_0041ef98(*(undefined8 *)(param_2 + 0xc0));
  iVar3 = snprintf(param_3 + iVar2,sVar10,
                   "dot1xAuthSessionId=%016llX\ndot1xAuthSessionAuthenticMethod=%d\ndot1xAuthSessionTime=%u\ndot1xAuthSessionTerminateCause=999\ndot1xAuthSessionUserName=%s\n"
                   ,param3,((uVar4 & 0x13fc0a1) == 0) + 1,
                   (local_10[0] - (int)uVar1) + (int)(lStack_8 - lVar8 >> 0x3f),
                   *(char **)(lVar9 + 0x128));
  if (iVar3 < 0) {
    return iVar2;
  }
  if (sVar10 <= (ulong)(long)iVar3) {
    return iVar2;
  }
  iVar2 = iVar2 + iVar3;
  if (*(ulonglong *)(lVar9 + 0x180) != 0) {
    sVar10 = param_4 - (long)iVar2;
    snprintf(param_3 + iVar2,sVar10,"authMultiSessionId=%016llX\n",*(ulonglong *)(lVar9 + 0x180));
    if (sVar10 < 0x25) {
      return iVar2;
    }
    iVar2 = iVar2 + 0x24;
  }
  pcVar6 = (char *)FUN_00459a78(0,*(undefined1 *)(lVar9 + 0x138));
  pcVar7 = (char *)FUN_00459a78(0,*(undefined1 *)(lVar9 + 0x139));
  param_4 = param_4 - (long)iVar2;
  iVar3 = snprintf(param_3 + iVar2,param_4,"last_eap_type_as=%d (%s)\nlast_eap_type_sta=%d (%s)\n",
                   (uint)*(byte *)(lVar9 + 0x138),pcVar6,(uint)*(byte *)(lVar9 + 0x139),pcVar7);
  if (iVar3 < 0) {
    return iVar2;
  }
  if ((ulong)(long)iVar3 < param_4) {
    return iVar2 + iVar3;
  }
  return iVar2;
}

