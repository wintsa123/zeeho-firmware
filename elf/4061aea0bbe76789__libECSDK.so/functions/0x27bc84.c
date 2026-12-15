// 功能：功能未能确认；可见对 CarbitECSDK::xHttp::getLicenseSiteAvaliable、ecLog 的调用。
// rea decompile_all
// name: FUN_0027bc84
// address: 0x27bc84
// body: available
// range: 0x27bc84-0x27bc87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0027bc84(xHttp *param_1,char *param_2,int param_3)

{
  char cVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  size_t sVar4;
  char *pcVar5;
  char acStack_40 [64];
  
  cVar1 = CarbitECSDK::xHttp::getLicenseSiteAvaliable(param_1);
  uVar2 = 0;
  if (cVar1 != '\0') {
    ecLog(1,1,"DEBUG","[xHttp]licenseSiteHttpPost: site=%s",*(undefined8 *)(param_1 + 0x20));
    acStack_40[0x32] = '\0';
    acStack_40[0x33] = '\0';
    acStack_40[0x34] = '\0';
    acStack_40[0x35] = '\0';
    acStack_40[0x36] = '\0';
    acStack_40[0x37] = '\0';
    acStack_40[0x38] = '\0';
    acStack_40[0x39] = '\0';
    acStack_40[0x3a] = '\0';
    acStack_40[0x3b] = '\0';
    acStack_40[0x3c] = '\0';
    acStack_40[0x3d] = '\0';
    acStack_40[2] = '\0';
    acStack_40[3] = '\0';
    acStack_40[4] = '\0';
    acStack_40[5] = '\0';
    acStack_40[6] = '\0';
    acStack_40[7] = '\0';
    acStack_40[8] = '\0';
    acStack_40[9] = '\0';
    acStack_40[10] = '\0';
    acStack_40[0xb] = '\0';
    acStack_40[0xc] = '\0';
    acStack_40[0xd] = '\0';
    acStack_40[0xe] = '\0';
    acStack_40[0xf] = '\0';
    acStack_40[0x10] = '\0';
    acStack_40[0x11] = '\0';
    acStack_40[0] = '\0';
    acStack_40[1] = '\0';
    acStack_40[0x3e] = '\0';
    acStack_40[0x3f] = '\0';
    acStack_40[0x12] = '\0';
    acStack_40[0x13] = '\0';
    acStack_40[0x14] = '\0';
    acStack_40[0x15] = '\0';
    acStack_40[0x16] = '\0';
    acStack_40[0x17] = '\0';
    acStack_40[0x18] = '\0';
    acStack_40[0x19] = '\0';
    acStack_40[0x1a] = '\0';
    acStack_40[0x1b] = '\0';
    acStack_40[0x1c] = '\0';
    acStack_40[0x1d] = '\0';
    acStack_40[0x1e] = '\0';
    acStack_40[0x1f] = '\0';
    acStack_40[0x20] = '\0';
    acStack_40[0x21] = '\0';
    acStack_40[0x22] = '\0';
    acStack_40[0x23] = '\0';
    acStack_40[0x24] = '\0';
    acStack_40[0x25] = '\0';
    acStack_40[0x26] = '\0';
    acStack_40[0x27] = '\0';
    acStack_40[0x28] = '\0';
    acStack_40[0x29] = '\0';
    acStack_40[0x2a] = '\0';
    acStack_40[0x2b] = '\0';
    acStack_40[0x2c] = '\0';
    acStack_40[0x2d] = '\0';
    acStack_40[0x2e] = '\0';
    acStack_40[0x2f] = '\0';
    acStack_40[0x30] = '\0';
    acStack_40[0x31] = '\0';
    uVar3 = FUN_00329758(0,"Connection: keep-alive");
    uVar3 = FUN_00329758(uVar3,"Content-Type: application/x-www-form-urlencoded");
    uVar3 = FUN_00329758(uVar3,"Charset: UTF-8");
    sVar4 = strlen(param_2);
    sprintf(acStack_40,"Content-length: %d",sVar4);
    pcVar5 = (char *)FUN_00329758(uVar3,acStack_40);
    sVar4 = strlen(param_2);
    uVar2 = CarbitECSDK::xHttp::httpBigPost
                      ((char *)param_1,*(curl_slist **)(param_1 + 0x20),pcVar5,(int)param_2,
                       (char *)(sVar4 & 0xffffffff),param_3);
    FUN_003298c0(pcVar5);
  }
  return uVar2;
}

