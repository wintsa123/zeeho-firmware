// 功能：功能未能确认；可见对 CsrBtUtilBllGetDataPointerEx、CsrBtUtilSdrGetServiceUuidType 的调用。
// rea decompile_all
// name: CsrBtUtilSdrGetAttributePointer
// address: 0x4fdfdc
// body: available
// range: 0x4fdfdc-0x4fe117 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


short * CsrBtUtilSdrGetAttributePointer
                  (undefined8 param_1,ulong param_2,uint param_3,short *param_4)

{
  char cVar1;
  ushort uVar2;
  long lVar3;
  short *psVar4;
  short sVar5;
  uint uVar6;
  ulong uVar7;
  short local_a;
  undefined1 auStack_8 [2];
  short local_6;
  uint local_4;
  
  uVar7 = param_2 & 0xffffffff;
  local_4 = 0;
  lVar3 = CsrBtUtilBllGetDataPointerEx(param_1,param_2,auStack_8);
  if ((lVar3 != 0) &&
     (cVar1 = CsrBtUtilSdrGetServiceUuidType(param_1,uVar7,&local_6), cVar1 == '\x01')) {
    if (local_6 == 2) {
      *param_4 = 0x1a;
    }
    else {
      if (local_6 != 4) goto LAB_004fe030;
      *param_4 = 0x26;
    }
    cVar1 = CsrBtUtilSdrGetNofAttributes(param_1,uVar7,&local_4);
    if (((cVar1 == '\x01') && (param_3 < local_4)) &&
       (cVar1 = CsrBtUtilSdrGetServiceUuidType(param_1,uVar7,&local_a), cVar1 == '\x01')) {
      if (local_a == 2) {
        uVar2 = 0x1a;
      }
      else {
        if (local_a != 4) goto LAB_004fe030;
        uVar2 = 0x26;
      }
      psVar4 = (short *)(lVar3 + (ulong)uVar2);
      if (param_3 == 0) {
        return psVar4;
      }
      sVar5 = *param_4;
      uVar6 = 0;
      do {
        uVar6 = uVar6 + 1;
        sVar5 = sVar5 + *psVar4 + 2U;
        psVar4 = (short *)((long)psVar4 + (ulong)(ushort)(*psVar4 + 2U));
        *param_4 = sVar5;
      } while (uVar6 != param_3);
      return psVar4;
    }
  }
LAB_004fe030:
  *param_4 = 0;
  return (short *)0x0;
}

