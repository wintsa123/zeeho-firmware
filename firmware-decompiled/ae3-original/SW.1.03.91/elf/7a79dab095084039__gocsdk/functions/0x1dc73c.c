// 功能：功能未能确认；函数体调用了 FUN_001f5958。
// rea decompile_all
// name: FUN_001dc73c
// address: 0x1dc73c
// body: available
// range: 0x1dc73c-0x1dc84f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2 FUN_001dc73c(long param_1)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0x4368) == 0) {
    iVar4 = 0;
  }
  else {
    uVar1 = *(short *)(param_1 + 0x36c0) - *(short *)(param_1 + 0x37c2);
    uVar2 = (short)uVar1 >> 0xf;
    iVar4 = (int)(short)((uVar1 ^ uVar2) - uVar2);
    if (iVar4 < 400) {
      if (iVar4 < 200) {
        sVar3 = FUN_001f5958(*(short *)(param_1 + 0x437a) * iVar4 + 100,200);
        iVar4 = (int)(short)(*(short *)(param_1 + 0x4376) - sVar3);
      }
      else {
        sVar3 = FUN_001f5958((int)*(short *)(param_1 + 0x437c) * (400 - iVar4) + 100,200);
        iVar4 = (int)(short)(*(short *)(param_1 + 0x4378) + sVar3);
      }
    }
    else {
      iVar4 = (int)*(short *)(param_1 + 0x4378);
    }
  }
  iVar5 = (int)*(short *)(param_1 + 0x4374);
  if (*(short *)(param_1 + 0x4374) < iVar4) {
    iVar5 = iVar4;
  }
  *(short *)(param_1 + 0x4374) = (short)iVar4;
  sVar3 = *(short *)(param_1 + 0x4372);
  if (iVar5 < sVar3) {
    *(short *)(param_1 + 0x4372) = sVar3 + (short)(iVar5 - sVar3 >> 4);
  }
  else {
    *(short *)(param_1 + 0x4372) = sVar3 + (short)(iVar5 - sVar3 >> 4);
  }
  return *(undefined2 *)(param_1 + 0x4372);
}

