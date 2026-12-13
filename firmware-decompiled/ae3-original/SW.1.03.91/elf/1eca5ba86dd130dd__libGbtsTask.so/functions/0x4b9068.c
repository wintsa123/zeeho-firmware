// 功能：功能未能确认；可见对 CsrPmemAlloc、SDS_create_pdu_header 的调用。
// rea decompile_all
// name: FUN_004b9068
// address: 0x4b9068
// body: available
// range: 0x4b9068-0x4b918f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4b917c to 0x235bb0 SDS_add_continuation (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004b9068(void)

{
  ushort uVar1;
  long lVar2;
  short sVar3;
  undefined8 uVar4;
  ushort uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  
  lVar2 = sdscb;
  uVar1 = *(ushort *)(sdscb + 0x4a);
  uVar5 = *(ushort *)(sdscb + 0x58);
  if (uVar5 < uVar1) {
    sVar3 = 2;
    *(ushort *)(sdscb + 0x4a) = uVar1 - uVar5;
    *(undefined1 *)(lVar2 + 0x8a) = 1;
    uVar7 = 2;
    uVar1 = uVar5;
  }
  else {
    *(undefined1 *)(sdscb + 0x8a) = 0;
    sVar3 = 0;
    uVar7 = 0;
  }
  sVar3 = sVar3 + 10 + uVar1 * 4;
  *(short *)(lVar2 + 0x38) = sVar3;
  uVar4 = CsrPmemAlloc(sVar3);
  *(undefined8 *)(lVar2 + 0x30) = uVar4;
  SDS_create_pdu_header(3,*(ushort *)(sdscb + 0x38) - 5);
  sdp_uint16_w(*(undefined8 *)(sdscb + 0x30),5,*(undefined2 *)(sdscb + 0x48));
  puVar6 = *(undefined4 **)(sdscb + 0x50);
  sdp_uint16_w(*(undefined8 *)(sdscb + 0x30),7,uVar1);
  if (uVar1 != 0) {
    uVar5 = 0;
    sVar3 = 9;
    do {
      uVar5 = uVar5 + 1;
      sdp_uint32_w(*(undefined8 *)(sdscb + 0x30),sVar3,*puVar6);
      puVar6 = *(undefined4 **)(puVar6 + 2);
      sVar3 = sVar3 + 4;
    } while (uVar5 != uVar1);
  }
  lVar2 = sdscb;
  *(undefined4 **)(sdscb + 0x50) = puVar6;
  SDS_add_continuation(uVar7,(ulong)*(ushort *)(lVar2 + 0x4a) << 2);
  return;
}

