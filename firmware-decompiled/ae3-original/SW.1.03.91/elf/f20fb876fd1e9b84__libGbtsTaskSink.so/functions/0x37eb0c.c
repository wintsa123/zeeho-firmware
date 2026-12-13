// 功能：功能未能确认；可见对 CsrGeneralExceptionWithInfo、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtMapcRegisterQIDReqHandler
// address: 0x37eb0c
// body: available
// range: 0x37eb0c-0x37ec1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CsrBtMapcRegisterQIDReqHandler(undefined8 *param_1,long param_2)

{
  uint uVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (*(short *)(param_1 + 1) != CSR_BT_MAPC_IFACEQUEUE) {
    CsrGeneralExceptionWithInfo
              (&DAT_005dc978,0,0x17,"Task not MAPC-manager",
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/obex/map/mapc/code/csr_bt_mapc_sef.c"
               ,0x6f7);
    return 0;
  }
  pbVar3 = (byte *)*param_1;
  if (pbVar3 == (byte *)0x0) {
    pbVar3 = (byte *)CsrPmemAlloc(0x10);
    pbVar3[0] = 0;
    pbVar3[1] = 0;
    pbVar3[2] = 0;
    pbVar3[3] = 0;
    pbVar3[4] = 0;
    pbVar3[5] = 0;
    pbVar3[6] = 0;
    pbVar3[7] = 0;
    pbVar3[8] = 0;
    pbVar3[9] = 0;
    pbVar3[10] = 0;
    pbVar3[0xb] = 0;
    pbVar3[0xc] = 0;
    pbVar3[0xd] = 0;
    pbVar3[0xe] = 0;
    pbVar3[0xf] = 0;
    *param_1 = pbVar3;
    uVar1 = (uint)*pbVar3;
    bVar2 = *pbVar3 + 1;
  }
  else {
    bVar2 = *pbVar3;
    pbVar4 = pbVar3;
    if (bVar2 == 2) {
      do {
        pbVar3 = *(byte **)(pbVar4 + 8);
        if (pbVar3 == (byte *)0x0) {
          pbVar3 = (byte *)CsrPmemAlloc(0x10);
          uVar1 = 0;
          pbVar3[0] = 0;
          pbVar3[1] = 0;
          pbVar3[2] = 0;
          pbVar3[3] = 0;
          pbVar3[4] = 0;
          pbVar3[5] = 0;
          pbVar3[6] = 0;
          pbVar3[7] = 0;
          pbVar3[8] = 0;
          pbVar3[9] = 0;
          pbVar3[10] = 0;
          pbVar3[0xb] = 0;
          pbVar3[0xc] = 0;
          pbVar3[0xd] = 0;
          pbVar3[0xe] = 0;
          pbVar3[0xf] = 0;
          *(byte **)(pbVar4 + 8) = pbVar3;
          bVar2 = 1;
          goto LAB_0037ebbc;
        }
        bVar2 = *pbVar3;
        pbVar4 = pbVar3;
      } while (bVar2 == 2);
    }
    uVar1 = (uint)bVar2;
    bVar2 = bVar2 + 1;
  }
LAB_0037ebbc:
  *pbVar3 = bVar2;
  *(undefined2 *)(pbVar3 + (long)(int)uVar1 * 2 + 2) = *(undefined2 *)(param_2 + 2);
  *(char *)((long)param_1 + 10) = *(char *)((long)param_1 + 10) + '\x01';
  return 0;
}

