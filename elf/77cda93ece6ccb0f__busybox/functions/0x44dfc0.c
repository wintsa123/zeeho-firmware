// 功能：功能未能确认；检查条件 param_1[0x11] != 0。
// rea decompile_all
// name: FUN_0044dfc0
// address: 0x44dfc0
// body: available
// range: 0x44dfc0-0x44e0c3 inclusive
// range: 0x44e0c8-0x44e0fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x44e0c0 to 0x44d180 FUN_0044d180 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0044dfc0(long *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  
  if (0x7fffffe < *(uint *)((long)param_1 + 0x34)) {
    return 0xc;
  }
  iVar3 = *(uint *)((long)param_1 + 0x34) * 2;
  if ((int)param_1[8] < iVar3) {
    iVar3 = (int)param_1[8];
  }
  if (iVar3 < param_2) {
    iVar3 = param_2;
  }
  uVar4 = FUN_0044df08(param_1,iVar3);
  if ((int)uVar4 == 0) {
    if (param_1[0x11] != 0) {
      uVar1 = *(int *)((long)param_1 + 0x34) + 1;
      lVar5 = FUN_00438090(param_1[0x11],
                           -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
      if (lVar5 == 0) {
        return 0xc;
      }
      param_1[0x11] = lVar5;
    }
    if ((char)param_1[0xc] == '\0') {
      if ((int)param_1[0xd] < 2) {
        lVar5 = param_1[10];
        if (lVar5 == 0) {
          uVar4 = 0;
        }
        else {
          iVar3 = *(int *)((long)param_1 + 0x2c);
          iVar7 = *(int *)((long)param_1 + 0x34);
          if ((int)param_1[8] < *(int *)((long)param_1 + 0x34)) {
            iVar7 = (int)param_1[8];
          }
          if (iVar3 < iVar7) {
            lVar6 = (long)iVar3;
            while( true ) {
              iVar2 = iVar3 + (int)param_1[5];
              iVar3 = iVar3 + 1;
              *(undefined1 *)(param_1[1] + lVar6) =
                   *(undefined1 *)(lVar5 + (ulong)*(byte *)(*param_1 + (long)iVar2));
              lVar6 = lVar6 + 1;
              if (iVar7 == iVar3) break;
              lVar5 = param_1[10];
            }
          }
          else {
            iVar7 = iVar3;
          }
          uVar4 = 0;
          *(int *)((long)param_1 + 0x2c) = iVar7;
          *(int *)(param_1 + 6) = iVar7;
        }
      }
      else {
        FUN_0044cf60(param_1);
        uVar4 = 0;
      }
    }
    else {
      if (1 < (int)param_1[0xd]) {
        uVar4 = FUN_0044d180();
        return uVar4;
      }
      FUN_0044d738(param_1);
      uVar4 = 0;
    }
  }
  return uVar4;
}

