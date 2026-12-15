// 功能：功能未能确认；可见对 __snprintf_chk、calloc 的调用。
// rea decompile_all
// name: FUN_0011b320
// address: 0x11b320
// body: available
// range: 0x11b320-0x11b52f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011b320(long param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  undefined8 uVar9;
  short local_218;
  short local_216;
  short local_214;
  short local_212;
  undefined4 local_210;
  uint local_20c;
  float local_208;
  float local_204;
  undefined1 auStack_200 [512];
  
  iVar6 = FUN_0012c820(param_1,&DAT_00146999,&local_20c,&local_218,&local_216,&local_208);
  __snprintf_chk((double)local_208,auStack_200,0x200,1,0x200,&DAT_0014699e);
  pcVar1 = "OneShot";
  if ((local_20c & 1) == 0) {
    pcVar1 = "Loop";
  }
  pcVar2 = "RootNoteValid";
  if ((local_20c & 2) == 0) {
    pcVar2 = "RootNoteInvalid";
  }
  pcVar3 = "StretchOn";
  if ((local_20c & 4) == 0) {
    pcVar3 = "StretchOff";
  }
  pcVar4 = "DiskBased";
  if ((local_20c & 8) == 0) {
    pcVar4 = "RAMBased";
  }
  pcVar5 = "??On";
  if ((local_20c & 0x10) == 0) {
    pcVar5 = "??Off";
  }
  FUN_0012b2d0(param_1,"  Flags     : 0x%04x (%s,%s,%s,%s,%s)\n",local_20c,pcVar1,pcVar2,pcVar3,
               pcVar4,pcVar5);
  FUN_0012b2d0(param_1,"  Root note : 0x%x\n  ????      : 0x%04x\n  ????      : %s\n",
               (long)local_218,(long)local_216,auStack_200);
  iVar7 = FUN_0012c820(param_1,&DAT_00146999,&local_210,&local_214,&local_212,&local_204);
  __snprintf_chk((double)local_204,auStack_200,0x200,1,0x200,&DAT_0014699e);
  FUN_0012b2d0(param_1,"  Beats     : %d\n  Meter     : %d/%d\n  Tempo     : %s\n",local_210,
               (long)local_212,(long)local_214,auStack_200);
  FUN_0012c820(param_1,&DAT_00142dbd,((param_2 + 1U & 0xfffffffe) - iVar6) - iVar7);
  psVar8 = calloc(1,0x2c);
  *(short **)(param_1 + 0x2ff0) = psVar8;
  if (psVar8 == (short *)0x0) {
    uVar9 = 0x11;
  }
  else {
    *psVar8 = local_212;
    psVar8[1] = local_214;
    *(uint *)(psVar8 + 2) = ((local_20c & 1) == 0) + 800;
    *(undefined4 *)(psVar8 + 4) = local_210;
    *(float *)(psVar8 + 6) = local_204;
    iVar6 = (int)local_218;
    if ((local_20c & 2) == 0) {
      iVar6 = -1;
    }
    *(int *)(psVar8 + 8) = iVar6;
    uVar9 = 0;
  }
  return uVar9;
}

