// 功能：功能未能确认；可见对 add、mult 的调用。
// rea decompile_all
// name: dec_lag3
// address: 0x1085d8
// body: available
// range: 0x1085d8-0x10868b inclusive
// range: 0x108690-0x10870b inclusive
// range: 0x108710-0x108743 inclusive
// range: 0x108748-0x1087c3 inclusive
// range: 0x1087c8-0x1087df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb1a9ecb9cf9b8f0b67deb5542407ba32c5d3bf1b6b1957cf9b10fee70e72b16
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int dec_lag3(short param_1,short param_2,short param_3,short param_4,undefined2 *param_5,
            short *param_6,short *param_7,short param_8)

{
  short sVar1;
  undefined2 uVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  int iVar7;
  
  if (param_8 != 0) {
    sVar1 = add((long)*param_6,1);
    *param_6 = sVar1;
    *param_5 = 0;
    return (int)sVar1;
  }
  if (param_4 == 0) {
    if (param_1 < 0x186) {
      uVar3 = add((long)param_1,2);
      sVar1 = mult(uVar3,0x2aab);
      uVar3 = add((long)sVar1,0x1d);
      iVar7 = (int)(short)uVar3;
      uVar6 = shl(iVar7,1);
      uVar6 = add(uVar3,uVar6);
      uVar6 = sub((long)param_1,uVar6);
      uVar2 = add(uVar6,0x58);
      *param_5 = uVar2;
    }
    else {
      uVar3 = sub((long)param_1,0xe6);
      iVar7 = (int)(short)uVar3;
      *param_5 = 0;
    }
    sVar1 = sub(uVar3,10);
    if (param_2 <= sVar1) {
      param_2 = sVar1;
    }
    *param_7 = param_2;
    lVar4 = add((long)param_2,0x13);
    if (param_3 < lVar4) {
      sVar1 = sub((long)param_3,0x13);
      *param_7 = sVar1;
      *param_6 = (short)iVar7;
    }
    else {
      *param_6 = (short)iVar7;
    }
  }
  else if (param_1 < 0x3e) {
    uVar3 = add((long)param_1,2);
    sVar1 = mult(uVar3,0x2aab);
    uVar5 = sub((long)sVar1,1);
    sVar1 = add(uVar5,(long)*param_7);
    iVar7 = (int)sVar1;
    uVar3 = shl(uVar5 & 0xffffffff,1);
    uVar3 = add(uVar5,uVar3);
    uVar3 = add(2,uVar3);
    uVar2 = sub((long)param_1,uVar3);
    *param_5 = uVar2;
    *param_6 = sVar1;
  }
  else {
    sVar1 = add((long)*param_6,1);
    *param_5 = 0;
    iVar7 = (int)sVar1;
    *param_6 = sVar1;
  }
  return iVar7;
}

