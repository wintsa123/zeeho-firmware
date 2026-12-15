// 功能：功能未能确认；可见对 shr、mult 的调用。
// rea decompile_all
// name: dlag85
// address: 0x109be8
// body: available
// range: 0x109be8-0x109ceb inclusive
// range: 0x109cf0-0x109d93 inclusive
// range: 0x109d98-0x109ecb inclusive
// range: 0x109ed0-0x109f73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb1a9ecb9cf9b8f0b67deb5542407ba32c5d3bf1b6b1957cf9b10fee70e72b16
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dlag85(short param_1,short param_2,short param_3,short *param_4,short *param_5,short *param_6,
           short *param_7,short *param_8,short *param_9)

{
  short sVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  
  if (param_2 == 0) {
    if (param_3 == 2) {
      uVar3 = shr(*param_6,4);
      sVar1 = mult(uVar3,0x2aab);
      sVar1 = add((long)sVar1,1);
      *param_4 = sVar1;
      lVar2 = sub((long)sVar1,0x8f);
      if (0 < lVar2) {
        *param_4 = 0x8f;
      }
      *param_5 = 0;
    }
    else {
      lVar5 = (long)param_1;
      lVar2 = sub(lVar5,0xc5);
      if (lVar2 < 0) {
        uVar3 = add(lVar5,2);
        sVar1 = mult(uVar3,0x2aab);
        sVar1 = add((long)sVar1,0x13);
        *param_4 = sVar1;
        uVar3 = add((long)sVar1);
        uVar3 = add(uVar3,(long)*param_4);
        uVar3 = sub(lVar5,uVar3);
        sVar1 = add(uVar3,0x3a);
        *param_5 = sVar1;
      }
      else {
        sVar1 = sub(lVar5,0x70);
        *param_4 = sVar1;
        *param_5 = 0;
      }
      if (param_3 == 1) {
        uVar3 = add((long)*param_4);
        uVar3 = add(uVar3,(long)*param_4);
        uVar3 = add(uVar3,(long)*param_5);
        uVar3 = shl(uVar3,4);
        uVar3 = sub(uVar3,(long)*param_6);
        sVar1 = mult(uVar3,0x2000);
        *param_9 = sVar1;
        sVar1 = add((long)*param_6,(long)sVar1);
        *param_8 = sVar1;
        uVar3 = shr((int)sVar1,4);
        uVar3 = add(uVar3,1);
        sVar1 = mult(uVar3,0x2aab);
        *param_4 = sVar1;
        uVar3 = add((long)sVar1);
        uVar3 = add(uVar3,(long)*param_4);
        uVar4 = shr(*param_8,4);
        sVar1 = sub(uVar4,uVar3);
        *param_5 = sVar1;
      }
    }
    sVar1 = sub((long)*param_4,5);
    *param_7 = sVar1;
    lVar2 = sub((long)sVar1,0x14);
    if (lVar2 < 0) {
      lVar2 = 0x14;
      *param_7 = 0x14;
    }
    else {
      lVar2 = (long)*param_7;
    }
    uVar3 = add(lVar2,9);
    lVar2 = sub(uVar3,0x8f);
    if (0 < lVar2) {
      sVar1 = sub(0x8f,9);
      *param_7 = sVar1;
    }
  }
  else if (param_3 == 0) {
    uVar3 = add((long)param_1,2);
    sVar1 = mult(uVar3,0x2aab);
    uVar3 = sub((long)sVar1,1);
    sVar1 = add(uVar3,(long)*param_7);
    *param_4 = sVar1;
    uVar4 = add(uVar3,uVar3);
    uVar3 = add(uVar4,uVar3);
    uVar4 = sub((long)param_1,2);
    sVar1 = sub(uVar4,uVar3);
    *param_5 = sVar1;
  }
  else if (param_3 == 1) {
    sVar1 = add((long)*param_8,(long)*param_9);
    *param_8 = sVar1;
    uVar3 = shr((int)sVar1,4);
    uVar4 = add(uVar3,1);
    sVar1 = mult(uVar4,0x2aab);
    *param_4 = sVar1;
    uVar4 = add((long)sVar1);
    uVar4 = add(uVar4,(long)*param_4);
    sVar1 = sub(uVar3,uVar4);
    *param_5 = sVar1;
  }
  else {
    uVar3 = shr(*param_6,4);
    sVar1 = mult(uVar3,0x2aab);
    sVar1 = add((long)sVar1,1);
    *param_4 = sVar1;
    lVar2 = sub((long)sVar1,0x8f);
    if (0 < lVar2) {
      *param_4 = 0x8f;
    }
    *param_5 = 0;
  }
  uVar3 = add((long)*param_4);
  uVar3 = add(uVar3,(long)*param_4);
  uVar3 = add(uVar3,(long)*param_5);
  sVar1 = shl(uVar3,4);
  *param_6 = sVar1;
  return;
}

