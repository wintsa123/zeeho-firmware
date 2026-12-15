// 功能：功能未能确认；可见对 LogMsgWithLevel、SetNewRData 的调用。
// rea decompile_all
// name: uDNS_UpdateRecord
// address: 0x288488
// body: available
// range: 0x288488-0x288653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 uDNS_UpdateRecord(long param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_2 + 0x13c);
  if (mDNS_LoggingEnabled != 0) {
    LogMsgWithLevel(3,"uDNS_UpdateRecord: Resource Record %##s, state %d",
                    *(undefined8 *)(param_2 + 0x28),uVar3);
    uVar3 = *(uint *)(param_2 + 0x13c);
  }
  if (uVar3 == 5) {
LAB_0028857c:
    if ((*(long *)(param_2 + 0x1e8) != 0) && (*(code **)(param_2 + 0x128) != (code *)0x0)) {
      (**(code **)(param_2 + 0x128))
                (param_1,param_2,*(long *)(param_2 + 0x1e8),*(undefined2 *)(param_2 + 0x1d4));
    }
    uVar2 = *(undefined8 *)(param_2 + 0x118);
    *(undefined8 *)(param_2 + 0x118) = 0;
    *(undefined2 *)(param_2 + 0x1d4) = *(undefined2 *)(param_2 + 0x120);
    *(undefined8 *)(param_2 + 0x1e8) = uVar2;
    return 0;
  }
  if (uVar3 < 6) {
    if (uVar3 == 2) {
      *(undefined8 *)(param_2 + 0x1d8) = *(undefined8 *)(param_2 + 0x30);
      *(undefined8 *)(param_2 + 0x1e0) = *(undefined8 *)(param_2 + 0x118);
      iVar1 = mDNSPlatformOneSecond;
      *(int *)(param_2 + 0x100) = mDNSPlatformOneSecond;
      *(undefined8 *)(param_2 + 0x118) = 0;
      *(undefined4 *)(param_2 + 0x13c) = 7;
      *(undefined2 *)(param_2 + 0x1d0) = *(undefined2 *)(param_2 + 0x14);
      *(undefined2 *)(param_2 + 0x1d2) = *(undefined2 *)(param_2 + 0x120);
      *(int *)(param_2 + 0x104) = *(int *)(param_1 + 0xe8) - iVar1;
      return 0;
    }
    if (2 < uVar3) goto LAB_002884c8;
    if (uVar3 == 1) goto LAB_0028857c;
  }
  else {
    if (uVar3 == 7) goto LAB_0028857c;
    if ((uVar3 < 7) || (uVar3 == 8)) {
      if (*(code **)(param_2 + 0x128) != (code *)0x0) {
        (**(code **)(param_2 + 0x128))
                  (param_1,param_2,*(undefined8 *)(param_2 + 0x30),*(undefined2 *)(param_2 + 0x14));
      }
      SetNewRData(param_2 + 8,*(undefined8 *)(param_2 + 0x118),*(undefined2 *)(param_2 + 0x120));
      *(undefined8 *)(param_2 + 0x118) = 0;
      return 0;
    }
    if (uVar3 == 9) {
      LogMsgWithLevel(0,
                      "ERROR: uDNS_UpdateRecord called for record %##s with bad state regState_NATError"
                      ,*(undefined8 *)(param_2 + 0x28));
      return 0xfffeffff;
    }
  }
  LogMsgWithLevel(0,"uDNS_UpdateRecord: Unknown state %d for %##s",uVar3,
                  *(undefined8 *)(param_2 + 0x28));
  uVar3 = *(uint *)(param_2 + 0x13c);
LAB_002884c8:
  LogMsgWithLevel(0,
                  "uDNS_UpdateRecord: Requested update of record %##s type %d, in erroneous state %d"
                  ,*(undefined8 *)(param_2 + 0x28),*(undefined2 *)(param_2 + 10),uVar3);
  return 0xfffefff3;
}

