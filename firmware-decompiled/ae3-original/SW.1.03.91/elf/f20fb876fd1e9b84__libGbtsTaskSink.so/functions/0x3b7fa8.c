// 功能：功能未能确认；可见对 CsrBtHfGetNumberOfRecordsInUse、CsrBtCmConnectAcceptReq_struct 的调用。
// rea decompile_all
// name: CsrBtHfAllowConnectCheck
// address: 0x3b7fa8
// body: available
// range: 0x3b7fa8-0x3b8123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfAllowConnectCheck(long param_1)

{
  long lVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  ulong unaff_x22;
  ulong unaff_x23;
  undefined1 local_2;
  undefined1 local_1;
  
  local_1 = 0;
  bVar2 = *(byte *)(param_1 + 0x5c);
  local_2 = 0;
  bVar3 = CsrBtHfGetNumberOfRecordsInUse(param_1,&local_2);
  if ((bVar3 < bVar2) && (*(char *)(param_1 + 0xc) != '\x02')) {
    uVar4 = (uint)*(byte *)(param_1 + 0x5a);
    uVar5 = (uint)*(byte *)(param_1 + 0x5b);
    if ((uint)*(byte *)(param_1 + 0x5a) + (uint)*(byte *)(param_1 + 0x5b) != 0) {
      lVar7 = 0;
      iVar6 = 0;
      do {
        while ((lVar1 = *(long *)(param_1 + 0x30) + lVar7, *(char *)(lVar1 + 8) == '\0' &&
               (*(char *)(lVar1 + 0xee) == '\0'))) {
          *(undefined1 *)(lVar1 + 0xee) = 1;
          if (iVar6 < (int)(uint)*(byte *)(param_1 + 0x5a)) {
            unaff_x22 = unaff_x22 & 0xff0000000000;
            CsrBtCmConnectAcceptReq_struct
                      (CSR_BT_HF_IFACEQUEUE,0x200408,0,0,*(undefined1 *)(param_1 + 2),
                       *(undefined2 *)(param_1 + 0x50),0x111e,*(undefined1 *)(lVar1 + 0x11),
                       *(undefined1 *)(param_1 + 0x7e),0,0xfa,unaff_x22);
            CsrBtCmPutMessageDownstream();
            uVar4 = (uint)*(byte *)(param_1 + 0x5a);
            uVar5 = (uint)*(byte *)(param_1 + 0x5b);
            break;
          }
          unaff_x23 = unaff_x23 & 0xff0000000000;
          iVar6 = iVar6 + 1;
          lVar7 = lVar7 + 0x120;
          CsrBtCmConnectAcceptReq_struct
                    (CSR_BT_HF_IFACEQUEUE,0x200404,0,0,*(undefined1 *)(param_1 + 3),
                     *(undefined2 *)(param_1 + 0x50),0x1108,*(undefined1 *)(lVar1 + 0x11),
                     *(undefined1 *)(param_1 + 0x7e),0,0xfa,unaff_x23);
          CsrBtCmPutMessageDownstream();
          uVar4 = (uint)*(byte *)(param_1 + 0x5a);
          uVar5 = (uint)*(byte *)(param_1 + 0x5b);
          if ((int)(uVar4 + uVar5) <= iVar6) {
            return;
          }
        }
        iVar6 = iVar6 + 1;
        lVar7 = lVar7 + 0x120;
      } while (iVar6 < (int)(uVar4 + uVar5));
    }
  }
  return;
}

