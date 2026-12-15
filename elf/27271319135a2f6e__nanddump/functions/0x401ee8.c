// 功能：功能未能确认；可见对 strcpy、sprintf 的调用。
// rea decompile_all
// name: FUN_00401ee8
// address: 0x401ee8
// body: available
// range: 0x401ee8-0x40207f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7011682c3465b0f54c1f8c467cd2aeee55d1f13831dd506cdb5c4330960c2e90
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00401ee8(long param_1,ulong param_2,char *param_3,char param_4,char param_5,
                 ulonglong param_6)

{
  uint uVar1;
  int iVar2;
  ushort **ppuVar3;
  ulong uVar4;
  byte bVar5;
  uint uVar6;
  
  if (param_4 == '\0') {
    uVar1 = 0xc;
    strcpy(param_3,"  OOB Data: ");
  }
  else {
    uVar1 = sprintf(param_3,"0x%.8llx: ",param_6);
  }
  if (param_2 != 0) {
    if (0x10 < param_2) {
      param_2 = 0x10;
    }
    uVar4 = 0;
    while ((uVar4 < param_2 && (uVar1 + 3 < 0x51))) {
      bVar5 = *(byte *)(param_1 + uVar4);
      uVar4 = (ulong)((int)uVar4 + 1);
      param_3[uVar1] = "0123456789abcdef"[bVar5 >> 4];
      param_3[uVar1 + 1] = "0123456789abcdef"[(ulong)bVar5 & 0xf];
      param_3[uVar1 + 2] = ' ';
      uVar1 = uVar1 + 3;
    }
    uVar1 = uVar1 - ((int)uVar4 != 0);
    if (param_5 != '\0') {
      uVar6 = 0x3d - uVar1;
      if (uVar6 == 0) {
        uVar6 = 1;
      }
      iVar2 = sprintf(param_3 + uVar1,"%*s",(ulong)uVar6," ");
      uVar6 = iVar2 + uVar1 + 1;
      uVar4 = 0;
      param_3[iVar2 + uVar1] = '|';
      do {
        if (0x4f < uVar6 + 2) break;
        bVar5 = *(byte *)(param_1 + uVar4);
        if ((char)bVar5 < '\0') {
          bVar5 = 0x2e;
        }
        else {
          ppuVar3 = __ctype_b_loc();
          if (((*ppuVar3)[bVar5] & 0x4000) == 0) {
            bVar5 = 0x2e;
          }
        }
        param_3[uVar6] = bVar5;
        uVar6 = uVar6 + 1;
        uVar4 = uVar4 + 1;
      } while (param_2 != uVar4);
      uVar1 = uVar6 + 1;
      param_3[uVar6] = '|';
    }
  }
  param_3[uVar1] = '\n';
  param_3[uVar1 + 1] = '\0';
  return;
}

