// 功能：功能未能确认；可见对 zip_get_name、zip_source_stat 的调用。
// rea decompile_all
// name: zip_stat_index
// address: 0x10e7ec
// body: available
// range: 0x10e7ec-0x10e8eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 zip_stat_index(long param_1,ulong param_2,uint param_3,ulong *param_4)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  
  lVar3 = FUN_00105f8c();
  if ((lVar3 == 0) || (uVar5 = zip_get_name(param_1,param_2,param_3), uVar5 == 0)) {
LAB_0010e81c:
    uVar4 = 0xffffffff;
  }
  else {
    if (((param_3 >> 3 & 1) == 0) &&
       (lVar6 = *(long *)(*(long *)(param_1 + 0x58) + param_2 * 0x20 + 0x10), lVar6 != 0)) {
      iVar2 = zip_source_stat(lVar6,param_4);
      if (iVar2 < 0) {
        zip_error_set(param_1 + 0x10,0xf,0);
        goto LAB_0010e81c;
      }
    }
    else {
      zip_stat_init(param_4);
      *(undefined4 *)(param_4 + 6) = *(undefined4 *)(lVar3 + 0x20);
      param_4[3] = *(ulong *)(lVar3 + 0x30);
      param_4[5] = *(ulong *)(lVar3 + 0x18);
      param_4[4] = *(ulong *)(lVar3 + 0x28);
      *(short *)((long)param_4 + 0x34) = (short)*(undefined4 *)(lVar3 + 0x10);
      *(undefined2 *)((long)param_4 + 0x36) = *(undefined2 *)(lVar3 + 0x6a);
      uVar1 = 0xfc;
      if (*(char *)(lVar3 + 6) == '\0') {
        uVar1 = 0xdc;
      }
      *param_4 = uVar1;
    }
    param_4[2] = param_2;
    *param_4 = *param_4 | 3;
    param_4[1] = uVar5;
    uVar4 = 0;
  }
  return uVar4;
}

