// 功能：功能未能确认；检查条件 param_2 < 3。
// rea decompile_all
// name: __b64_ntop
// address: 0x109178
// body: available
// range: 0x109178-0x1092e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong __b64_ntop(byte *param_1,ulong param_2,char *param_3,ulong param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  byte *pbVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  
  if (param_2 < 3) {
    uVar11 = 0;
joined_r0x001092dc:
    uVar12 = uVar11;
    if (param_2 != 0) {
      if (param_2 == 2) {
        uVar8 = (uint)(param_1[1] >> 4);
        iVar9 = (param_1[1] & 0xf) << 2;
      }
      else {
        iVar9 = 0;
        uVar8 = 0;
      }
      uVar12 = uVar11 + 4;
      if (param_4 < uVar12) {
        return 0xffffffff;
      }
      cVar3 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
              [(int)(uVar8 + (*param_1 & 3) * 0x10)];
      param_3[uVar11] =
           "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
           [(int)(uint)(*param_1 >> 2)];
      param_3[uVar11 + 1] = cVar3;
      if (param_2 == 1) {
        param_3[uVar11 + 2] = '=';
      }
      else {
        param_3[uVar11 + 2] =
             "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[iVar9];
      }
      param_3[uVar11 + 3] = '=';
    }
    if (uVar12 < param_4) {
      param_3[uVar12] = '\0';
      return uVar12 & 0xffffffff;
    }
  }
  else {
    bVar1 = *param_1;
    bVar2 = param_1[2];
    iVar9 = (bVar1 & 3) * 0x10 + (uint)(param_1[1] >> 4);
    iVar10 = (param_1[1] & 0xf) * 4 + (uint)(bVar2 >> 6);
    if (3 < param_4) {
      uVar11 = 4;
      pcVar7 = param_3;
      pbVar6 = param_1;
      do {
        param_1 = pbVar6 + 3;
        param_2 = param_2 - 3;
        cVar3 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[iVar9];
        cVar4 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[iVar10];
        cVar5 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                [(int)(bVar2 & 0x3f)];
        *pcVar7 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                  [(int)(uint)(bVar1 >> 2)];
        pcVar7[1] = cVar3;
        pcVar7[2] = cVar4;
        pcVar7[3] = cVar5;
        if (param_2 < 3) goto joined_r0x001092dc;
        bVar1 = *param_1;
        uVar11 = uVar11 + 4;
        iVar9 = (bVar1 & 3) * 0x10 + (uint)(pbVar6[4] >> 4);
        bVar2 = pbVar6[5];
        iVar10 = (pbVar6[4] & 0xf) * 4 + (uint)(bVar2 >> 6);
        pcVar7 = pcVar7 + 4;
        pbVar6 = param_1;
      } while (uVar11 <= param_4);
    }
  }
  return 0xffffffff;
}

