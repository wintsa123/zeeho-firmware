// 功能：功能未能确认；可见对 NAN、QFontDatabase::parseFontName 的调用。
// rea decompile_all
// name: FUN_0026be94
// address: 0x26be94
// body: available
// range: 0x26be94-0x26c077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0026be94(QString *param_1,QString *param_2)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  double dVar4;
  double dVar5;
  undefined8 *local_20;
  undefined8 *local_18;
  undefined8 *local_10;
  undefined8 *local_8;
  
  dVar5 = *(double *)(param_1 + 0x20);
  if ((dVar5 == -1.0) || (dVar4 = *(double *)(param_2 + 0x20), dVar4 == -1.0)) {
    if (*(double *)(param_1 + 0x18) == -1.0) {
      return '\0';
    }
    if (*(double *)(param_2 + 0x18) == -1.0) {
      return '\0';
    }
    bVar1 = *(double *)(param_1 + 0x18) == *(double *)(param_2 + 0x18);
  }
  else {
    bVar1 = false;
    if (!NAN(dVar5) && !NAN(dVar4)) {
      bVar1 = dVar5 == dVar4;
    }
  }
  if (((bVar1) &&
      (((((byte)param_1[0x2e] & 1) != 0 || (((byte)param_2[0x2e] & 1) != 0)) ||
       (-1 < (char)((byte)param_1[0x2b] ^ (byte)param_2[0x2b]))))) &&
     ((((*(ushort *)(param_1 + 0x2c) & 0x3ffc) == 0 || ((*(ushort *)(param_2 + 0x2c) & 0x3ffc) == 0)
       ) || (((*(ushort *)(param_1 + 0x2c) ^ *(ushort *)(param_2 + 0x2c)) & 0x3ffc) == 0)))) {
    local_20 = &QArrayData::shared_null;
    local_18 = &QArrayData::shared_null;
    local_10 = &QArrayData::shared_null;
    local_8 = &QArrayData::shared_null;
    QFontDatabase::parseFontName(param_1,(QString *)&local_18,(QString *)&local_20);
    QFontDatabase::parseFontName(param_2,(QString *)&local_8,(QString *)&local_10);
    if (((((*(uint *)(param_1 + 0x28) & 0xffffff) == (*(uint *)(param_2 + 0x28) & 0xffffff)) &&
         ((((byte)param_1[0x2b] ^ (byte)param_2[0x2b]) & 0x7f) == 0)) &&
        (((((byte)param_1[0x2c] ^ (byte)param_2[0x2c]) & 3) == 0 &&
         (cVar2 = operator==((QString *)&local_20,(QString *)&local_10), cVar2 != '\0')))) &&
       (((*(int *)(*(long *)(param_1 + 8) + 4) == 0 || (*(int *)(*(long *)(param_2 + 8) + 4) == 0))
        || (cVar3 = operator==(param_1 + 8,param_2 + 8), cVar3 != '\0')))) {
      if ((*(int *)((long)local_18 + 4) != 0) && (*(int *)((long)local_8 + 4) != 0)) {
        cVar2 = operator==((QString *)&local_18,(QString *)&local_8);
      }
    }
    else {
      cVar2 = '\0';
    }
    FUN_001f37ac((QString *)&local_8);
    FUN_001f37ac((QString *)&local_10);
    FUN_001f37ac((QString *)&local_18);
    FUN_001f37ac((QString *)&local_20);
    return cVar2;
  }
  return '\0';
}

