// 功能：功能未能确认；可见对 _Uaarch64_get_accessors 的调用。
// rea decompile_all
// name: FUN_00109eb0
// address: 0x109eb0
// body: available
// range: 0x109eb0-0x10a04f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d2d29f2ea3be4fb7e23bc64a0625733cff18e2eef56f4e69f3eb3ffaea3a6ec2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00109eb0(long param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  uint local_5c;
  ulong local_58;
  ulong local_50;
  ulong local_48;
  ulong local_40 [8];
  
  lVar9 = 0;
  uVar5 = _Uaarch64_get_accessors(_Uaarch64_local_addr_space);
  uVar1 = *(ulong *)(param_1 + 0x18);
  lVar2 = *(long *)(param_1 + 0x20);
  local_58 = uVar1;
  while( true ) {
    uVar3 = local_58;
    if (uVar1 + lVar2 <= local_58) {
      return lVar9;
    }
    local_5c = 0;
    local_50 = 0;
    FUN_00109d70(_Uaarch64_local_addr_space,uVar5,&local_58,&local_5c,0);
    if (local_5c == 0) break;
    if (local_5c == 0xffffffff) {
      local_40[0] = 0;
      FUN_00109e30(_Uaarch64_local_addr_space,uVar5,&local_58,local_40);
      uVar8 = local_58 + local_40[0];
      FUN_00109e30(_Uaarch64_local_addr_space,uVar5,&local_58,&local_50);
      uVar6 = 0xffffffffffffffff;
    }
    else {
      local_40[0] = local_40[0] & 0xffffffff00000000;
      uVar8 = local_58 + local_5c;
      FUN_00109d70(_Uaarch64_local_addr_space,uVar5,&local_58,local_40,0);
      local_50 = local_40[0] & 0xffffffff;
      uVar6 = 0xffffffff;
    }
    if (local_50 != uVar6) {
      local_48 = uVar3;
      iVar4 = FUN_00107138(_Uaarch64_local_addr_space,uVar5,&local_48,local_40,uVar1,0,1,0);
      if (iVar4 == 0) {
        lVar7 = *(long *)(param_1 + 0x28);
        if (lVar7 != 0) {
          *(int *)(lVar7 + lVar9 * 8 + 4) = (int)uVar3 - (int)uVar1;
          *(int *)(lVar7 + lVar9 * 8) = (int)local_40[0];
        }
        lVar9 = lVar9 + 1;
      }
    }
    local_58 = uVar8;
  }
  return lVar9;
}

