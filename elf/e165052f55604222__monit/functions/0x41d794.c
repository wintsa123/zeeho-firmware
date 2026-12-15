// 功能：功能未能确认；可见对 Net_canRead、Time_micro 的调用。
// rea decompile_all
// name: FUN_0041d794
// address: 0x41d794
// body: available
// range: 0x41d794-0x41da27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_0041d794(undefined8 param_1,int param_2,long param_3,undefined4 param_4,uint param_5,
            uint param_6,long param_7,int param_8)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  long lVar6;
  ssize_t sVar7;
  int *piVar8;
  undefined8 uVar9;
  char *pcVar10;
  undefined1 auVar11 [16];
  double dVar12;
  socklen_t local_674;
  undefined8 local_670;
  undefined2 local_668;
  undefined1 local_666;
  sockaddr local_660 [8];
  byte local_5e0 [4];
  ushort auStack_5dc [2];
  long alStack_5d8 [187];
  
  memset(local_5e0,0,0x5dc);
  iVar3 = 0x24;
  if (*(int *)(param_3 + 4) != 2) {
    iVar3 = 0;
  }
  iVar4 = param_8;
  while ((0 < iVar4 && (iVar4 = Net_canRead(param_2,(long)iVar4), iVar4 != 0))) {
    if ((DAT_004a5c92 >> 10 & 1) != 0) goto LAB_0041d99c;
    lVar6 = Time_micro();
    local_674 = 0x80;
    while (sVar7 = recvfrom(param_2,local_5e0,0x5dc,0,local_660,&local_674), sVar7 == -1) {
      piVar8 = __errno_location();
      if (*piVar8 != 4) goto LAB_0041d8bc;
    }
    if (sVar7 < 0) {
LAB_0041d8bc:
      piVar8 = __errno_location();
      pcVar5 = strerror(*piVar8);
      pcVar10 = "Ping response from %s %d/%d failed -- %s\n";
      goto LAB_0041d8e0;
    }
    if (iVar3 <= sVar7) {
      if (local_660[0].sa_family != 2) {
        LogError("Invalid address family: %d\n");
        goto LAB_0041d99c;
      }
      iVar4 = memcmp(local_660[0].sa_data + 2,(void *)(*(long *)(param_3 + 0x18) + 4),4);
      uVar2 = (ulong)local_5e0[0] & 0xf;
      if ((((*(int *)(param_3 + 4) == 2) && (local_5e0[uVar2 * 4] == 0 && iVar4 == 0)) &&
          (param_6 ==
           ((uint)(auStack_5dc[uVar2 * 2] >> 8) | (auStack_5dc[uVar2 * 2] & 0xff00ff) << 8))) &&
         (uVar1 = (uint)(auStack_5dc[uVar2 * 2 + 1] >> 8) |
                  (auStack_5dc[uVar2 * 2 + 1] & 0xff00ff) << 8, uVar1 <= (param_5 & 0xffff))) {
        local_670 = 0;
        local_668 = 0;
        local_666 = 0;
        dVar12 = (double)(lVar6 - *(long *)((long)alStack_5d8 + uVar2 * 4)) / 1000.0;
        uVar9 = Str_time2str(dVar12,&local_670);
        LogDebug("Ping response for %s %d/%d succeeded -- received id=%d sequence=%d response_time=%s\n"
                 ,param_1,param_4,param_5,param_6,uVar1,uVar9);
        goto LAB_0041da00;
      }
    }
    if (lVar6 < param_7) break;
    iVar4 = (int)((double)param_8 - (double)(lVar6 - param_7) / 1000.0);
  }
  local_660[0].sa_family = 0;
  local_660[0].sa_data[0] = '\0';
  local_660[0].sa_data[1] = '\0';
  local_660[0].sa_data[2] = '\0';
  local_660[0].sa_data[3] = '\0';
  local_660[0].sa_data[4] = '\0';
  local_660[0].sa_data[5] = '\0';
  local_660[0].sa_data[6] = '\0';
  local_660[0].sa_data[7] = '\0';
  local_660[0].sa_data[8] = '\0';
  pcVar5 = (char *)Str_time2str((double)param_8,local_660);
  pcVar10 = "Ping response for %s %d/%d timed out -- no response within %s\n";
LAB_0041d8e0:
  FUN_0041d70c(param_4,param_5,pcVar10,param_1,param_4,param_5,pcVar5);
LAB_0041d99c:
  dVar12 = -1.0;
LAB_0041da00:
  auVar11._8_8_ = 0;
  auVar11._0_8_ = dVar12;
  return auVar11;
}

