// 功能：功能未能确认；可见对 CsrBtUtilBllGetNofEntriesEx、CsrBtUtilSdrGetLocalServerChannel 的调用。
// rea decompile_all
// name: CsrBtUtilSdrCreateServiceHandleEntryFromTemplate
// address: 0x504040
// body: available
// range: 0x504040-0x50421f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
CsrBtUtilSdrCreateServiceHandleEntryFromTemplate
          (undefined8 param_1,undefined2 *param_2,long param_3,uint param_4)

{
  uint uVar1;
  undefined2 uVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined2 *puVar6;
  undefined2 local_16;
  short local_14;
  undefined2 local_12;
  uint local_10;
  undefined4 local_c;
  undefined8 local_8;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_14 = 0;
  local_12 = 0;
  if ((((param_3 != 0) && (uVar4 = CsrBtUtilBllGetNofEntriesEx(param_3), param_4 < uVar4)) &&
      (cVar3 = CsrBtUtilSdrGetLocalServerChannel(param_3,param_4,&local_12), cVar3 == '\x01')) &&
     (cVar3 = CsrBtUtilSdrGetServiceUuidType(param_3,param_4,&local_14), cVar3 == '\x01')) {
    if (local_14 == 2) {
      cVar3 = CsrBtUtilSdrGetServiceUuid32(param_3,param_4,&local_c);
    }
    else {
      if (local_14 != 4) {
        return 0;
      }
      cVar3 = CsrBtUtilSdrGetServiceUuid128(param_3,param_4,&local_8);
    }
    if (cVar3 == '\x01') {
      uVar5 = FUN_00502dbc(param_1,local_14,local_c,local_8,param_2);
      cVar3 = CsrBtUtilSdrInsertLocalServerChannel(uVar5,*param_2,local_12);
      if (cVar3 != '\x01') {
        return uVar5;
      }
      cVar3 = CsrBtUtilSdrGetNofAttributes(param_3,param_4,&local_10);
      if (cVar3 != '\x01') {
        return uVar5;
      }
      if (local_10 == 0) {
        return uVar5;
      }
      uVar4 = 0;
      do {
        uVar1 = uVar4 + 1;
        cVar3 = CsrBtUtilSdrGetAttributeUuid(param_3,param_4,uVar4,&local_16);
        uVar2 = local_16;
        if (cVar3 == '\x01') {
          puVar6 = (undefined2 *)CsrPmemAlloc(0xc);
          puVar6[2] = uVar2;
          *puVar6 = 10;
          puVar6[3] = 1;
          puVar6[1] = 0x101;
          puVar6[4] = 1;
          puVar6[5] = 1;
          FUN_00503c38(uVar5,*param_2,puVar6);
          CsrPmemFree(puVar6);
        }
        uVar4 = uVar1;
      } while (uVar1 < local_10);
      return uVar5;
    }
  }
  return 0;
}

