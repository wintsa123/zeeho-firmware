// 功能：功能未能确认；可见对 CsrSchedMessageGet、CsrMblkDestroy 的调用。
// rea decompile_all
// name: CsrBtDmHciDeinit
// address: 0x4cd64c
// body: available
// range: 0x4cd64c-0x4cd82f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtDmHciDeinit(void)

{
  ushort uVar1;
  byte *pbVar2;
  char cVar3;
  short local_a;
  byte *local_8;
  
LAB_004cd674:
  do {
    cVar3 = CsrSchedMessageGet(&local_a,&local_8);
    pbVar2 = local_8;
    while( true ) {
      if (cVar3 == '\0') {
        return;
      }
      local_8 = pbVar2;
      if (local_a == 4) {
        CsrMblkDestroy(*(undefined8 *)(pbVar2 + 8));
        CsrPmemFree(local_8);
        goto LAB_004cd674;
      }
      if (local_a == 3) break;
      CsrPmemFree(pbVar2);
      cVar3 = CsrSchedMessageGet(&local_a,&local_8);
      pbVar2 = local_8;
    }
    switch(*pbVar2) {
    case 2:
    case 0x22:
      pdestroy_array(pbVar2 + 8,6);
      CsrPmemFree(pbVar2);
      break;
    case 7:
      pdestroy_array(pbVar2 + 0x10,8);
      CsrPmemFree(pbVar2);
      break;
    case 0xe:
      uVar1 = *(ushort *)(pbVar2 + 4);
      if (uVar1 == 0xc39) {
        pdestroy_array(*(long *)(pbVar2 + 8) + 8,6);
      }
      else if (uVar1 < 0xc3a) {
        if (uVar1 == 0xc14) {
          pdestroy_array(*(undefined8 *)(pbVar2 + 8),8);
        }
      }
      else if (uVar1 == 0xc51) {
        pdestroy_array(*(long *)(pbVar2 + 8) + 8,8);
      }
      else if (uVar1 == 0x1002) {
        pdestroy_array(*(undefined8 *)(pbVar2 + 8),2);
      }
      CsrPmemFree(*(undefined8 *)(pbVar2 + 8));
      CsrPmemFree(pbVar2);
      break;
    case 0x13:
      pdestroy_array(pbVar2 + 8,4);
    default:
      CsrPmemFree(pbVar2);
      break;
    case 0x15:
      pdestroy_array(pbVar2 + 8,10);
      CsrPmemFree(pbVar2);
      break;
    case 0x19:
      pdestroy_array(pbVar2 + 8,8);
      CsrPmemFree(pbVar2);
      break;
    case 0x2f:
      pdestroy_array(pbVar2 + 0x18,8);
      CsrPmemFree(pbVar2);
      break;
    case 0x51:
      pdestroy_array(pbVar2 + 0x20,8);
      CsrPmemFree(pbVar2);
    }
  } while( true );
}

