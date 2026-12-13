// 功能：读取 decorr_terms。
// rea decompile_all
// name: read_decorr_terms
// address: 0x102c00
// body: available
// range: 0x102c00-0x102c6b inclusive
// range: 0x102c70-0x102cc3 inclusive
// range: 0x102cc8-0x102ccf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7f50ab2e1f108de5cb9972e1c118d37605b360c0208594e627b92021b875a076
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 read_decorr_terms(long param_1,int *param_2)

{
  byte *pbVar1;
  int iVar2;
  ushort uVar3;
  short sVar4;
  byte *pbVar5;
  short *psVar6;
  long lVar7;
  
  iVar2 = *param_2;
  if (iVar2 < 0x11) {
    pbVar5 = *(byte **)(param_2 + 2);
    *(int *)(param_1 + 0xa4) = iVar2;
    lVar7 = (long)iVar2 * 0x48 + -0x48;
    psVar6 = (short *)(param_1 + 0xbc + lVar7);
    if (iVar2 == 0) {
      return 1;
    }
    uVar3 = *pbVar5 & 0x1f;
    sVar4 = uVar3 - 5;
    *(short *)(param_1 + 0xbc + lVar7) = sVar4;
    psVar6[1] = (ushort)(*pbVar5 >> 5);
    if (sVar4 != 0 && -4 < sVar4) {
      pbVar1 = pbVar5 + (iVar2 - 1);
      do {
        if ((ushort)(uVar3 - 0xe) < 8 || 0x12 < sVar4) {
          return 0;
        }
        if (pbVar5 == pbVar1) {
          return 1;
        }
        uVar3 = pbVar5[1] & 0x1f;
        sVar4 = uVar3 - 5;
        psVar6[-0x24] = sVar4;
        pbVar5 = pbVar5 + 1;
        psVar6[-0x23] = (ushort)(*pbVar5 >> 5);
        psVar6 = psVar6 + -0x24;
      } while (sVar4 != 0 && -4 < sVar4);
    }
  }
  return 0;
}

