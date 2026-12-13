// 功能：功能未能确认；可见对 sqlite3_strnicmp 的调用。
// rea decompile_all
// name: FUN_00146ecc
// address: 0x146ecc
// body: available
// range: 0x146ecc-0x14701f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00146ecc(undefined8 param_1,long param_2,undefined8 param_3,long param_4)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  long lVar6;
  undefined8 *puVar7;
  long local_18 [3];
  
  local_18[2] = param_4;
  uVar3 = 0;
  lVar6 = 0;
  local_18[0] = param_2;
  local_18[1] = param_3;
  while (puVar7 = (undefined8 *)local_18[lVar6], puVar7 != (undefined8 *)0x0) {
    iVar4 = 0;
    pbVar5 = &DAT_001add25;
    while ((*(uint *)(puVar7 + 1) != (uint)*pbVar5 ||
           (iVar2 = sqlite3_strnicmp(*puVar7,"naturaleftouterightfullinnercross" + pbVar5[-1]),
           iVar2 != 0))) {
      iVar4 = iVar4 + 1;
      pbVar5 = pbVar5 + 3;
      if (iVar4 == 7) {
        uVar3 = uVar3 | 0x40;
        goto LAB_00146f78;
      }
    }
    lVar6 = lVar6 + 1;
    uVar3 = uVar3 | (byte)(&DAT_001add26)[(long)iVar4 * 3];
    if (lVar6 == 3) break;
  }
LAB_00146f78:
  if (((uVar3 & 0x21) == 0x21) || ((uVar3 >> 6 & 1) != 0)) {
    puVar1 = &DAT_001b526b;
    if (param_4 == 0) {
      puVar1 = &DAT_001b526c;
    }
    FUN_001454c0(param_1,"unknown or unsupported join type: %T %T%s%T",param_2,param_3,puVar1,
                 param_4);
  }
  else {
    if ((uVar3 >> 5 & 1) == 0) {
      return uVar3;
    }
    if ((uVar3 & 0x18) == 8) {
      return uVar3;
    }
    FUN_001454c0(param_1,"RIGHT and FULL OUTER JOINs are not currently supported");
  }
  return 1;
}

