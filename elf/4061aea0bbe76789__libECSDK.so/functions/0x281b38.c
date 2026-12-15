// 功能：功能未能确认；可见对 LogMsgWithLevel 的调用。
// rea decompile_all
// name: natTraversalHandlePortMapReply
// address: 0x281b38
// body: available
// range: 0x281b38-0x281dd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void natTraversalHandlePortMapReply
               (long param_1,long param_2,undefined8 param_3,uint param_4,uint param_5,uint param_6)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  int iVar4;
  char *pcVar5;
  
  param_4 = param_4 & 0xffff;
  uVar1 = param_5 & 0xffff;
  if (*(char *)(param_2 + 0x30) == '\x01') {
    *(uint *)(param_2 + 0x14) = param_4;
    pcVar5 = "UDP";
    if ((param_6 == 0 || uVar1 == 0) || param_4 != 0) goto LAB_00281bb4;
  }
  else {
    *(uint *)(param_2 + 0x14) = param_4;
    pcVar5 = "?";
    if (*(char *)(param_2 + 0x30) == '\x02') {
      pcVar5 = "TCP";
    }
    if ((param_6 == 0 || uVar1 == 0) || param_4 != 0) {
LAB_00281bb4:
      if (mDNS_LoggingEnabled != 0) {
        LogMsgWithLevel(3,
                        "natTraversalHandlePortMapReply: %p Response %s Port %5d External Port %5d lease %d error %d"
                        ,param_2,pcVar5,
                        CONCAT11(*(undefined1 *)(param_2 + 0x32),*(undefined1 *)(param_2 + 0x33)),
                        (param_5 & 0xff) << 8 | uVar1 >> 8,param_6,param_4);
      }
      iVar4 = mDNSPlatformOneSecond * 900;
      *(int *)(param_2 + 0xc) = iVar4;
      *(int *)(param_2 + 0x10) = *(int *)(param_1 + 0xe8) + iVar4;
      if (param_4 == 2) {
        *(undefined4 *)(param_2 + 0x14) = 0xfffeffe3;
        return;
      }
      if ((param_4 - 1 & 0xffff) < 5) {
        *(undefined4 *)(param_2 + 0x14) = 0xfffeffe4;
      }
      return;
    }
  }
  iVar4 = mDNS_LoggingEnabled;
  uVar3 = 0;
  if ((long)mDNSPlatformOneSecond != 0) {
    uVar3 = 999999999 / (ulong)(long)mDNSPlatformOneSecond;
  }
  if (uVar3 < param_6) {
    param_6 = (uint)uVar3;
  }
  iVar2 = *(int *)(param_1 + 0xe8) + mDNSPlatformOneSecond * param_6;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  *(int *)(param_2 + 8) = iVar2;
  if (*(ushort *)(param_2 + 0x34) != uVar1) {
    if (iVar4 == 0) {
      *(undefined8 *)(param_2 + 0x18) = param_3;
      *(short *)(param_2 + 0x34) = (short)param_5;
      goto LAB_00281c94;
    }
    LogMsgWithLevel(3,
                    "natTraversalHandlePortMapReply: %p Response %s Port %5d External Port %5d changed to %5d"
                    ,param_2,pcVar5,
                    CONCAT11(*(undefined1 *)(param_2 + 0x32),*(undefined1 *)(param_2 + 0x33)),
                    CONCAT11(*(undefined1 *)(param_2 + 0x34),*(undefined1 *)(param_2 + 0x35)),
                    (param_5 & 0xff) << 8 | uVar1 >> 8);
    iVar4 = mDNS_LoggingEnabled;
  }
  *(undefined8 *)(param_2 + 0x18) = param_3;
  *(short *)(param_2 + 0x34) = (short)param_5;
  if (iVar4 != 0) {
    LogMsgWithLevel(3,
                    "natTraversalHandlePortMapReply: %p Response %s Port %5d External Port %5d lease %d"
                    ,param_2,pcVar5,
                    CONCAT11(*(undefined1 *)(param_2 + 0x32),*(undefined1 *)(param_2 + 0x33)),
                    (param_5 & 0xff) << 8 | uVar1 >> 8,param_6);
  }
LAB_00281c94:
  iVar2 = mDNSPlatformOneSecond;
  iVar4 = (*(int *)(param_2 + 8) - *(int *)(param_1 + 0xe8)) / 2;
  *(int *)(param_2 + 0xc) = iVar4;
  iVar2 = iVar2 * 2;
  if (iVar4 < iVar2) {
    *(int *)(param_2 + 0xc) = iVar2;
    iVar4 = iVar2;
  }
  *(int *)(param_2 + 0x10) = *(int *)(param_1 + 0xe8) + iVar4;
  *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(param_1 + 0xe8);
  return;
}

