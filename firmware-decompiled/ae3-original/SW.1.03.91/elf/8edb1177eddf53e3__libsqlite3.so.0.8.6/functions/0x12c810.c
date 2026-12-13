// 功能：功能未能确认；可见将 0x201e 写入 plVar5 偏移 8 处的操作。
// rea decompile_all
// name: FUN_0012c810
// address: 0x12c810
// body: available
// range: 0x12c810-0x12c987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12c984 to 0x126f90 FUN_00126f90 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012c810(long param_1)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long extraout_x8;
  long *plVar11;
  undefined8 uVar12;
  
  lVar7 = 0;
  lVar10 = 0x30;
  plVar11 = *(long **)(param_1 + 0x28);
  uVar8 = (ulong)*(uint *)(param_1 + 0x30);
  uVar9 = (ulong)*(uint *)(plVar11 + 0x10);
  do {
    if ((int)uVar9 <= (int)lVar7) {
      return 0;
    }
    lVar3 = plVar11[0xf] + lVar7 * lVar10;
    if ((uint)uVar8 <= *(uint *)(lVar3 + 0x18)) {
      iVar2 = FUN_00113a6c(*(undefined8 *)(lVar3 + 0x10),uVar8 & 0xffffffff);
      lVar10 = extraout_x8;
      if (iVar2 == 0) {
        if (*(char *)((long)plVar11 + 9) != '\x02') {
          plVar5 = (long *)plVar11[0xb];
          if (*plVar5 == 0) {
            if (*(char *)((long)plVar11 + 9) == '\x04') {
              iVar2 = -1;
            }
            else {
              iVar2 = DAT_001cb6e0;
              if (*(char *)((long)plVar11 + 0x19) != '\0') {
                iVar2 = -1;
              }
            }
            lVar7 = *plVar11;
            *plVar5 = 0;
            plVar5[1] = 0;
            plVar5[2] = 0;
            plVar5[3] = 0;
            plVar5[4] = 0;
            plVar5[5] = 0;
            plVar5[6] = 0;
            plVar5[7] = 0;
            plVar5[8] = 0;
            plVar5[9] = 0;
            plVar5[10] = 0;
            if (iVar2 == 0) {
              uVar4 = FUN_00112ba8(lVar7,0,plVar5,0x201e,0);
              if ((int)uVar4 != 0) {
                return uVar4;
              }
            }
            else {
              iVar6 = iVar2;
              if (iVar2 < 1) {
                iVar6 = 0x3f8;
              }
              *(int *)(plVar5 + 1) = iVar6;
              *(int *)((long)plVar5 + 0xc) = iVar2;
              *plVar5 = (long)&DAT_001c9000;
              *(undefined4 *)(plVar5 + 8) = 0x201e;
              plVar5[9] = lVar7;
            }
          }
          uVar12 = *(undefined8 *)(param_1 + 8);
          lVar7 = (long)(*(int *)((long)plVar11 + 0xbc) + 4) * (ulong)*(uint *)(plVar11 + 7);
          uVar4 = FUN_001140bc(plVar11[0xb],lVar7,*(undefined4 *)(param_1 + 0x30));
          if ((int)uVar4 != 0) {
            return uVar4;
          }
          uVar4 = FUN_00112b1c(plVar11[0xb],uVar12,*(undefined4 *)((long)plVar11 + 0xbc),lVar7 + 4);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
        }
        uVar1 = *(undefined4 *)(param_1 + 0x30);
        *(int *)(plVar11 + 7) = (int)plVar11[7] + 1;
        uVar4 = FUN_00126f90(plVar11,uVar1);
        return uVar4;
      }
    }
    lVar7 = lVar7 + 1;
  } while( true );
}

