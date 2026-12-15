// 功能：功能未能确认；可见调用方 QFontEngineMulti::createMultiFontEngine。
// rea decompile_all
// name: FUN_00271404
// address: 0x271404
// body: available
// range: 0x271404-0x2715eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x27154c to 0x1e6890 <EXTERNAL>::operator< (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00271404(QString *param_1,QString *param_2)

{
  QString QVar1;
  QString QVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  char cVar6;
  byte bVar7;
  QString *pQVar8;
  ulong uVar9;
  byte bVar10;
  QString *pQVar11;
  ushort uVar12;
  ushort uVar13;
  
  QVar1 = param_1[0x31];
  QVar2 = param_2[0x31];
  if ((((byte)QVar1 ^ (byte)QVar2) & 0xfe) != 0) {
    return (ulong)((byte)QVar1 >> 1 < (byte)QVar2 >> 1);
  }
  if (QVar1 == QVar2) {
    if (((byte)QVar1 & 1) != 0) {
      iVar3 = *(int *)(*(long *)(param_1 + 0x10) + 0xc) - *(int *)(*(long *)(param_1 + 0x10) + 8);
      iVar4 = *(int *)(*(long *)(param_2 + 0x10) + 0xc) - *(int *)(*(long *)(param_2 + 0x10) + 8);
      if (iVar4 != iVar3) {
        return (ulong)(iVar3 <= iVar4);
      }
    }
    if (*(double *)(param_1 + 0x20) != *(double *)(param_2 + 0x20)) {
      return (ulong)(*(double *)(param_1 + 0x20) < *(double *)(param_2 + 0x20));
    }
    if ((((byte)param_1[0x2b] ^ (byte)param_2[0x2b]) & 0x7f) == 0) {
      if ((((byte)param_1[0x2c] ^ (byte)param_2[0x2c]) & 3) == 0) {
        if (((*(ushort *)(param_1 + 0x2c) ^ *(ushort *)(param_2 + 0x2c)) & 0x3ffc) == 0) {
          bVar5 = (byte)param_2[0x2a] <= (byte)param_1[0x2a];
          if ((param_1[0x2a] == param_2[0x2a]) &&
             (bVar5 = *(ushort *)(param_2 + 0x28) <= *(ushort *)(param_1 + 0x28),
             *(ushort *)(param_1 + 0x28) == *(ushort *)(param_2 + 0x28))) {
            cVar6 = operator==(param_1,param_2);
            if (cVar6 == '\0') {
              pQVar8 = param_1;
              pQVar11 = param_2;
            }
            else {
              pQVar8 = param_1 + 8;
              pQVar11 = param_2 + 8;
              cVar6 = operator==(pQVar8,pQVar11);
              if (cVar6 != '\0') {
                if ((((byte)param_1[0x2d] ^ (byte)param_2[0x2d]) & 0xc0) == 0) {
                  if ((((byte)param_1[0x2e] ^ (byte)param_2[0x2e]) & 1) == 0) {
                    if (-1 < (char)((byte)param_1[0x2b] ^ (byte)param_2[0x2b])) {
                      return 0;
                    }
                    bVar10 = (byte)param_1[0x2b] >> 7;
                    bVar7 = (byte)param_2[0x2b] >> 7;
                  }
                  else {
                    bVar10 = (byte)param_1[0x2e] & 1;
                    bVar7 = (byte)param_2[0x2e] & 1;
                  }
                }
                else {
                  bVar10 = (byte)param_1[0x2d] >> 6;
                  bVar7 = (byte)param_2[0x2d] >> 6;
                }
                return (ulong)(bVar10 < bVar7);
              }
            }
            uVar9 = operator<(pQVar8,pQVar11);
            return uVar9;
          }
          goto LAB_0027143c;
        }
        uVar13 = *(ushort *)(param_1 + 0x2c) >> 2 & 0xfff;
        uVar12 = *(ushort *)(param_2 + 0x2c) >> 2 & 0xfff;
      }
      else {
        uVar13 = (byte)param_1[0x2c] & 3;
        uVar12 = (byte)param_2[0x2c] & 3;
      }
    }
    else {
      uVar13 = (byte)param_1[0x2b] & 0x7f;
      uVar12 = (byte)param_2[0x2b] & 0x7f;
    }
  }
  else {
    uVar13 = (byte)QVar1 & 1;
    uVar12 = (byte)QVar2 & 1;
  }
  bVar5 = uVar12 <= uVar13;
LAB_0027143c:
  return (ulong)!bVar5;
}

