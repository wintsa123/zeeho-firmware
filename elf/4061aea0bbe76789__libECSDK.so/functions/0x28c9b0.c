// 功能：功能未能确认；可见对 SameDomainName、mDNSPlatformMemSame 的调用。
// rea decompile_all
// name: SameRDataBody
// address: 0x28c9b0
// body: available
// range: 0x28c9b0-0x28cbbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x28ca30 to 0x1eae30 mDNSPlatformMemSame (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x28cadc to 0x1e9b60 SameDomainName (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x28cafc to 0x1eae30 mDNSPlatformMemSame (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong SameRDataBody(long param_1,int *param_2,code *param_3)

{
  ushort uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  
  uVar1 = *(ushort *)(param_1 + 2);
  lVar4 = *(long *)(param_1 + 0x28);
  if (uVar1 == 0x12) {
LAB_0028cb08:
    if (*(short *)(lVar4 + 4) == (short)*param_2) {
      iVar2 = (*param_3)(lVar4 + 6,(long)param_2 + 2);
      return (ulong)(iVar2 != 0);
    }
    return 0;
  }
  if (uVar1 < 0x13) {
    if (uVar1 == 6) {
      if (*(int *)(lVar4 + 0x204) != param_2[0x80]) {
        return 0;
      }
      if (*(int *)(lVar4 + 0x208) != param_2[0x81]) {
        return 0;
      }
      if (*(int *)(lVar4 + 0x20c) != param_2[0x82]) {
        return 0;
      }
      if (*(int *)(lVar4 + 0x210) != param_2[0x83]) {
        return 0;
      }
      if (*(int *)(lVar4 + 0x214) != param_2[0x84]) {
        return 0;
      }
LAB_0028ca54:
      iVar2 = (*param_3)(lVar4 + 4);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = (*param_3)(lVar4 + 0x104,param_2 + 0x40);
      return (ulong)(iVar2 != 0);
    }
    if (uVar1 < 7) {
      if ((uVar1 == 2) || (uVar1 == 5)) {
LAB_0028cacc:
        uVar3 = SameDomainName(lVar4 + 4,param_2,param_3);
        return uVar3;
      }
    }
    else {
      if (uVar1 == 0xf) goto LAB_0028cb08;
      if (uVar1 == 0x11) goto LAB_0028ca54;
      if (uVar1 == 0xc) goto LAB_0028cacc;
    }
  }
  else {
    if (uVar1 == 0x24) goto LAB_0028cb08;
    if (uVar1 < 0x25) {
      if (uVar1 == 0x1a) {
        if (*(short *)(lVar4 + 4) != (short)*param_2) {
          return 0;
        }
        iVar2 = (*param_3)(lVar4 + 6,(long)param_2 + 2);
        if (iVar2 == 0) {
          return 0;
        }
        iVar2 = (*param_3)(lVar4 + 0x106,(long)param_2 + 0x102);
        return (ulong)(iVar2 != 0);
      }
      if (uVar1 == 0x21) {
        if (*(int *)(lVar4 + 4) != *param_2) {
          return 0;
        }
        if (*(short *)(lVar4 + 8) == (short)param_2[1]) {
          iVar2 = (*param_3)(lVar4 + 10,(long)param_2 + 6);
          return (ulong)(iVar2 != 0);
        }
        return 0;
      }
      if (uVar1 == 0x15) goto LAB_0028cb08;
    }
    else {
      if (uVar1 == 0x29) {
        return 0;
      }
      param_3 = (code *)0x20;
      if (uVar1 == 0x2f) {
        uVar3 = mDNSPlatformMemSame(lVar4 + 4);
        return uVar3;
      }
      if (uVar1 == 0x27) goto LAB_0028cacc;
    }
  }
  uVar3 = mDNSPlatformMemSame(lVar4 + 4,param_2,*(undefined2 *)(param_1 + 0xc));
  return uVar3;
}

