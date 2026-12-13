// 功能：功能未能确认；可见对 CsrBtUtilSdpExtractDataElementSequence 的调用。
// rea decompile_all
// name: CsrBtUtilSdpExtractUintRuuidlen
// address: 0x5026e4
// body: available
// range: 0x5026e4-0x502887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
CsrBtUtilSdpExtractUintRuuidlen
          (long param_1,ushort param_2,uint *param_3,short *param_4,char param_5,undefined1 *param_6
          )

{
  byte bVar1;
  undefined8 uVar2;
  byte bVar3;
  ushort uVar4;
  bool bVar5;
  char cVar6;
  undefined8 uVar7;
  short sVar8;
  ushort uVar9;
  short local_6;
  int local_4;
  
  local_4 = 0;
  uVar9 = 0;
  if (param_5 == '\x01') {
    bVar5 = false;
    uVar4 = param_2;
    do {
      cVar6 = CsrBtUtilSdpExtractDataElementSequence(param_1 + (ulong)uVar9,uVar4,&local_4,&local_6)
      ;
      if (cVar6 == '\0') {
        if (!bVar5) goto LAB_00502728;
        break;
      }
      bVar5 = true;
      uVar9 = uVar9 + local_6;
      uVar4 = param_2 - uVar9;
    } while (uVar9 < param_2);
    if (local_4 != 0) goto LAB_00502728;
  }
  else {
LAB_00502728:
    if (uVar9 < param_2) {
      bVar3 = *(byte *)(param_1 + (ulong)uVar9);
      bVar1 = bVar3 & 0xef;
      if ((bVar1 == 8) || (bVar3 == 0x28)) {
        uVar7 = 1;
        *param_3 = (uint)*(byte *)(param_1 + (ulong)uVar9 + 1);
        *param_4 = 2;
        *param_6 = 0;
        sVar8 = *param_4;
        goto LAB_00502770;
      }
      if (bVar1 == 9) {
        *(undefined2 *)param_3 = *(undefined2 *)(param_1 + 1);
        *param_4 = 3;
        uVar7 = 1;
        *param_6 = 1;
        sVar8 = *param_4;
        goto LAB_00502770;
      }
      if (bVar1 == 10) {
        *param_3 = *(uint *)(param_1 + 1);
        *param_4 = 5;
        uVar7 = 1;
        *param_6 = 2;
        sVar8 = *param_4;
        goto LAB_00502770;
      }
      if (bVar3 == 0x1c) {
        uVar7 = 1;
        uVar2 = *(undefined8 *)(param_1 + 9);
        *(undefined8 *)param_3 = *(undefined8 *)(param_1 + 1);
        *(undefined8 *)(param_3 + 2) = uVar2;
        *param_4 = 0x11;
        *param_6 = 4;
        sVar8 = *param_4;
        goto LAB_00502770;
      }
    }
  }
  sVar8 = 0;
  uVar7 = 0;
LAB_00502770:
  *param_4 = uVar9 + sVar8;
  return uVar7;
}

