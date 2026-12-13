// 功能：功能未能确认；可见对 SUB168、CARRY8 的调用。
// rea decompile_all
// name: FUN_001d4ab8
// address: 0x1d4ab8
// body: available
// range: 0x1d4ab8-0x1d4bb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d4ab8(undefined8 param_1,long param_2,long param_3)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong local_40 [8];
  
  local_40[0] = 0;
  local_40[1] = 0;
  lVar10 = 0;
  local_40[2] = 0;
  local_40[3] = 0;
  uVar6 = 0;
  local_40[4] = 0;
  local_40[5] = 0;
  local_40[6] = 0;
  do {
    uVar12 = *(ulong *)(param_2 + lVar10 * 8);
    lVar7 = 0;
    uVar9 = 0;
    do {
      uVar11 = *(ulong *)(lVar7 + (long)local_40);
      uVar8 = uVar12 * *(ulong *)(param_3 + lVar7);
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar12;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = *(ulong *)(param_3 + lVar7);
      local_40[7] = SUB168(auVar2 * auVar4,8);
      uVar1 = uVar8 + uVar11;
      if (CARRY8(uVar8,uVar11)) {
        local_40[7] = local_40[7] + 1;
      }
      *(ulong *)(lVar7 + (long)local_40) = uVar1 + uVar9;
      lVar7 = lVar7 + 8;
      if (CARRY8(uVar1,uVar9)) {
        local_40[7] = local_40[7] + 1;
      }
      uVar9 = local_40[7];
    } while (lVar7 != 0x38);
    lVar7 = 0;
    uVar12 = local_40[0] * 0x3bd440fae918bc5;
    uVar9 = 0;
    do {
      uVar13 = local_40[lVar7];
      uVar11 = uVar12 * (&DAT_002b1500)[lVar7];
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uVar12;
      auVar5._8_8_ = 0;
      auVar5._0_8_ = (&DAT_002b1500)[lVar7];
      uVar8 = SUB168(auVar3 * auVar5,8);
      uVar1 = uVar11 + uVar13;
      if (CARRY8(uVar11,uVar13)) {
        uVar8 = uVar8 + 1;
      }
      if (CARRY8(uVar1,uVar9)) {
        uVar8 = uVar8 + 1;
      }
      if (lVar7 != 0) {
        local_40[(int)lVar7 - 1] = uVar1 + uVar9;
      }
      lVar7 = lVar7 + 1;
      uVar9 = uVar8;
    } while (lVar7 != 7);
    lVar10 = lVar10 + 1;
    uVar9 = local_40[7] + uVar6;
    uVar6 = (ulong)CARRY8(local_40[7],uVar6);
    local_40[6] = uVar9 + uVar8;
    if (CARRY8(uVar9,uVar8)) {
      uVar6 = uVar6 + 1;
    }
  } while (lVar10 != 7);
  FUN_001d4a34(param_1,local_40,&DAT_002b1500);
  return;
}

