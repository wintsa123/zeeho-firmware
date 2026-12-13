// 功能：功能未能确认；可见对 strlen、_nc_doalloc 的调用。
// rea decompile_all
// name: FUN_0012cb24
// address: 0x12cb24
// body: available
// range: 0x12cb24-0x12cd1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0012cb24(int param_1,byte *param_2,uint param_3)

{
  long lVar1;
  byte bVar2;
  uint uVar3;
  undefined2 uVar4;
  size_t sVar5;
  char *pcVar6;
  byte *pbVar7;
  ushort **ppuVar8;
  byte *param0;
  long lVar9;
  ulong param2;
  ulong uVar10;
  
  if ((int)param_3 < 0) {
    sVar5 = strlen((char *)param_2);
    uVar10 = sVar5 & 0xffffffff;
  }
  else {
    uVar10 = (ulong)param_3;
  }
  if (param_1 < 0) {
    lVar9 = 0;
    do {
      lVar1 = lVar9 + 1;
      free((void *)(&DAT_0014b4b8)[lVar9]);
      (&DAT_0014b4b8)[lVar9] = 0;
      lVar9 = lVar1;
    } while (lVar1 != 4);
  }
  else {
    pcVar6 = (char *)_nc_doalloc((&DAT_0014b4b8)[param_1],((long)(int)uVar10 + 1) * 4);
    (&DAT_0014b4b8)[param_1] = pcVar6;
    if (pcVar6 != (char *)0x0) {
      *pcVar6 = '\"';
      param0 = (byte *)(pcVar6 + 1);
      while (uVar3 = (int)uVar10 - 1, uVar10 = (ulong)uVar3, -1 < (int)uVar3) {
        bVar2 = *param_2;
        param2 = (ulong)bVar2;
        if (bVar2 == 0) break;
        if (bVar2 == 0x22 || bVar2 == 0x5c) {
          pbVar7 = param0 + 2;
          *param0 = 0x5c;
          param0[1] = bVar2;
        }
        else if ((bVar2 < 0x80) &&
                ((ppuVar8 = __ctype_b_loc(), (short)(*ppuVar8)[param2] < 0 || (bVar2 == 0x20)))) {
          *param0 = bVar2;
          pbVar7 = param0 + 1;
        }
        else {
          if (bVar2 == 10) {
            uVar4 = 0x6e5c;
          }
          else if (bVar2 == 0xd) {
            uVar4 = 0x725c;
          }
          else if (bVar2 == 8) {
            uVar4 = 0x625c;
          }
          else {
            if (bVar2 != 0x1b) {
              if (bVar2 == 0x7f) {
                param0[0] = 0x5c;
                param0[1] = 0x5e;
                pbVar7 = param0 + 3;
                param0[2] = 0x3f;
              }
              else if ((bVar2 < 0x80) &&
                      (ppuVar8 = __ctype_b_loc(), ((*ppuVar8)[param2] >> 1 & 1) != 0)) {
                pbVar7 = param0 + 3;
                param0[0] = 0x5c;
                param0[1] = 0x5e;
                param0[2] = bVar2 + 0x40;
              }
              else {
                sprintf((char *)param0,"\\%03lo",param2);
                sVar5 = strlen((char *)param0);
                pbVar7 = param0 + sVar5;
              }
              goto LAB_0012cc60;
            }
            uVar4 = 0x655c;
          }
          *(undefined2 *)param0 = uVar4;
          pbVar7 = param0 + 2;
        }
LAB_0012cc60:
        *pbVar7 = 0;
        param_2 = param_2 + 1;
        param0 = pbVar7;
      }
      param0[0] = 0x22;
      param0[1] = 0;
      return pcVar6;
    }
  }
  return "(_nc_visbuf2n failed)";
}

