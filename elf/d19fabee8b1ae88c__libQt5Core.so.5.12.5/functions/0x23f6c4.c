// 功能：功能未能确认；函数体调用了 FUN_0023e074。
// rea decompile_all
// name: FUN_0023f6c4
// address: 0x23f6c4
// body: available
// range: 0x23f6c4-0x23f7f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x23f6e0 to 0x23e074 FUN_0023e074 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0023f6c4(long *param_1,uint param_2,undefined2 *param_3,undefined2 *param_4)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  
  param_2 = param_2 & 0xffff;
  if ((char)param_1[2] == '\x01') {
    lVar6 = *param_1;
    if (param_4 != (undefined2 *)0x0) {
      *param_4 = 0;
    }
    uVar2 = *(ushort *)(param_1 + 1);
    if ((uVar2 <= param_2) && (param_2 < (uint)*(ushort *)((long)param_1 + 10) + (uint)uVar2)) {
      *param_3 = *(undefined2 *)(lVar6 + (long)(int)(param_2 - uVar2) * 2);
      return 0;
    }
    *param_3 = 0;
  }
  else {
    if ((char)param_1[2] != '\x02') {
      uVar5 = FUN_0023e074(0x157f);
      return uVar5;
    }
    if ((short)param_1[1] != 0) {
      uVar4 = (uint)(ushort)((short)param_1[1] - 1);
      uVar7 = 0;
      do {
        uVar1 = uVar4 - ((int)(uVar4 - uVar7) >> 1) & 0xffff;
        lVar6 = *param_1 + (ulong)uVar1 * 6;
        if (param_2 < *(ushort *)(*param_1 + (ulong)uVar1 * 6)) {
          if (uVar7 == uVar1) {
LAB_0023f79c:
            *param_3 = 0;
            uVar5 = 0xffff;
            goto LAB_0023f7a8;
          }
          uVar8 = uVar1 - 1 & 0xffff;
          uVar3 = uVar7;
        }
        else {
          if (param_2 <= *(ushort *)(lVar6 + 2)) {
            *param_3 = *(undefined2 *)(lVar6 + 4);
LAB_0023f78c:
            uVar5 = 0;
            uVar7 = uVar1;
LAB_0023f7a8:
            if (param_4 == (undefined2 *)0x0) {
              return uVar5;
            }
            *param_4 = (short)uVar7;
            return uVar5;
          }
          if (uVar4 == uVar1) {
            uVar7 = uVar4;
            goto LAB_0023f79c;
          }
          uVar8 = uVar4;
          uVar3 = uVar1 + 1 & 0xffff;
        }
        if (uVar4 <= uVar7) goto LAB_0023f78c;
        uVar4 = uVar8;
        uVar7 = uVar3;
      } while( true );
    }
    *param_3 = 0;
    if (param_4 != (undefined2 *)0x0) {
      *param_4 = 0;
    }
  }
  return 0xffff;
}

