// 功能：功能未能确认；检查条件 *param_3 != 0。
// rea decompile_all
// name: FUN_00459750
// address: 0x459750
// body: available
// range: 0x459750-0x4598a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00459750(byte *param_1,byte *param_2,long *param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  char *pcVar4;
  uint uVar5;
  
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
LAB_0045977c:
  do {
    while( true ) {
      if (param_2 <= param_1) {
        return 0;
      }
      bVar2 = *param_1;
      uVar5 = (uint)bVar2;
      if (bVar2 < 7) break;
      if (uVar5 - 0x80 < 5) goto LAB_004597e4;
LAB_004597a8:
      if ((uVar5 - 0x80 & 0xff) < 0x40) {
        if (param_2 <= param_1 + 1) goto LAB_004597ec;
        bVar3 = param_1[1];
        if ((uint)bVar3 <= (uint)((int)param_2 - ((int)param_1 + 2))) goto LAB_00459888;
LAB_0045983c:
        pcVar4 = "EAP: Truncated TLV";
        goto LAB_0045980c;
      }
      FUN_00427ff0(2,"EAP: Unknown TV/TLV type %u");
      param_1 = param_2;
    }
    if ((3 < uVar5) || (bVar2 == 1)) {
LAB_004597e4:
      if (param_2 <= param_1 + 1) {
LAB_004597ec:
        pcVar4 = "EAP: Too short TLV";
        goto LAB_0045980c;
      }
      pbVar1 = param_1 + 2;
      bVar3 = param_1[1];
      if ((uint)((int)param_2 - (int)pbVar1) < (uint)bVar3) goto LAB_0045983c;
      if (bVar2 == 1) {
        if (*param_3 != 0) {
          pcVar4 = "EAP: More than one keyName-NAI";
          goto LAB_0045980c;
        }
        *param_3 = (long)pbVar1;
        *(byte *)(param_3 + 2) = bVar3;
        if (param_4 != 0) {
          return 0;
        }
      }
      else if (bVar2 == 4) {
        param_3[1] = (long)pbVar1;
        *(byte *)((long)param_3 + 0x11) = bVar3;
      }
LAB_00459888:
      param_1 = param_1 + (ulong)bVar3 + 2;
      goto LAB_0045977c;
    }
    if (bVar2 == 0) goto LAB_004597a8;
    param_1 = param_1 + 5;
    if (param_2 < param_1) {
      pcVar4 = "EAP: Too short TV";
LAB_0045980c:
      FUN_00427ff0(2,pcVar4);
      return 0xffffffff;
    }
  } while( true );
}

