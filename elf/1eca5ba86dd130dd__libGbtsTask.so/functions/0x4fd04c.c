// 功能：功能未能确认；可见对 CsrBtUtilSdpExtractDataElementSequence 的调用。
// rea decompile_all
// name: CsrBtUtilSdpExtractUint
// address: 0x4fd04c
// body: available
// range: 0x4fd04c-0x4fd1e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
CsrBtUtilSdpExtractUint(long param_1,ushort param_2,uint *param_3,short *param_4,char param_5)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  bool bVar4;
  char cVar5;
  ulong uVar6;
  undefined8 uVar7;
  short sVar8;
  ushort uVar9;
  short local_6;
  int local_4;
  
  local_4 = 0;
  uVar9 = 0;
  if (param_5 == '\x01') {
    bVar4 = false;
    uVar3 = param_2;
    do {
      cVar5 = CsrBtUtilSdpExtractDataElementSequence(param_1 + (ulong)uVar9,uVar3,&local_4,&local_6)
      ;
      if (cVar5 == '\0') {
        if (!bVar4) goto LAB_004fd088;
        break;
      }
      bVar4 = true;
      uVar9 = uVar9 + local_6;
      uVar3 = param_2 - uVar9;
    } while (uVar9 < param_2);
    if (local_4 != 0) goto LAB_004fd088;
  }
  else {
LAB_004fd088:
    if (uVar9 < param_2) {
      uVar6 = (ulong)uVar9;
      bVar2 = *(byte *)(param_1 + uVar6);
      bVar1 = bVar2 & 0xef;
      if ((bVar1 == 8) || (bVar2 == 0x28)) {
        *param_3 = (uint)*(byte *)(param_1 + uVar6 + 1);
        *param_4 = uVar9 + 2;
        return 1;
      }
      if (bVar1 == 9) {
        sVar8 = 3;
        uVar7 = 1;
        *param_3 = (uint)CONCAT11(*(undefined1 *)(param_1 + uVar6 + 1),
                                  *(undefined1 *)(param_1 + uVar6 + 2));
        goto LAB_004fd0d0;
      }
      if (bVar1 == 10) {
        sVar8 = 5;
      }
      else {
        if (bVar2 != 0x1c) goto LAB_004fd0c8;
        sVar8 = 0x11;
      }
      param_1 = param_1 + uVar6;
      uVar7 = 1;
      *param_3 = (uint)*(byte *)(param_1 + 3) << 8 | (uint)*(byte *)(param_1 + 2) << 0x10 |
                 (uint)*(byte *)(param_1 + 4) | (uint)*(byte *)(param_1 + 1) << 0x18;
      goto LAB_004fd0d0;
    }
  }
LAB_004fd0c8:
  sVar8 = 0;
  uVar7 = 0;
LAB_004fd0d0:
  *param_4 = uVar9 + sVar8;
  return uVar7;
}

