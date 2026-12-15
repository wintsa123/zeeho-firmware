// 功能：功能未能确认；可见对 CsrBtSdcGetAttribute、CsrBtSdcGetTypeDescriptorInsideList 的调用。
// rea decompile_all
// name: CsrBtSdcGetExtendedRfcommServerChannel
// address: 0x502860
// body: available
// range: 0x502860-0x5029db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 CsrBtSdcGetExtendedRfcommServerChannel(undefined2 param_1,undefined8 param_2)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  char local_10;
  undefined1 local_f;
  short local_e;
  uint local_c;
  int local_8;
  int local_4;
  
  local_f = 0xff;
  cVar4 = CsrBtSdcGetAttribute(param_1,param_2,0xd,&local_10,&local_c,&local_8);
  uVar3 = local_c;
  if ((cVar4 != '\0') && (local_4 = 0, local_c != 0)) {
    uVar5 = 0;
    bVar2 = false;
    do {
      cVar4 = CsrBtSdcGetTypeDescriptorInsideList
                        (param_1,param_2,local_8,&local_10,&local_c,&local_4);
      if (cVar4 == '\0') {
        return local_f;
      }
      if ((local_10 == '0') || (local_4 = local_4 + local_c, local_10 != '\x18')) {
LAB_00502918:
        if (bVar2) goto joined_r0x005029a8;
      }
      else {
        iVar1 = local_8 + 2;
        if (local_c == 2) {
          iVar1 = local_8;
        }
        cVar4 = CsrBtSdcGetUint16Value(param_1,param_2,iVar1,&local_e);
        if ((cVar4 == '\0') || (local_e != 3)) goto LAB_00502918;
joined_r0x005029a8:
        bVar2 = true;
        if ((local_10 == '\b') && (bVar2 = true, local_c == 1)) {
          cVar4 = CsrBtSdcGetUint8Value(param_1,param_2,local_8,&local_f);
          if (cVar4 == '\0') {
            return 0xff;
          }
          return local_f;
        }
      }
      uVar5 = uVar5 + local_4;
      local_8 = local_4 + local_8;
    } while (uVar5 < uVar3);
  }
  return local_f;
}

