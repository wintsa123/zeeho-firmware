// 功能：功能未能确认；可见对 strlen、writex 的调用。
// rea decompile_all
// name: FUN_002c9fe4
// address: 0x2c9fe4
// body: available
// range: 0x2c9fe4-0x2c9fe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002c9fe4(int param_1,char *param_2,code *param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  int iStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  int iStack_110;
  undefined1 auStack_108 [264];
  
  sVar3 = strlen(param_2);
  iVar2 = (int)sVar3;
  if (iVar2 < 0x401) {
    iStack_120 = 0x5453494c;
    iStack_11c = iVar2;
    iVar1 = writex(param_1,&iStack_120,8);
    if ((iVar1 == 0) && (iVar2 = writex(param_1,param_2,(long)iVar2), iVar2 == 0)) {
      while( true ) {
        iVar1 = readx(param_1,&iStack_120,0x14);
        iVar2 = iStack_110;
        if (iVar1 != 0) break;
        if (iStack_120 == 0x454e4f44) {
          return 0;
        }
        if (((iStack_120 != 0x544e4544) || (0x100 < iStack_110)) ||
           (iVar1 = readx(param_1,auStack_108,(long)iStack_110), iVar1 != 0)) break;
        auStack_108[iVar2] = 0;
        (*param_3)(iStack_11c,uStack_118,uStack_114,auStack_108,param_4);
      }
    }
  }
  close(param_1);
  return 0xffffffff;
}

