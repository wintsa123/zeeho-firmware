// 功能：功能未能确认；可见对 LogMsgWithLevel、FindCompressionPointer 的调用。
// rea decompile_all
// name: putDomainNameAsLabels
// address: 0x28d648
// body: available
// range: 0x28d648-0x28d80f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * putDomainNameAsLabels(long param_1,byte *param_2,byte *param_3,byte *param_4)

{
  byte bVar1;
  uint uVar2;
  long lVar3;
  char *pcVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  
  if (param_2 == (byte *)0x0) {
    LogMsgWithLevel(0,"putDomainNameAsLabels %##s ptr is null",param_4);
    param_2 = (byte *)0x0;
  }
  else {
    bVar1 = *param_4;
    if (bVar1 == 0) {
      if (param_3 <= param_2) {
        return (byte *)0x0;
      }
    }
    else {
      pbVar5 = param_4;
      pbVar7 = param_2;
      do {
        uVar2 = (uint)bVar1;
        if (0x3f < uVar2) {
          pcVar4 = "Malformed domain name %##s (label more than 63 bytes)";
LAB_0028d78c:
          LogMsgWithLevel(0,pcVar4,param_4);
          return (byte *)0x0;
        }
        lVar3 = (ulong)bVar1 + 1;
        if (param_4 + 0x100 <= pbVar5 + lVar3) {
          pcVar4 = "Malformed domain name %##s (more than 256 bytes)";
          goto LAB_0028d78c;
        }
        if (param_1 != 0) {
          lVar3 = FindCompressionPointer(param_1,param_2,pbVar5);
          if (lVar3 != 0) {
            iVar9 = (int)lVar3 - (int)param_1;
            if (param_3 < pbVar7 + 2) {
              return (byte *)0x0;
            }
            pbVar7[1] = (byte)iVar9;
            *pbVar7 = (byte)((uint)iVar9 >> 8) | 0xc0;
            return pbVar7 + 2;
          }
          uVar2 = (uint)*pbVar5;
          lVar3 = (ulong)*pbVar5 + 1;
        }
        pbVar6 = pbVar5 + 1;
        if (param_3 <= pbVar7 + lVar3) {
          return (byte *)0x0;
        }
        *pbVar7 = (byte)uVar2;
        pbVar8 = pbVar7 + 1;
        if (uVar2 != 0) {
          lVar3 = 1;
          do {
            pbVar7[lVar3] = pbVar5[lVar3];
            lVar3 = lVar3 + 1;
          } while (lVar3 != (ulong)(uVar2 - 1) + 2);
          lVar3 = (ulong)(uVar2 - 1) + 1;
          pbVar6 = pbVar6 + lVar3;
          pbVar8 = pbVar8 + lVar3;
        }
        bVar1 = *pbVar6;
        pbVar5 = pbVar6;
        pbVar7 = pbVar8;
      } while (bVar1 != 0);
      param_2 = pbVar8;
    }
    *param_2 = 0;
    param_2 = param_2 + 1;
  }
  return param_2;
}

