// 功能：功能未能确认；检查条件 param_1[0xae] != 0。
// rea decompile_all
// name: FUN_001373dc
// address: 0x1373dc
// body: available
// range: 0x1373dc-0x13758b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001373dc(long *param_1,long *param_2)

{
  ulong uVar1;
  ushort uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong local_8;
  
  if ((param_1[0xae] == 0) && (uVar5 = param_1[0xad], uVar5 != 0)) {
    lVar6 = *param_1;
    local_8 = *(ulong *)(lVar6 + 0xbd0);
    if (uVar5 < *(ulong *)(lVar6 + 0xbd0)) {
      local_8 = uVar5;
    }
    *(undefined8 *)(lVar6 + 0x1e0) = *(undefined8 *)(lVar6 + 0x1118);
    iVar3 = FUN_00120604();
    if (iVar3 != 0x51 && iVar3 != 0) {
      return iVar3;
    }
    if (local_8 == 0) {
      return 0;
    }
    param_1[0xaf] = 0;
    param_1[0xad] = param_1[0xad] - local_8;
    param_1[0xae] = local_8;
  }
  if (param_1[0xae] != 0) {
    uVar5 = param_1[0xae] - param_1[0xaf];
    iVar3 = FUN_00113978(param_1,0,*(long *)(*param_1 + 0x1118) + param_1[0xaf],uVar5,&local_8);
    if (iVar3 != 0) {
      return iVar3;
    }
    if (uVar5 == local_8) {
      param_1[0xae] = 0;
    }
    else {
      param_1[0xaf] = param_1[0xaf] + local_8;
    }
  }
  if ((param_1[0xae] == 0) && (param_1[0xad] == 0)) {
    lVar6 = param_1[0xac];
    iVar3 = FUN_00113a34(param_1,0,lVar6 + param_1[0xb0],0x9000 - param_1[0xb0],&local_8);
    if (((iVar3 == 0) && (local_8 != 0)) &&
       (lVar4 = param_1[0xb0], param_1[0xb0] = local_8 + lVar4, 3 < local_8 + lVar4)) {
      uVar5 = FUN_0013821c(lVar6 + 2);
      uVar5 = (uVar5 & 0xffff) + 4;
      if (uVar5 <= (ulong)param_1[0xb0]) {
        if (0x24 < uVar5) {
          lVar4 = (ulong)*(byte *)(lVar6 + 0x24) * 2;
          uVar1 = lVar4 + 0x27;
          if ((uVar1 <= uVar5) &&
             (uVar2 = FUN_00138204(lVar6 + lVar4 + 0x25), uVar5 < uVar1 + uVar2)) {
            return 0x1a;
          }
        }
        *param_2 = lVar6;
      }
    }
  }
  else {
    iVar3 = 0x51;
  }
  return iVar3;
}

