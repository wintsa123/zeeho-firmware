// 功能：功能未能确认；可见对 CsrBtAvGetServiceCap、CsrBtCmA2dpBitRateReq_struct 的调用。
// rea decompile_all
// name: csrBtAvCalculateStreamBitRate
// address: 0x3941f0
// body: available
// range: 0x3941f0-0x394403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint csrBtAvCalculateStreamBitRate(long param_1,undefined8 param_2,undefined8 param_3,byte param_4)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined2 local_2;
  
  local_2 = 0;
  lVar4 = CsrBtAvGetServiceCap(7,param_2,param_3,&local_2);
  if (lVar4 == 0) {
    return 0;
  }
  uVar10 = 0;
  if (*(char *)(lVar4 + 2) == '\0') {
    bVar3 = *(byte *)(lVar4 + 3) >> 4;
    if (bVar3 == 2) {
      uVar10 = (uint)(CONCAT21(CONCAT11(*(undefined1 *)(lVar4 + 7),*(undefined1 *)(lVar4 + 8)),
                               *(undefined1 *)(lVar4 + 9)) & 0xefffff);
    }
    else if (bVar3 == 0) {
      bVar3 = *(byte *)(lVar4 + 4) & 0xf0;
      if (bVar3 == 0x20) {
        iVar9 = 0x56220;
      }
      else if (bVar3 == 0x40) {
        iVar9 = 0x3e800;
      }
      else {
        iVar9 = 0x5dc00;
        if (bVar3 != 0x10) {
          iVar9 = 0x1f400;
        }
      }
      bVar3 = *(byte *)(lVar4 + 4) & 0xf;
      bVar1 = *(byte *)(lVar4 + 5) & 0xf0;
      iVar5 = 2;
      if (bVar3 == 8) {
        iVar5 = 1;
      }
      if (bVar1 == 0x20) {
        uVar7 = 0xc;
      }
      else if (bVar1 == 0x40) {
        uVar7 = 8;
      }
      else if (bVar1 == 0x10) {
        uVar7 = 0x10;
      }
      else {
        uVar7 = 4;
      }
      if ((*(byte *)(lVar4 + 5) & 0xc) == 8) {
        iVar6 = 0x10;
        uVar10 = 4;
        iVar8 = 4;
      }
      else {
        uVar10 = 8;
        iVar6 = 0x20;
        iVar8 = 8;
      }
      if ((bVar3 == 1) || (bVar3 == 8)) {
        iVar5 = (iVar6 * iVar5 >> 3) + 4 + (uVar7 * iVar5 * (uint)*(byte *)(lVar4 + 7) >> 3);
      }
      else {
        if (bVar3 != 4) {
          iVar8 = 0;
        }
        iVar5 = (iVar6 * iVar5 >> 3) + 4 + (iVar8 + *(byte *)(lVar4 + 7) * uVar7 >> 3);
      }
      uVar2 = 0;
      if (uVar10 != 0) {
        uVar2 = (uint)(iVar5 * iVar9) / uVar10;
      }
      uVar10 = 0;
      if (uVar7 != 0) {
        uVar10 = uVar2 / uVar7;
      }
    }
    lVar4 = param_1 + (long)(int)(uint)param_4 * 0x350;
    if (*(uint *)(lVar4 + 0x324) != uVar10) {
      CsrBtCmA2dpBitRateReq_struct
                (*(undefined8 *)(param_1 + (ulong)*(byte *)(lVar4 + 0x343) * 0x50 + 0xd40),
                 (uint)param_4,uVar10);
      CsrBtCmPutMessageDownstream();
    }
  }
  return uVar10;
}

