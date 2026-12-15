// 功能：功能未能确认；可见对 CsrBtSdcGetTypeDescriptorInsideList、CsrBtSdcGetUint16Value 的调用。
// rea decompile_all
// name: CsrBtSdcIndexOfUuid
// address: 0x502428
// body: available
// range: 0x502428-0x502547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CsrBtSdcIndexOfUuid(ushort param_1,undefined8 param_2,uint param_3,int *param_4)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char local_b;
  ushort local_a;
  int local_8;
  int local_4;
  
  local_4 = 0;
  if (param_1 != 0) {
    uVar5 = 0;
    iVar4 = 0;
    do {
      while( true ) {
        cVar2 = CsrBtSdcGetTypeDescriptorInsideList
                          (param_1,param_2,iVar4,&local_b,&local_8,&local_4);
        if (cVar2 == '\0') {
          return 0;
        }
        uVar3 = (uint)param_1;
        if (local_b != '0') break;
LAB_005024d0:
        uVar5 = uVar5 + local_4;
        iVar4 = iVar4 + local_4;
        if (uVar3 <= uVar5) {
          return 0;
        }
      }
      local_4 = local_8 + local_4;
      if (local_b == '\x18') {
        iVar1 = iVar4 + 2;
        if (local_8 == 2) {
          iVar1 = iVar4;
        }
        cVar2 = CsrBtSdcGetUint16Value(uVar3,param_2,iVar1,&local_a);
        if ((cVar2 != '\0') && (local_a == param_3)) {
          *param_4 = iVar1;
          return 1;
        }
        goto LAB_005024d0;
      }
      uVar5 = uVar5 + local_4;
      iVar4 = iVar4 + local_4;
    } while (uVar5 < uVar3);
  }
  return 0;
}

