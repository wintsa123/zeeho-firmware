// 功能：功能未能确认；可见对 _setjmp 的调用。
// rea decompile_all
// name: FUN_0043a30c
// address: 0x43a30c
// body: available
// range: 0x43a30c-0x43a3f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0043a30c(undefined8 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined1 auVar7 [12];
  undefined1 auStack_1a8 [24];
  undefined4 local_160 [2];
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  __jmp_buf_tag _Stack_138;
  
  FUN_004332e0();
  uVar2 = DAT_004bdfc8;
  DAT_004bdfc8 = 0;
  uVar5 = *(undefined8 *)(DAT_004be048 + 0x38);
  uVar1 = *(undefined4 *)(DAT_004be048 + 0x40);
  iVar3 = _setjmp(&_Stack_138);
  lVar6 = DAT_004be048;
  if (iVar3 == 0) {
    *(__jmp_buf_tag **)(DAT_004be048 + 0x38) = &_Stack_138;
    uVar4 = FUN_00438d00();
    FUN_004394f0(uVar4,param_2,1,0);
  }
  *(undefined8 *)(lVar6 + 0x38) = uVar5;
  lVar6 = DAT_004be048;
  *(undefined4 *)(DAT_004be048 + 0x40) = uVar1;
  if ((*(int *)(lVar6 + 0x40) != 0) || (*(int *)(lVar6 + 0x44) == 0)) {
    DAT_004bdfc8 = uVar2;
    FUN_0043325c();
    local_158 = 0;
    local_160[0] = 0xf;
    local_150 = DAT_004bdf20;
    local_148 = DAT_004bdde0;
    FUN_0043b9a4(local_160,0,0x80);
    return *(undefined8 *)(DAT_004be058 + 8);
  }
  auVar7 = FUN_00432e1c();
  if (auVar7._0_4_ == 0) {
    return auVar7._0_8_;
  }
  DAT_004bdfe8 = 0;
  if (auVar7._8_4_ == 1) {
    lVar6 = *(long *)(DAT_004be050 + 0x1b0);
  }
  else {
    if (auVar7._8_4_ != 2) {
      lVar6 = DAT_004be048 + 0x54;
      goto LAB_0043a43c;
    }
    lVar6 = *(long *)(DAT_004be050 + 0x1d0);
  }
  lVar6 = lVar6 + 4;
LAB_0043a43c:
  FUN_00433fa8(auStack_1a8,*(undefined8 *)(DAT_004be058 + 0x18));
  uVar5 = FUN_0043a30c(lVar6,4);
  free(DAT_004bde60);
  DAT_004bde60 = (void *)FUN_00408bb4(uVar5);
  uVar5 = FUN_004336a8(auStack_1a8);
  return uVar5;
}

