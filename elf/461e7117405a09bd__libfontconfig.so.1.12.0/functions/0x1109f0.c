// 功能：功能未能确认；可见对 FcRangeGetDouble、FcPatternIterGetValue 的调用。
// rea decompile_all
// name: FcDefaultSubstitute
// address: 0x1109f0
// body: available
// range: 0x1109f0-0x110de7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FcDefaultSubstitute(undefined8 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  double dVar5;
  double local_48;
  double local_40;
  double local_38;
  undefined1 auStack_30 [16];
  double local_20;
  double local_18;
  double local_10;
  undefined8 uStack_8;
  
  iVar2 = FUN_0011c914(param_1,auStack_30,8);
  if (iVar2 == 0) {
    FUN_0011bdf8(param_1,8,0x50);
  }
  iVar2 = FUN_0011c914(param_1,auStack_30,7);
  if (iVar2 == 0) {
    FUN_0011bdf8(param_1,7,0);
  }
  iVar2 = FUN_0011c914(param_1,auStack_30,9);
  if (iVar2 == 0) {
    FUN_0011bdf8(param_1,9,100);
  }
  lVar4 = 0;
  do {
    uVar1 = *(undefined4 *)((long)&DAT_00124b60 + lVar4);
    iVar2 = FUN_0011c914(param_1,auStack_30,uVar1);
    if (iVar2 == 0) {
      FUN_0011bee8(param_1,uVar1,*(undefined4 *)((long)&DAT_00124b64 + lVar4));
    }
    lVar4 = lVar4 + 8;
  } while (lVar4 != 0x40);
  iVar2 = FUN_0011c164(param_1,10,0,&local_40);
  if (iVar2 != 0) {
    iVar2 = FUN_0011c408(param_1,10,0,&local_38);
    if ((iVar2 == 0) && (iVar2 = FcRangeGetDouble(local_38,&local_20,&local_10), iVar2 != 0)) {
      local_40 = (local_20 + local_10) * 0.5;
    }
    else {
      local_40 = 12.0;
    }
  }
  iVar2 = FUN_0011c164(param_1,0x1c,0,&local_38);
  if (iVar2 != 0) {
    local_38 = 1.0;
  }
  iVar2 = FUN_0011c164(param_1,0x1a,0,&local_48);
  if (iVar2 != 0) {
    local_48 = 75.0;
  }
  iVar2 = FUN_0011c914(param_1,auStack_30,0xc);
  if (iVar2 == 0) {
    FUN_0011bca8(param_1,0x1c);
    FUN_0011be44(local_38,param_1,0x1c);
    dVar5 = local_40 * local_38;
    FUN_0011bca8(param_1,0x1a);
    FUN_0011be44(local_48,param_1,0x1a);
    FUN_0011be44((local_48 / 72.0) * dVar5,param_1,0xc);
  }
  else {
    FcPatternIterGetValue(param_1,auStack_30,0,&local_20,0);
    local_40 = ((local_18 / local_48) * 72.0) / local_38;
  }
  FUN_0011bca8(param_1,10);
  FUN_0011be44(local_40,param_1,10);
  iVar2 = FUN_0011c914(param_1,auStack_30,0x23);
  if (iVar2 == 0) {
    FUN_0011bdf8(param_1,0x23,0x7fffffff);
  }
  iVar2 = FUN_0011c914(param_1,auStack_30,0x10);
  if (iVar2 == 0) {
    FUN_0011bdf8(param_1,0x10,3);
  }
  iVar2 = FUN_0011c914(param_1,auStack_30,0x2a);
  if (iVar2 == 0) {
    uVar3 = FUN_001107a0();
    FUN_0011be88(param_1,0x2a,uVar3);
  }
  FUN_0011c034(param_1,0x2a,0,&local_10);
  iVar2 = FUN_0011c914(param_1,auStack_30,2);
  if (iVar2 == 0) {
    FUN_0011bc1c(param_1,2,local_10,uStack_8,1);
    FUN_0011bae0(param_1,2,3,"en-us",0,1);
  }
  iVar2 = FUN_0011c914(param_1,auStack_30,4);
  if (iVar2 == 0) {
    FUN_0011bc1c(param_1,4,local_10,uStack_8,1);
    FUN_0011bae0(param_1,4,3,"en-us",0,1);
  }
  iVar2 = FUN_0011c914(param_1,auStack_30,6);
  if (iVar2 == 0) {
    FUN_0011bc1c(param_1,6,local_10,uStack_8,1);
    FUN_0011bae0(param_1,6,3,"en-us",0,1);
  }
  iVar2 = FUN_0011c034(param_1,0x2c,0,&local_20);
  if ((iVar2 == 1) && (lVar4 = FUN_00110808(), lVar4 != 0)) {
    FUN_0011be88(param_1,0x2c,lVar4);
  }
  return;
}

