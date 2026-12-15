// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001200d4
// address: 0x1200d4
// body: available
// range: 0x1200d4-0x12020f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12020c to 0x1049d0 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001200d4(void *param_1,undefined8 param_2,undefined8 param_3,long param_4,long param_5,
                 long param_6,long param_7,long param_8)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  undefined1 auStack_140 [320];
  
  FUN_001244c4(param_1,param_2,auStack_140);
  FUN_00123ef4(param_1,auStack_140,param_3);
  FUN_001254e8(param_1,param_3,auStack_140);
  lVar4 = 0;
  do {
    lVar1 = (long)param_1 + lVar4 * 0x28 + 0xf0;
    FUN_001235c8(param_1,auStack_140 + lVar4 * 0x28,lVar1,(long)param_1 + 0x296,lVar1,
                 param_4 + lVar4,param_5 + lVar4);
    FUN_0012488c((long)param_1 + 0x296,param_7 + lVar4,param_6 + lVar4,param_8 + lVar4 * 0xd);
    lVar2 = 0;
    do {
      iVar3 = (int)*(short *)((long)param_1 + lVar2 + 0x296) + (int)*(short *)(lVar1 + lVar2);
      if (iVar3 < -0x8000) {
        iVar3 = -0x8000;
      }
      if (0x7fff < iVar3) {
        iVar3 = 0x7fff;
      }
      *(short *)(lVar1 + lVar2) = (short)iVar3;
      lVar2 = lVar2 + 2;
    } while (lVar2 != 0x50);
    lVar4 = lVar4 + 2;
  } while (lVar4 != 8);
  memcpy(param_1,(void *)((long)param_1 + 0x140),0xf0);
  return;
}

