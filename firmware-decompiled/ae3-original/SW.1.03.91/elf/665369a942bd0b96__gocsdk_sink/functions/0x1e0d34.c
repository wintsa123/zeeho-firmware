// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_001e0d34
// address: 0x1e0d34
// body: available
// range: 0x1e0d34-0x1e1003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e0d34(long param_1,undefined8 param_2,short param_3,undefined4 param_4,
                 undefined8 param_5)

{
  short sVar1;
  int iVar2;
  undefined2 uVar3;
  short sVar4;
  short sVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = 0;
  local_8 = 0;
  local_c = 0;
  memmove((void *)(param_1 + 0x36c2),(void *)(param_1 + 0x36c0),0x7e);
  uVar3 = FUN_001e0548(param_4,(long)*(short *)(param_1 + 0x36bc));
  *(undefined2 *)(param_1 + 0x36c0) = uVar3;
  (*WebRtcAecm_CalcLinearEnergies)(param_1,param_2,param_5,&local_c,&local_4,&local_8);
  memmove((void *)(param_1 + 0x3744),(void *)(param_1 + 0x3742),0x7e);
  memmove((void *)(param_1 + 0x37c4),(void *)(param_1 + 0x37c2),0x7e);
  uVar6 = FUN_001e0548(local_c,(int)param_3);
  iVar2 = (int)(short)uVar6;
  *(short *)(param_1 + 0x3740) = (short)uVar6;
  iVar7 = param_3 + 0xc;
  uVar3 = FUN_001e0548(local_4,iVar7);
  *(undefined2 *)(param_1 + 0x3742) = uVar3;
  uVar3 = FUN_001e0548(local_8,iVar7);
  *(undefined2 *)(param_1 + 0x37c2) = uVar3;
  if (0x401 < iVar2) {
    sVar1 = *(short *)(param_1 + 0x436e);
    if (sVar1 == 0) {
      uVar9 = 2;
      uVar8 = 8;
      uVar10 = 2;
    }
    else {
      uVar9 = 3;
      uVar8 = 0xb;
      uVar10 = 4;
    }
    sVar4 = FUN_001e0cd0(*(undefined2 *)(param_1 + 0x435c),uVar6,uVar8,uVar9);
    *(short *)(param_1 + 0x435c) = sVar4;
    sVar5 = FUN_001e0cd0(*(undefined2 *)(param_1 + 0x435e),uVar6,uVar10,0xb);
    *(short *)(param_1 + 0x435e) = sVar5;
    *(short *)(param_1 + 0x4360) = sVar5 - sVar4;
    if ((short)(0xa00 - sVar4) < 1) {
      sVar5 = 0;
    }
    else {
      sVar5 = (short)((short)(0xa00 - sVar4) * 0xe6 >> 9);
    }
    if (sVar1 == 0 || 0x400 < *(short *)(param_1 + 0x436c)) {
      *(short *)(param_1 + 0x4362) = sVar4 + sVar5 + 0xe6;
    }
    else {
      sVar1 = *(short *)(param_1 + 0x4362);
      if (iVar2 < sVar1) {
        *(short *)(param_1 + 0x4362) =
             sVar1 + (short)((iVar2 + (short)(sVar5 + 0xe6)) - (int)sVar1 >> 6);
        *(undefined2 *)(param_1 + 0x436c) = 0;
      }
      else {
        *(short *)(param_1 + 0x436c) = *(short *)(param_1 + 0x436c) + 1;
      }
    }
    *(short *)(param_1 + 0x4364) = *(short *)(param_1 + 0x4362) + 0x100;
  }
  if (*(short *)(param_1 + 0x4362) < *(short *)(param_1 + 0x3740)) {
    if (*(short *)(param_1 + 0x436e) == 0 || 0x3a1 < *(short *)(param_1 + 0x4360)) {
      *(undefined4 *)(param_1 + 0x4368) = 1;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x4368) = 0;
  }
  if (((*(int *)(param_1 + 0x4368) != 0) && (*(int *)(param_1 + 0x10) != 0)) &&
     (*(undefined4 *)(param_1 + 0x10) = 0,
     *(short *)(param_1 + 0x36c0) < *(short *)(param_1 + 0x3742))) {
    for (iVar7 = 0; iVar7 < 0x41; iVar7 = iVar7 + 1) {
      *(short *)(*(long *)(param_1 + 0x3e88) + (long)iVar7 * 2) =
           *(short *)(*(long *)(param_1 + 0x3e88) + (long)iVar7 * 2) >> 3;
    }
    *(short *)(param_1 + 0x3742) = *(short *)(param_1 + 0x3742) + -0x300;
    *(undefined4 *)(param_1 + 0x10) = 1;
  }
  return;
}

