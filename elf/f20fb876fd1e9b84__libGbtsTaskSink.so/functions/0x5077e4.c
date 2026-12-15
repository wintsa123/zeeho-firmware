// 功能：功能未能确认；可见对 CsrBtSdcGetAttribute、CsrBtSdcGetTypeDescriptorInsideList 的调用。
// rea decompile_all
// name: CsrBtSdcFindServiceClassUuid
// address: 0x5077e4
// body: available
// range: 0x5077e4-0x507927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 CsrBtSdcFindServiceClassUuid(undefined2 param_1,undefined8 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  char local_f;
  ushort local_e;
  uint local_c;
  int local_8;
  int local_4;
  
  cVar3 = CsrBtSdcGetAttribute(param_1,param_2,1,&local_f,&local_c,&local_8);
  uVar2 = local_c;
  if ((cVar3 != '\0') && (local_4 = 0, local_c != 0)) {
    uVar4 = 0;
    do {
      while( true ) {
        cVar3 = CsrBtSdcGetTypeDescriptorInsideList
                          (param_1,param_2,local_8,&local_f,&local_c,&local_4);
        if (cVar3 == '\0') {
          return 0;
        }
        if (local_f != '0') break;
LAB_005078b0:
        uVar4 = uVar4 + local_4;
        local_8 = local_4 + local_8;
        if (uVar2 <= uVar4) {
          return 0;
        }
      }
      local_4 = local_c + local_4;
      if (local_f == '\x18') {
        iVar1 = local_8 + 2;
        if (local_c == 2) {
          iVar1 = local_8;
        }
        cVar3 = CsrBtSdcGetUint16Value(param_1,param_2,iVar1,&local_e);
        if ((cVar3 != '\0') && (local_e == param_3)) {
          return 1;
        }
        goto LAB_005078b0;
      }
      uVar4 = uVar4 + local_4;
      local_8 = local_4 + local_8;
    } while (uVar4 < uVar2);
  }
  return 0;
}

