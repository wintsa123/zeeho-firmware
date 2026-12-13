// 功能：功能未能确认；可见对 InterfaceNameForID、DNSTypeName 的调用。
// rea decompile_all
// name: GetServerForQuestion
// address: 0x29a9d8
// body: available
// range: 0x29a9d8-0x29abc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long GetServerForQuestion(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined1 *puVar9;
  int iVar10;
  uint local_4;
  
  lVar1 = param_2 + 0x1d0;
  lVar8 = *(long *)(param_2 + 0x1b0);
  if ((lVar8 == -3) || (lVar8 == 0 || lVar8 == -2)) {
    lVar8 = 0;
    puVar9 = (undefined1 *)0x0;
    if (*(int *)(param_2 + 0x158) == 0 && *(int *)(param_2 + 0x15c) == 0) goto LAB_0029aa50;
  }
  else {
    puVar9 = (undefined1 *)InterfaceNameForID(param_1,lVar8);
    if (*(int *)(param_2 + 0x158) == 0 && *(int *)(param_2 + 0x15c) == 0) goto LAB_0029aa50;
  }
  lVar7 = FUN_00297cd0(param_1,lVar1,lVar8,*(undefined8 *)(param_2 + 0x158),&local_4,0);
  if (local_4 != 0xffffffff) {
    lVar2 = param_2 + ((long)((ulong)local_4 << 0x20) >> 0x23 & 0x1ffffffffffffffcU);
    *(uint *)(lVar2 + 0x158) =
         *(uint *)(lVar2 + 0x158) & (1 << (ulong)(local_4 & 0x1f) ^ 0xffffffffU);
  }
  if (lVar7 != 0) {
    if (mDNS_LoggingEnabled == 0) {
      return lVar7;
    }
    iVar10 = 0;
    uVar4 = *(undefined1 *)(lVar7 + 0x24);
    uVar5 = *(undefined1 *)(lVar7 + 0x25);
    if (*(int *)(lVar7 + 0x134) != 0) {
      iVar10 = *(int *)(lVar7 + 0x134) - *(int *)(param_1 + 0xe8);
    }
    puVar3 = &LAB_0040d4a0;
    if (puVar9 != (undefined1 *)0x0) {
      puVar3 = puVar9;
    }
    uVar6 = DNSTypeName(*(undefined2 *)(param_2 + 0x2d0));
    LogMsgWithLevel(3,
                    "GetServerForQuestion: %p DNS server %#a:%d (Penalty Time Left %d) (Scope %s:%p) found for name %##s (%s)"
                    ,param_2,lVar7 + 0x10,CONCAT11(uVar4,uVar5),iVar10,puVar3,lVar8,lVar1,uVar6);
    return lVar7;
  }
LAB_0029aa50:
  if (mDNS_LoggingEnabled != 0) {
    puVar3 = &LAB_0040d4a0;
    if (puVar9 != (undefined1 *)0x0) {
      puVar3 = puVar9;
    }
    uVar6 = DNSTypeName(*(undefined2 *)(param_2 + 0x2d0));
    LogMsgWithLevel(3,
                    "GetServerForQuestion: %p no DNS server (Scope %s:%p) found for name %##s (%s)",
                    param_2,puVar3,lVar8,lVar1,uVar6);
  }
  return 0;
}

