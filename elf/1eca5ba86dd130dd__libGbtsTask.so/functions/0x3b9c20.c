// 功能：功能未能确认；可见对 CsrBtHfgSendAtResponse、CsrBtHfgSendAtOk 的调用。
// rea decompile_all
// name: CsrBtHfgAtBiaSet
// address: 0x3b9c20
// body: available
// range: 0x3b9c20-0x3b9d4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3b9d20 to 0x23f980 CsrBtHfgSendAtOk (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3b9d4c to 0x244080 CsrBtHfgSendAtResponse (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfgAtBiaSet(long param_1,ushort *param_2)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  bool bVar4;
  bool bVar5;
  ushort uVar6;
  uint uVar7;
  long lVar8;
  undefined8 local_8;
  
  uVar2 = *(ushort *)(param_1 + 0xd8);
  uVar3 = *param_2;
  local_8 = *(undefined8 *)(param_1 + 0x73);
  if (uVar3 < uVar2) {
    lVar8 = *(long *)(param_1 + 0xd0);
    bVar5 = false;
    bVar4 = false;
    uVar7 = 1;
    uVar6 = uVar3;
    do {
      while( true ) {
        cVar1 = *(char *)(lVar8 + (ulong)uVar6);
        if ((uVar6 != uVar3) && (!bVar5)) break;
        if (cVar1 == ',') {
          uVar7 = (uint)(byte)((char)uVar7 + 1);
          goto LAB_003b9d2c;
        }
        if ((byte)(cVar1 - 0x30U) < 2) goto LAB_003b9cd0;
LAB_003b9c7c:
        if ((cVar1 != '\n') && (cVar1 != '\r')) {
          bVar4 = true;
        }
        bVar5 = cVar1 == ',';
        uVar6 = uVar2;
LAB_003b9c98:
        uVar6 = uVar6 + 1;
        if (uVar2 <= uVar6) goto LAB_003b9d0c;
      }
      if (1 < (byte)(cVar1 - 0x30U)) {
        if (cVar1 != ',') goto LAB_003b9c7c;
LAB_003b9d2c:
        bVar5 = true;
        goto LAB_003b9c98;
      }
      if (cVar1 == ',') {
        bVar5 = true;
        goto LAB_003b9c98;
      }
LAB_003b9cd0:
      if ((2 < (uVar7 - 2 & 0xff)) && (uVar7 < 8)) {
        *(char *)((long)&local_8 + (long)(int)uVar7) = cVar1 + -0x30;
      }
      uVar6 = uVar6 + 1;
      bVar5 = false;
      uVar7 = (uint)(byte)((char)uVar7 + 1);
    } while (uVar6 < uVar2);
LAB_003b9d0c:
    if (bVar4) {
      CsrBtHfgSendAtResponse(param_1,0x1e);
      return;
    }
  }
  *(undefined8 *)(param_1 + 0x73) = local_8;
  CsrBtHfgSendAtOk(param_1);
  return;
}

