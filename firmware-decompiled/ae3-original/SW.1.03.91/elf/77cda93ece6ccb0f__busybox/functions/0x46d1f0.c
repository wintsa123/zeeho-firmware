// 功能：功能未能确认；检查 uVar1 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0046d1f0
// address: 0x46d1f0
// body: available
// range: 0x46d1f0-0x46d293 inclusive
// range: 0x46d298-0x46d3af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0046d1f0(uint param_1,undefined8 param_2,long param_3,long *param_4,long param_5)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  byte *pbVar6;
  ulong uVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  
  uVar3 = FUN_0048eac8(param_2,param_3);
  uVar7 = param_4[4];
  uVar9 = *(uint *)(*param_4 + 0x28);
  uVar2 = 0;
  if (uVar9 != 0) {
    uVar2 = uVar3 / uVar9;
  }
  uVar9 = *(uint *)(*param_4 + (ulong)(uVar3 - uVar2 * uVar9) * 4 + 0x78);
  if ((uVar9 != 0xffffffff) && ((ulong)uVar9 + 0x1c <= uVar7)) {
    lVar11 = param_4[1];
    pbVar6 = (byte *)(lVar11 + (ulong)uVar9);
    if (((ulong)pbVar6 & 7) == 0) {
      iVar8 = 0;
      uVar10 = uVar7 / 0x28;
      while( true ) {
        if ((((*pbVar6 == param_1) && (param_3 == *(int *)(pbVar6 + 4))) &&
            (param_3 + (ulong)*(uint *)(pbVar6 + 8) <= uVar7)) &&
           (iVar4 = FUN_00401540(param_2,lVar11 + (ulong)*(uint *)(pbVar6 + 8),param_3), iVar4 == 0)
           ) {
          uVar2 = *(uint *)(pbVar6 + 0x14);
          uVar5 = (ulong)uVar2;
          if (uVar5 + 0x18 <= uVar7) {
            uVar1 = lVar11 + uVar5;
            if ((uVar1 & 7) != 0) {
              return 0;
            }
            if (((*(char *)(uVar1 + 0x12) != '\0') &&
                (uVar2 + *(int *)(lVar11 + (ulong)uVar2) <= uVar7)) &&
               (param_5 + 0x18 + uVar5 <= uVar7)) {
              return uVar1;
            }
          }
        }
        uVar2 = *(uint *)(pbVar6 + 0x10);
        if (uVar2 == uVar9) {
          return 0;
        }
        if (uVar10 == 0) {
          return 0;
        }
        if (iVar8 != 0) {
          uVar5 = lVar11 + (ulong)uVar9;
          if ((uVar5 & 7) != 0) {
            return 0;
          }
          if (uVar7 < (ulong)uVar9 + 0x1c) {
            return 0;
          }
          uVar9 = *(uint *)(uVar5 + 0x10);
        }
        iVar8 = 1 - iVar8;
        if (uVar2 == 0xffffffff) {
          return 0;
        }
        if (uVar7 < (ulong)uVar2 + 0x1c) break;
        pbVar6 = (byte *)(lVar11 + (ulong)uVar2);
        uVar10 = uVar10 - 1;
        if (((ulong)pbVar6 & 7) != 0) {
          return 0;
        }
      }
      return 0;
    }
  }
  return 0;
}

