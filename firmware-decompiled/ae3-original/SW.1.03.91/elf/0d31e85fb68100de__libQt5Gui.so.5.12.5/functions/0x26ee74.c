// 功能：功能未能确认；可见调用方 QFontCache::insertEngineData。
// rea decompile_all
// name: FUN_0026ee74
// address: 0x26ee74
// body: available
// range: 0x26ee74-0x26efeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x26ef5c to 0x1e6890 <EXTERNAL>::operator< (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0026ee74(QString *param_1,QString *param_2)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  QString *pQVar4;
  ulong uVar5;
  byte bVar6;
  QString *pQVar7;
  ushort uVar8;
  ushort uVar9;
  
  if (*(double *)(param_1 + 0x20) != *(double *)(param_2 + 0x20)) {
    return (ulong)(*(double *)(param_1 + 0x20) < *(double *)(param_2 + 0x20));
  }
  if ((((byte)param_1[0x2b] ^ (byte)param_2[0x2b]) & 0x7f) == 0) {
    if ((((byte)param_1[0x2c] ^ (byte)param_2[0x2c]) & 3) == 0) {
      if (((*(ushort *)(param_1 + 0x2c) ^ *(ushort *)(param_2 + 0x2c)) & 0x3ffc) == 0) {
        bVar1 = (byte)param_2[0x2a] <= (byte)param_1[0x2a];
        if ((param_1[0x2a] == param_2[0x2a]) &&
           (bVar1 = *(ushort *)(param_2 + 0x28) <= *(ushort *)(param_1 + 0x28),
           *(ushort *)(param_1 + 0x28) == *(ushort *)(param_2 + 0x28))) {
          cVar2 = operator==(param_1,param_2);
          if (cVar2 == '\0') {
            pQVar4 = param_1;
            pQVar7 = param_2;
          }
          else {
            pQVar4 = param_1 + 8;
            pQVar7 = param_2 + 8;
            cVar2 = operator==(pQVar4,pQVar7);
            if (cVar2 != '\0') {
              if ((((byte)param_1[0x2d] ^ (byte)param_2[0x2d]) & 0xc0) == 0) {
                if ((((byte)param_1[0x2e] ^ (byte)param_2[0x2e]) & 1) == 0) {
                  if (-1 < (char)((byte)param_1[0x2b] ^ (byte)param_2[0x2b])) {
                    return 0;
                  }
                  bVar6 = (byte)param_1[0x2b] >> 7;
                  bVar3 = (byte)param_2[0x2b] >> 7;
                }
                else {
                  bVar6 = (byte)param_1[0x2e] & 1;
                  bVar3 = (byte)param_2[0x2e] & 1;
                }
              }
              else {
                bVar6 = (byte)param_1[0x2d] >> 6;
                bVar3 = (byte)param_2[0x2d] >> 6;
              }
              bVar1 = bVar3 <= bVar6;
              goto LAB_0026eec8;
            }
          }
          uVar5 = operator<(pQVar4,pQVar7);
          return uVar5;
        }
        goto LAB_0026eec8;
      }
      uVar9 = *(ushort *)(param_1 + 0x2c) >> 2 & 0xfff;
      uVar8 = *(ushort *)(param_2 + 0x2c) >> 2 & 0xfff;
    }
    else {
      uVar9 = (byte)param_1[0x2c] & 3;
      uVar8 = (byte)param_2[0x2c] & 3;
    }
  }
  else {
    uVar9 = (byte)param_1[0x2b] & 0x7f;
    uVar8 = (byte)param_2[0x2b] & 0x7f;
  }
  bVar1 = uVar8 <= uVar9;
LAB_0026eec8:
  return (ulong)!bVar1;
}

