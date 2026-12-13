// 功能：按分隔符拆分字符串并追加到 argz 列表。
// rea decompile_all
// name: argz_add_sep
// address: 0x17c0f0
// body: available
// range: 0x17c0f0-0x17c1db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 argz_add_sep(undefined8 *param_1,long *param_2,byte *param_3,uint param_4)

{
  byte bVar1;
  size_t sVar2;
  void *pvVar3;
  byte *pbVar4;
  undefined8 uVar5;
  uint uVar6;
  long lVar7;
  
  sVar2 = strlen((char *)param_3);
  if (sVar2 == 0) {
    uVar5 = 0;
  }
  else {
    lVar7 = sVar2 + 1;
    pvVar3 = realloc((void *)*param_1,lVar7 + *param_2);
    *param_1 = pvVar3;
    if (pvVar3 != (void *)0x0) {
      pbVar4 = (byte *)((long)pvVar3 + *param_2);
LAB_0017c15c:
      do {
        uVar6 = (uint)*param_3;
        if (uVar6 == param_4) {
          if (((byte *)*param_1 < pbVar4) && (pbVar4[-1] != 0)) {
            *pbVar4 = 0;
            pbVar4 = pbVar4 + 1;
            bVar1 = *param_3;
            param_3 = param_3 + 1;
            if (bVar1 == 0) goto LAB_0017c190;
            goto LAB_0017c15c;
          }
          lVar7 = lVar7 + -1;
        }
        else {
          *pbVar4 = *param_3;
          pbVar4 = pbVar4 + 1;
          uVar6 = (uint)*param_3;
        }
        param_3 = param_3 + 1;
        if (uVar6 == 0) {
LAB_0017c190:
          *param_2 = *param_2 + lVar7;
          return 0;
        }
      } while( true );
    }
    uVar5 = 0xc;
  }
  return uVar5;
}

