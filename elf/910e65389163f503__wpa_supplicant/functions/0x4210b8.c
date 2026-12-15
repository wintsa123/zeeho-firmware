// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_004210b8
// address: 0x4210b8
// body: available
// range: 0x4210b8-0x421407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004210b8(long param_1,char *param_2,size_t param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint extraout_var;
  uint extraout_var_00;
  uint extraout_var_01;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  char *param3;
  char local_28 [40];
  
  if (*(long *)(param_1 + 0x330) == 0) {
    local_28[0] = '\0';
  }
  else {
    FUN_00414e3c(local_28,0x21,*(long *)(param_1 + 0x330) + 8,0x10);
  }
  if ((*(uint *)(param_1 + 0x41c) & 0x13fcde3) == 0) {
    param3 = "FALSE";
  }
  else {
    param3 = "FALSE";
    if (*(int *)(param_1 + 0x410) == 2) {
      param3 = "TRUE";
    }
  }
  iVar1 = FUN_004260ec(*(undefined4 *)(param_1 + 0x418));
  iVar1 = snprintf(param_2,param_3,
                   "dot11RSNAOptionImplemented=TRUE\ndot11RSNAPreauthenticationImplemented=TRUE\ndot11RSNAEnabled=%s\ndot11RSNAPreauthenticationEnabled=%s\ndot11RSNAConfigVersion=%d\ndot11RSNAConfigPairwiseKeysSupported=5\ndot11RSNAConfigGroupCipherSize=%d\ndot11RSNAConfigPMKLifetime=%d\ndot11RSNAConfigPMKReauthThreshold=%d\ndot11RSNAConfigNumberOfPTKSAReplayCounters=1\ndot11RSNAConfigSATimeout=%d\n"
                   ,param3,param3,1,iVar1 << 3,*(int *)(param_1 + 0x400),*(int *)(param_1 + 0x404),
                   *(int *)(param_1 + 0x408));
  uVar18 = (ulong)iVar1;
  if (uVar18 < param_3) {
    uVar16 = (ulong)*(uint *)(param_1 + 0x410);
    uVar2 = FUN_004205ac(uVar16,*(undefined4 *)(param_1 + 0x41c));
    uVar3 = FUN_00427310(uVar16 & 0xffffffff,*(undefined4 *)(param_1 + 0x414));
    FUN_00427310(*(undefined4 *)(param_1 + 0x410),*(undefined4 *)(param_1 + 0x414));
    FUN_00427310(*(undefined4 *)(param_1 + 0x410),*(undefined4 *)(param_1 + 0x414));
    uVar4 = FUN_00427310(*(undefined4 *)(param_1 + 0x410),*(undefined4 *)(param_1 + 0x414));
    FUN_00427310(*(undefined4 *)(param_1 + 0x410),*(undefined4 *)(param_1 + 0x418));
    uVar5 = FUN_00427310(*(undefined4 *)(param_1 + 0x410),*(undefined4 *)(param_1 + 0x418));
    uVar6 = FUN_00427310(*(undefined4 *)(param_1 + 0x410),*(undefined4 *)(param_1 + 0x418));
    uVar7 = FUN_00427310(*(undefined4 *)(param_1 + 0x410),*(undefined4 *)(param_1 + 0x418));
    uVar17 = (ulong)*(uint *)(param_1 + 0x410);
    uVar16 = FUN_004205ac(uVar17,*(undefined4 *)(param_1 + 0x41c));
    uVar8 = FUN_00427310(uVar17 & 0xffffffff,*(undefined4 *)(param_1 + 0x414));
    uVar9 = FUN_00427310(*(undefined4 *)(param_1 + 0x410),*(undefined4 *)(param_1 + 0x414));
    uVar10 = FUN_00427310(*(undefined4 *)(param_1 + 0x410),*(undefined4 *)(param_1 + 0x414));
    uVar11 = FUN_00427310(*(undefined4 *)(param_1 + 0x410),*(undefined4 *)(param_1 + 0x414));
    uVar12 = FUN_00427310(*(undefined4 *)(param_1 + 0x410),*(undefined4 *)(param_1 + 0x418));
    uVar13 = FUN_00427310(*(undefined4 *)(param_1 + 0x410),*(undefined4 *)(param_1 + 0x418));
    uVar14 = FUN_00427310(*(undefined4 *)(param_1 + 0x410),*(undefined4 *)(param_1 + 0x418));
    uVar15 = FUN_00427310(*(undefined4 *)(param_1 + 0x410),*(undefined4 *)(param_1 + 0x418));
    iVar1 = snprintf(param_2 + uVar18,param_3 - uVar18,
                     "dot11RSNAAuthenticationSuiteSelected=%02x-%02x-%02x-%d\ndot11RSNAPairwiseCipherSelected=%02x-%02x-%02x-%d\ndot11RSNAGroupCipherSelected=%02x-%02x-%02x-%d\ndot11RSNAPMKIDUsed=%s\ndot11RSNAAuthenticationSuiteRequested=%02x-%02x-%02x-%d\ndot11RSNAPairwiseCipherRequested=%02x-%02x-%02x-%d\ndot11RSNAGroupCipherRequested=%02x-%02x-%02x-%d\ndot11RSNAConfigNumberOfGTKSAReplayCounters=0\ndot11RSNA4WayHandshakeFailures=%u\n"
                     ,uVar2 >> 0x18,uVar2 >> 0x10 & 0xff,uVar2 >> 8 & 0xff,uVar2 & 0xff,
                     uVar3 >> 0x18,extraout_var_00 & 0xff,extraout_var & 0xff,uVar4 & 0xff,
                     extraout_var_01 & 0xff,uVar5 >> 0x10 & 0xff,uVar6 >> 8 & 0xff,uVar7 & 0xff,
                     local_28,(uint)uVar16 >> 0x18,(uint)((uVar16 & 0xffffffff) >> 0x10) & 0xff,
                     (uint)((uVar16 & 0xffffffff) >> 8) & 0xff,(uint)uVar16 & 0xff,uVar8 >> 0x18,
                     uVar9 >> 0x10 & 0xff,uVar10 >> 8 & 0xff,uVar11 & 0xff,uVar12 >> 0x18,
                     uVar13 >> 0x10 & 0xff,uVar14 >> 8 & 0xff,uVar15 & 0xff,
                     *(uint *)(param_1 + 0x40c));
    if ((-1 < iVar1) && ((ulong)(long)iVar1 < param_3 - uVar18)) {
      uVar18 = uVar18 + (long)iVar1;
    }
    uVar18 = uVar18 & 0xffffffff;
  }
  else {
    uVar18 = 0;
  }
  return uVar18;
}

