// 功能：功能未能确认；可见计算字符串长度、查找字符串中的字符的操作。
// rea decompile_all
// name: FUN_001070cc
// address: 0x1070cc
// body: available
// range: 0x1070cc-0x1071d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5538012e7ab71cfa0e06439c664947f0820c76ffdd2c9ebb9acca36218cc5b5f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001070cc(undefined8 *param_1)

{
  uint uVar1;
  char *pcVar2;
  size_t sVar3;
  byte *pbVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  
  if (param_1 == (undefined8 *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar6 = 0;
    uVar7 = 0;
    for (; ((pcVar2 = (char *)*param_1, pcVar2 != (char *)0x0 || (*(char *)(param_1 + 1) != '\0'))
           || (param_1[2] != 0)); param_1 = param_1 + 6) {
      uVar1 = *(uint *)((long)param_1 + 0xc);
      if ((uVar1 & _poptArgMask) == 4) {
        if (param_1[2] != 0) {
          uVar6 = FUN_001070cc();
        }
LAB_00107124:
        if (uVar7 < uVar6) {
          uVar7 = uVar6;
        }
      }
      else if ((uVar1 >> 0x1e & 1) == 0) {
        if (pcVar2 == (char *)0x0) {
          uVar6 = 6;
        }
        else {
          sVar3 = strlen(pcVar2);
          uVar6 = (((ulong)uVar1 ^ 0x80000000) >> 0x1f) + sVar3 + 7;
        }
        pbVar4 = (byte *)FUN_0010632c(param_1);
        if (pbVar4 != (byte *)0x0) {
          pcVar2 = strchr(" =(",(uint)*pbVar4);
          if (pcVar2 == (char *)0x0) {
            uVar6 = uVar6 + 1;
          }
          lVar5 = FUN_001060b8(pbVar4);
          uVar6 = uVar6 + lVar5;
        }
        if ((*(uint *)((long)param_1 + 0xc) >> 0x1c & 1) != 0) {
          uVar6 = uVar6 + 2;
        }
        goto LAB_00107124;
      }
    }
  }
  return uVar7;
}

