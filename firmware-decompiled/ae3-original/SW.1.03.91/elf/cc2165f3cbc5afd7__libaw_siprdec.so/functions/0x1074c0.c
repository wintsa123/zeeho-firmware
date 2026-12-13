// 功能：功能未能确认；可见对 sub、add 的调用。
// rea decompile_all
// name: dlag5
// address: 0x1074c0
// body: available
// range: 0x1074c0-0x1075fb inclusive
// range: 0x107600-0x107703 inclusive
// range: 0x107708-0x107753 inclusive
// range: 0x107758-0x1077af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb1a9ecb9cf9b8f0b67deb5542407ba32c5d3bf1b6b1957cf9b10fee70e72b16
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dlag5(short param_1,short param_2,short param_3,short *param_4,short *param_5,short *param_6,
          short *param_7,short *param_8)

{
  int iVar1;
  short sVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  
  iVar1 = (int)param_3;
  if (param_2 == 0 || param_2 == 0x60) {
    if (iVar1 == 2) {
      *param_7 = 0x30;
    }
    else {
      lVar6 = (long)param_1;
      lVar3 = sub(lVar6,0xc5);
      if (lVar3 < 0) {
        uVar4 = add(lVar6,2);
        sVar2 = mult(uVar4,0x2aab);
        sVar2 = add((long)sVar2,0x13);
        *param_4 = sVar2;
        uVar4 = add((long)sVar2);
        uVar4 = add(uVar4,(long)*param_4);
        uVar4 = sub(lVar6,uVar4);
        sVar2 = add(uVar4,0x3a);
        *param_5 = sVar2;
      }
      else {
        sVar2 = sub(lVar6,0x70);
        *param_4 = sVar2;
        *param_5 = 0;
      }
      if (param_2 == 0 && iVar1 == 1) {
        uVar4 = add((long)*param_4);
        uVar4 = add(uVar4,(long)*param_4);
        uVar4 = add(uVar4,(long)*param_5);
        uVar4 = shl(uVar4,4);
        uVar4 = sub(uVar4,(long)*param_6);
        sVar2 = mult(uVar4,0x1555);
        *param_7 = sVar2;
      }
    }
    sVar2 = sub((long)*param_4,5);
    *param_8 = sVar2;
    lVar3 = sub((long)sVar2,0x14);
    if (lVar3 < 0) {
      lVar3 = 0x14;
      *param_8 = 0x14;
    }
    else {
      lVar3 = (long)*param_8;
    }
    uVar4 = add(lVar3,9);
    lVar3 = sub(uVar4,0x8f);
    if (0 < lVar3) {
      sVar2 = sub(0x8f,9);
      *param_8 = sVar2;
    }
  }
  else {
    uVar4 = add((long)param_1,2);
    sVar2 = mult(uVar4,0x2aab);
    uVar4 = sub((long)sVar2,1);
    sVar2 = add(uVar4,(long)*param_8);
    *param_4 = sVar2;
    uVar5 = add(uVar4,uVar4);
    uVar4 = add(uVar5,uVar4);
    uVar5 = sub((long)param_1,2);
    sVar2 = sub(uVar5,uVar4);
    *param_5 = sVar2;
  }
  if ((iVar1 - 1U & 0xffff) < 2) {
    sVar2 = add((long)*param_6,(long)*param_7);
    *param_6 = sVar2;
    uVar4 = shr((int)sVar2,4);
    uVar5 = add(uVar4,1);
    sVar2 = mult(uVar5,0x2aab);
    *param_4 = sVar2;
    uVar5 = add((long)sVar2);
    uVar5 = add(uVar5,(long)*param_4);
    sVar2 = sub(uVar4,uVar5);
    *param_5 = sVar2;
    lVar3 = sub((long)*param_4,0x8f);
    if (0 < lVar3) {
      *param_4 = 0x8f;
      return;
    }
  }
  else {
    uVar4 = add((long)*param_4);
    uVar4 = add(uVar4,(long)*param_4);
    uVar4 = add(uVar4,(long)*param_5);
    sVar2 = shl(uVar4,4);
    *param_6 = sVar2;
  }
  return;
}

