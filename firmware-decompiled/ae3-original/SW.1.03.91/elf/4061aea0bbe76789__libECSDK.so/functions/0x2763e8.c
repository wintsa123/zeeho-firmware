// 功能：功能未能确认；检查 param_2 与掩码 0xffffff80 按位与的结果是否为零。
// rea decompile_all
// name: utf8rchr
// address: 0x2763e8
// body: available
// range: 0x2763e8-0x276523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * utf8rchr(byte *param_1,ulong param_2)

{
  byte *pbVar1;
  long lVar2;
  byte *pbVar3;
  byte bVar4;
  long lVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  byte abStack_7 [7];
  
  bVar4 = *param_1;
  uVar6 = (uint)bVar4;
  abStack_7[3] = 0;
  if ((uint)param_2 == 0) {
    while (bVar4 != 0) {
      param_1 = param_1 + 1;
      bVar4 = *param_1;
    }
  }
  else {
    uVar8 = (uint)param_2 & 0xff;
    if ((param_2 & 0xffffff80) != 0) {
      if ((param_2 & 0xfffff800) == 0) {
        uVar8 = (uint)(param_2 >> 6) & 0xff | 0xc0;
      }
      else if ((param_2 & 0xffff0000) == 0) {
        uVar8 = (uint)(param_2 >> 0xc) & 0xff | 0xe0;
      }
      else {
        uVar8 = (uint)(param_2 >> 0x12) & 0xf | 0xf0;
      }
    }
    pbVar3 = param_1;
    param_1 = (byte *)0x0;
    while (pbVar7 = pbVar3, uVar6 != 0) {
      if (uVar8 == uVar6) {
        lVar5 = 0;
        do {
          lVar2 = lVar5 + 1;
          pbVar3 = pbVar7 + lVar2;
          uVar6 = (uint)pbVar7[lVar2];
          pbVar1 = abStack_7 + lVar5;
          lVar5 = lVar2;
        } while (uVar6 == *pbVar1);
        if (*pbVar1 == 0) {
          param_1 = pbVar7;
        }
        else {
          if (uVar6 != 0) {
            pbVar7 = pbVar3;
            goto LAB_002764d8;
          }
        }
      }
      else if (uVar8 == 0) {
        pbVar3 = pbVar7;
        param_1 = pbVar7;
      }
      else {
LAB_002764d8:
        do {
          pbVar7 = pbVar7 + 1;
          uVar6 = (uint)*pbVar7;
        } while ((uVar6 & 0xc0) == 0x80);
        pbVar3 = pbVar7;
      }
    }
  }
  return param_1;
}

