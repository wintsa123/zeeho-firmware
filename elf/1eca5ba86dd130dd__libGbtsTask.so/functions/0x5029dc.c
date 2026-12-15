// 功能：功能未能确认；可见对 CsrBtSdcGetAttribute、CsrBtSdcGetTypeDescriptorInsideList 的调用。
// rea decompile_all
// name: CsrBtSdcGetL2capPsm
// address: 0x5029dc
// body: available
// range: 0x5029dc-0x502b53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2 CsrBtSdcGetL2capPsm(undefined2 param_1,undefined8 param_2)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  char local_11;
  undefined2 local_10;
  short local_e;
  uint local_c;
  int local_8;
  int local_4;
  
  local_10 = 0;
  cVar4 = CsrBtSdcGetAttribute(param_1,param_2,4,&local_11,&local_c,&local_8);
  uVar3 = local_c;
  if ((cVar4 != '\0') && (local_4 = 0, local_c != 0)) {
    uVar5 = 0;
    bVar2 = false;
    do {
      cVar4 = CsrBtSdcGetTypeDescriptorInsideList
                        (param_1,param_2,local_8,&local_11,&local_c,&local_4);
      if (cVar4 == '\0') {
        return local_10;
      }
      if ((local_11 == '0') || (local_4 = local_4 + local_c, local_11 != '\x18')) {
        if (bVar2) goto joined_r0x00502a9c;
      }
      else {
        if (bVar2) {
          return 0;
        }
        iVar1 = local_8 + 2;
        if (local_c == 2) {
          iVar1 = local_8;
        }
        cVar4 = CsrBtSdcGetUint16Value(param_1,param_2,iVar1,&local_e);
        if ((cVar4 != '\0') && (local_e == 0x100)) {
joined_r0x00502a9c:
          bVar2 = true;
          if ((local_11 == '\b') && (bVar2 = true, local_c == 2)) {
            cVar4 = CsrBtSdcGetUint16Value(param_1,param_2,local_8,&local_10);
            if (cVar4 == '\0') {
              return 0;
            }
            return local_10;
          }
        }
      }
      uVar5 = uVar5 + local_4;
      local_8 = local_4 + local_8;
    } while (uVar5 < uVar3);
  }
  return local_10;
}

