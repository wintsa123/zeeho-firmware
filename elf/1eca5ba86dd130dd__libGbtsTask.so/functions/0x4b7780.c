// 功能：功能未能确认；可见对 sdp_uint16_r、attrib_capture 的调用。
// rea decompile_all
// name: FUN_004b7780
// address: 0x4b7780
// body: available
// range: 0x4b7780-0x4b78ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_004b7780(long param_1,undefined4 param_2,ushort param_3,ushort param_4)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  char cVar5;
  ushort uVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  bool bVar11;
  long lVar12;
  long local_8;
  
  local_8 = param_1;
  uVar8 = sdp_uint16_r(param_1,8);
  bVar11 = param_3 == 0;
  if (bVar11) {
    attrib_capture(param_2,local_8 + 10,8);
  }
  uVar2 = (uVar8 & 0xffff) - 1;
  uVar8 = 0;
  writePtrValue(&local_8,local_8 + 0x12);
  do {
    uVar9 = FUN_004b730c(local_8 + (ulong)(ushort)uVar8);
    lVar12 = local_8;
    uVar9 = (uVar9 & 0xffff) + 1 & 0xffff;
    uVar8 = uVar9 + uVar8;
    uVar10 = (ulong)(ushort)uVar8;
    lVar1 = local_8 + uVar10;
    cVar5 = FUN_004b72d0(*(undefined1 *)(local_8 + uVar10));
    lVar4 = sdscb;
    if (cVar5 == '\0') {
      bVar11 = false;
      *(undefined1 *)(sdscb + 0x86) = 1;
      *(undefined2 *)(lVar4 + 0x88) = 3;
      uVar3 = uVar2;
    }
    else {
      sVar7 = FUN_004b730c(lVar1);
      uVar9 = (uint)(ushort)(sVar7 + 1);
      lVar12 = local_8;
      uVar3 = uVar9 + (uVar8 & 0xffff);
    }
    uVar8 = uVar3 & 0xffff;
    uVar6 = sdp_uint16_r(lVar12,(uVar8 - 2) - uVar9);
    if (uVar6 <= param_4) {
      if (param_3 <= uVar6) {
        bVar11 = true;
        attrib_capture(param_2,local_8 + (((ulong)(ushort)uVar3 - 3) - (ulong)(ushort)uVar9),
                       uVar9 + 3);
      }
    }
  } while ((int)uVar8 < (int)uVar2);
  return bVar11;
}

