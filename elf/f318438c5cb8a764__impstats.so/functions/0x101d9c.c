// 功能：功能未能确认；可见对 msgConstruct、MsgSetInputName 的调用。
// rea decompile_all
// name: FUN_00101d9c
// address: 0x101d9c
// body: available
// range: 0x101d9c-0x101fdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: df38d7c4759b5e6ee31c831e45ce69e8be1b1bb8d4d31bf768a02c5d50f3326c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00101d9c(undefined8 param_1,long param_2)

{
  long lVar1;
  void *pvVar2;
  int iVar3;
  undefined8 uVar4;
  char *__s;
  size_t sVar5;
  ssize_t sVar6;
  time_t tStack_68;
  char acStack_60 [32];
  iovec local_40;
  undefined *local_30;
  undefined8 local_28;
  undefined8 local_20;
  long lStack_18;
  char *local_10;
  undefined8 local_8;
  
  if ((*(char *)(DAT_001135c8 + 0x24) != '\0') && (iVar3 = msgConstruct(&local_40), iVar3 == 0)) {
    MsgSetInputName(local_40.iov_base,DAT_001135a0);
    MsgSetRawMsgWOSize(local_40.iov_base,param_1);
    pvVar2 = local_40.iov_base;
    uVar4 = (*DAT_00113200)();
    __s = (char *)(*DAT_00113200)();
    sVar5 = strlen(__s);
    MsgSetHOSTNAME(pvVar2,uVar4,sVar5 & 0xffffffff);
    pvVar2 = local_40.iov_base;
    uVar4 = (*DAT_001132f8)();
    MsgSetRcvFrom(pvVar2,uVar4);
    pvVar2 = local_40.iov_base;
    uVar4 = (*DAT_00113330)();
    MsgSetRcvFromIP(pvVar2,uVar4);
    MsgSetMSGoffs(local_40.iov_base,0);
    MsgSetRuleset(local_40.iov_base,*(undefined8 *)(DAT_001135c8 + 0x18));
    MsgSetTAG(local_40.iov_base,"rsyslogd-pstats:",0x10);
    lVar1 = DAT_001135c8;
    *(short *)((long)local_40.iov_base + 0x50) = (short)*(undefined4 *)(DAT_001135c8 + 0xc);
    *(short *)((long)local_40.iov_base + 0x4e) = (short)*(undefined4 *)(lVar1 + 0x10);
    *(undefined4 *)((long)local_40.iov_base + 0x58) = 0;
    submitMsg2();
    if (_Debug != 0) {
      dbgprintf("impstats: submit [%d,%d] msg \'%s\'\n",*(undefined4 *)(DAT_001135c8 + 0xc),
                *(undefined4 *)(DAT_001135c8 + 0x10),param_1);
    }
  }
  lVar1 = DAT_001135c8;
  if ((*(char **)(DAT_001135c8 + 0x28) != (char *)0x0) && (param_2 != 0)) {
    if (*(int *)(DAT_001135c8 + 0x14) == -1) {
      iVar3 = open64(*(char **)(DAT_001135c8 + 0x28),0x80441,0x180);
      *(int *)(lVar1 + 0x14) = iVar3;
      if (*(int *)(DAT_001135c8 + 0x14) == -1) {
        dbgprintf("error opening stats file %s\n",*(undefined8 *)(DAT_001135c8 + 0x28));
        return 0;
      }
    }
    time(&tStack_68);
    local_40.iov_base = ctime_r(&tStack_68,acStack_60);
    sVar5 = strlen(local_40.iov_base);
    local_40.iov_len = sVar5 - 1;
    local_10 = "\n";
    local_30 = &DAT_00102879;
    local_8 = 1;
    lVar1 = param_2 + sVar5 + 2;
    local_28 = 2;
    local_20 = param_1;
    lStack_18 = param_2;
    sVar6 = writev(*(int *)(DAT_001135c8 + 0x14),&local_40,4);
    if (lVar1 != sVar6) {
      dbgprintf("error writing stats file %s, nwritten %lld, expected %lld\n",
                *(undefined8 *)(DAT_001135c8 + 0x28),sVar6,lVar1);
    }
  }
  return 0;
}

