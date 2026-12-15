// 功能：功能未能确认；可见对 poll、__errno_location 的调用。
// rea decompile_all
// name: FUN_00327ee0
// address: 0x327ee0
// body: available
// range: 0x327ee0-0x3281af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00327ee0(int param_1,int param_2,int param_3,ulong param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  int *piVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  undefined8 local_38;
  undefined8 uStack_30;
  uint local_24;
  pollfd local_18 [3];
  
  auVar7 = ZEXT816(0);
  if ((long)param_4 < 0x7fffffff) {
    if ((param_2 == -1 && param_1 == -1) && (uVar4 = param_4 & 0xffffffff, param_3 == -1))
    goto LAB_00328118;
    uVar4 = 0;
    if ((long)param_4 < 1) goto LAB_00327f78;
    uVar4 = param_4 & 0xffffffff;
  }
  else {
    if ((param_2 == -1 && param_1 == -1) && (param_3 == -1)) {
      uVar4 = 0x7fffffff;
LAB_00328118:
      uVar3 = FUN_00327de0(uVar4);
      return uVar3;
    }
    uVar4 = 0x7fffffff;
    param_4 = 0x7fffffff;
  }
  auVar7 = FUN_00332af0();
LAB_00327f78:
  local_38 = auVar7._8_8_;
  uStack_30 = auVar7._0_8_;
  if (param_1 != -1) {
    local_18[0].events = 0xc3;
    local_18[0].revents = 0;
    local_18[0].fd = param_1;
  }
  local_24 = (uint)(param_1 != -1);
  if (param_2 == -1) {
    uVar3 = local_24;
  }
  else {
    local_18[(int)local_24].fd = param_2;
    local_18[(int)local_24].events = 0xc3;
    local_18[(int)local_24].revents = 0;
    uVar3 = local_24 + 1;
  }
  uVar6 = uVar3;
  if (param_3 != -1) {
    uVar6 = uVar3 + 1;
    local_18[uVar3].fd = param_3;
    local_18[uVar3].events = 0x104;
    local_18[uVar3].revents = 0;
  }
  while( true ) {
    uVar1 = (uint)uVar4;
    if (param_4 == 0) {
      uVar1 = 0;
    }
    if ((long)param_4 < 0) {
      uVar1 = 0xffffffff;
    }
    uVar4 = (ulong)uVar1;
    iVar2 = poll(local_18,(long)(int)uVar6,uVar1);
    if (iVar2 != -1) break;
    piVar5 = __errno_location();
    if ((*piVar5 != 0) && (DAT_0055342c != 0 || *piVar5 != 4)) {
      return 0xffffffff;
    }
    if (0 < (long)param_4) {
      auVar7 = FUN_00332af0();
      iVar2 = FUN_00332b58(auVar7._0_8_,auVar7._8_8_,uStack_30,local_38);
      uVar1 = (int)param_4 - iVar2;
      uVar4 = (ulong)uVar1;
      if ((int)uVar1 < 1) {
        return 0;
      }
    }
  }
  if (iVar2 < 0) {
    return 0xffffffff;
  }
  if (iVar2 == 0) {
    return 0;
  }
  uVar6 = 0;
  if (param_1 != -1) {
    uVar1 = (uint)((local_18[0]._4_4_ & 0x590000) != 0);
    uVar6 = uVar1 | 4;
    if ((local_18[0]._4_4_ & 0xa20000) == 0) {
      uVar6 = uVar1;
    }
  }
  if (param_2 != -1) {
    uVar1 = uVar6 | 8;
    if ((local_18[(int)local_24].revents & 0x59U) == 0) {
      uVar1 = uVar6;
    }
    uVar6 = uVar1 | 4;
    if ((local_18[(int)local_24].revents & 0xa2U) == 0) {
      uVar6 = uVar1;
    }
  }
  if (param_3 == -1) {
    return uVar6;
  }
  uVar1 = uVar6 | 2;
  if ((local_18[(int)uVar3].revents & 0x104U) == 0) {
    uVar1 = uVar6;
  }
  uVar6 = uVar1 | 4;
  if ((local_18[(int)uVar3].revents & 0x38U) == 0) {
    uVar6 = uVar1;
  }
  return uVar6;
}

