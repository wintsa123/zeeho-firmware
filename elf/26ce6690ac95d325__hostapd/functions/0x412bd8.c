// 功能：功能未能确认；可见将 1 写入 lVar10 偏移 0x26 处的操作。
// rea decompile_all
// name: FUN_00412bd8
// address: 0x412bd8
// body: available
// range: 0x412bd8-0x412d8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x412bf0 to 0x427ff0 FUN_00427ff0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x412c98 to 0x427ff0 FUN_00427ff0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00412bd8(long *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  char *pcVar9;
  long lVar10;
  
  if (*(char *)(param_1[1] + 0x25) != '\0') {
    FUN_00427ff0(3,"ACS: Channel was already set to %d");
    return;
  }
  lVar10 = *param_1;
  if (*(long *)(lVar10 + 0x890) == 0) {
    lVar6 = 0;
    do {
      if (*(int *)(lVar10 + 0x888) <= (int)lVar6) goto LAB_00412c4c;
      lVar7 = lVar6 * 0x88;
      lVar6 = lVar6 + 1;
    } while (*(int *)(*(long *)(lVar10 + 0x880) + lVar7) != *(int *)(param_2 + 8));
    *(long *)(lVar10 + 0x890) = *(long *)(lVar10 + 0x880) + lVar7;
LAB_00412c4c:
    if (*(long *)(lVar10 + 0x890) != 0) goto LAB_00412c9c;
    pcVar9 = "driver selected to bad hw_mode";
LAB_00412c5c:
    FUN_00428a48(param_1,0,1,4,pcVar9);
  }
  else {
LAB_00412c9c:
    uVar5 = FUN_00461f5c(param_1,*param_2);
    *(undefined4 *)(lVar10 + 0x8b0) = uVar5;
    bVar1 = *param_2;
    if (bVar1 == 0) {
      pcVar9 = "driver switched to bad channel";
      goto LAB_00412c5c;
    }
    lVar10 = param_1[1];
    *(byte *)(lVar10 + 0x25) = bVar1;
    *(undefined1 *)(lVar10 + 0x26) = 1;
    bVar2 = param_2[1];
    if (bVar2 == 0) {
      *(undefined4 *)(lVar10 + 0x130) = 0;
LAB_00412cdc:
      if (*(int *)(*(long *)(*param_1 + 0x18) + 0x144) != 0) {
        *(undefined2 *)(lVar10 + 0x14c) = 0;
        *(undefined1 *)(lVar10 + 0x14e) = 0;
        if (*(short *)(param_2 + 4) == 0x50) {
          *(byte *)(lVar10 + 0x14d) = param_2[2];
          uVar3 = 1;
        }
        else {
          if (*(short *)(param_2 + 4) != 0xa0) goto LAB_00412cec;
          bVar1 = param_2[3];
          *(byte *)(lVar10 + 0x14d) = param_2[2];
          if (bVar1 == 0) {
            uVar3 = 2;
          }
          else {
            *(byte *)(lVar10 + 0x14e) = bVar1;
            uVar3 = 3;
          }
        }
        *(undefined1 *)(lVar10 + 0x14c) = uVar3;
      }
LAB_00412cec:
      uVar8 = 0;
      goto LAB_00412c74;
    }
    if (bVar1 >= bVar2 && bVar1 != bVar2) {
      uVar5 = 0xffffffff;
LAB_00412d00:
      *(undefined4 *)(lVar10 + 0x130) = uVar5;
      goto LAB_00412cdc;
    }
    if (bVar1 < bVar2) {
      uVar5 = 1;
      goto LAB_00412d00;
    }
    FUN_00427ff0(5,"Invalid secondary channel!");
  }
  uVar8 = 1;
LAB_00412c74:
  iVar4 = FUN_00462630(*param_1,uVar8);
  if (iVar4 == 0) {
    return;
  }
  FUN_00427ff0(5,"ACS: Possibly channel configuration is invalid");
  return;
}

