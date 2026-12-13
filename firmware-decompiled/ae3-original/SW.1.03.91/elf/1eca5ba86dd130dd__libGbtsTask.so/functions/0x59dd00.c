// 功能：功能未能确认；可见对 calc_sbc_frame_len 的调用。
// rea decompile_all
// name: CsrSbcReadHeader
// address: 0x59dd00
// body: available
// range: 0x59dd00-0x59df03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2 CsrSbcReadHeader(long param_1,undefined8 param_2)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  undefined1 *puVar6;
  long lVar7;
  uint uVar8;
  byte *pbVar9;
  ulong uVar10;
  byte local_1;
  
  local_1 = 0xf;
  *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x10) = param_2;
  lVar7 = *(long *)(param_1 + 0x20);
  *(undefined4 *)(lVar7 + 0xc) = 0;
  *(undefined2 *)(lVar7 + 10) = 0;
  sVar5 = FUN_0059d964(lVar7,8);
  if (sVar5 == 0x9c) {
    lVar7 = *(long *)(param_1 + 0x20);
    uVar1 = FUN_0059dc84(param_1,2,&local_1);
    *(undefined1 *)(lVar7 + 4) = uVar1;
    lVar7 = *(long *)(param_1 + 0x20);
    cVar2 = FUN_0059dc84(param_1,2,&local_1);
    *(char *)(lVar7 + 1) = (cVar2 + '\x01') * '\x04';
    lVar7 = *(long *)(param_1 + 0x20);
    uVar1 = FUN_0059dc84(param_1,2,&local_1);
    *(undefined1 *)(lVar7 + 6) = uVar1;
    lVar7 = *(long *)(param_1 + 0x20);
    uVar1 = FUN_0059dc84(param_1,1,&local_1);
    *(undefined1 *)(lVar7 + 7) = uVar1;
    lVar7 = *(long *)(param_1 + 0x20);
    cVar2 = FUN_0059dc84(param_1,1,&local_1);
    uVar1 = 8;
    if (cVar2 == '\0') {
      uVar1 = 4;
    }
    *(undefined1 *)(lVar7 + 2) = uVar1;
    lVar7 = *(long *)(param_1 + 0x20);
    uVar1 = FUN_0059dc84(param_1,8,&local_1);
    *(undefined1 *)(lVar7 + 3) = uVar1;
    bVar3 = FUN_0059d964(*(undefined8 *)(param_1 + 0x20),8);
    puVar6 = *(undefined1 **)(param_1 + 0x20);
    if (puVar6[6] == '\0') {
      *puVar6 = 1;
    }
    else {
      *puVar6 = 2;
    }
    pbVar9 = *(byte **)(param_1 + 0x20);
    if (pbVar9[6] == 3) {
      bVar4 = FUN_0059dc84(param_1,pbVar9[2],&local_1);
      pbVar9[5] = bVar4;
      pbVar9 = *(byte **)(param_1 + 0x20);
    }
    uVar10 = 0;
    if (*pbVar9 != 0) {
      do {
        if (pbVar9[2] != 0) {
          uVar8 = 0;
          do {
            lVar7 = *(long *)(*(long *)(param_1 + 8) + uVar10 * 8);
            bVar4 = FUN_0059dc84(param_1,4,&local_1);
            pbVar9 = *(byte **)(param_1 + 0x20);
            *(ushort *)(lVar7 + (ulong)uVar8 * 2) = (ushort)bVar4;
            uVar8 = uVar8 + 1 & 0xff;
          } while (uVar8 < pbVar9[2]);
        }
        uVar8 = (int)uVar10 + 1;
        uVar10 = (ulong)(byte)uVar8;
      } while ((uVar8 & 0xff) < (uint)*pbVar9);
    }
    if (local_1 == bVar3) {
      calc_sbc_frame_len(param_1);
      return *(undefined2 *)(*(long *)(param_1 + 0x20) + 8);
    }
  }
  return 0;
}

