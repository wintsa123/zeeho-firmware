// 功能：功能未能确认；可见释放内存、分配内存的操作。
// rea decompile_all
// name: FUN_00580ed0
// address: 0x580ed0
// body: available
// range: 0x580ed0-0x580fd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00580ed0(int *param_1)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  long *plVar9;
  byte *pbVar10;
  long lVar11;
  
  lVar11 = *(long *)(param_1 + 2);
  CsrPmemFree(*(undefined8 *)(lVar11 + 0x78));
  plVar9 = *(long **)(param_1 + 0x12);
  *(undefined8 *)(lVar11 + 0x78) = 0;
  for (; plVar9 != (long *)0x0; plVar9 = (long *)*plVar9) {
    if ((*(int *)(plVar9 + 2) != *param_1) && ((*(ushort *)(plVar9 + 0x12) >> 1 & 1) != 0)) {
      pbVar7 = *(byte **)(lVar11 + 0x78);
      pbVar10 = (byte *)plVar9[0xf];
      if (pbVar7 == (byte *)0x0) {
        pbVar7 = (byte *)CsrPmemAlloc(0x20);
        pbVar7[0] = 0;
        pbVar7[1] = 0;
        pbVar7[2] = 0;
        pbVar7[3] = 0;
        pbVar7[4] = 0;
        pbVar7[5] = 0;
        pbVar7[6] = 0;
        pbVar7[7] = 0;
        pbVar7[8] = 0;
        pbVar7[9] = 0;
        pbVar7[10] = 0;
        pbVar7[0xb] = 0;
        pbVar7[0xc] = 0;
        pbVar7[0xd] = 0;
        pbVar7[0xe] = 0;
        pbVar7[0xf] = 0;
        pbVar7[0x10] = 0;
        pbVar7[0x11] = 0;
        pbVar7[0x12] = 0;
        pbVar7[0x13] = 0;
        pbVar7[0x14] = 0;
        pbVar7[0x15] = 0;
        pbVar7[0x16] = 0;
        pbVar7[0x17] = 0;
        pbVar7[0x18] = 0;
        pbVar7[0x19] = 0;
        pbVar7[0x1a] = 0;
        pbVar7[0x1b] = 0;
        pbVar7[0x1c] = 0;
        pbVar7[0x1d] = 0;
        pbVar7[0x1e] = 0;
        pbVar7[0x1f] = 0;
        *(byte **)(lVar11 + 0x78) = pbVar7;
        uVar4 = *(undefined2 *)(pbVar10 + 4);
        uVar5 = *(undefined2 *)(pbVar10 + 2);
        *pbVar7 = *pbVar10;
        *(undefined2 *)(pbVar7 + 4) = uVar4;
        *(undefined2 *)(pbVar7 + 2) = uVar5;
      }
      else {
        bVar1 = *pbVar7;
        uVar8 = (uint)bVar1;
        if (((bVar1 & 1) != 0) && ((*pbVar10 & 1) == 0)) {
          uVar8 = bVar1 & 0xfe;
          *pbVar7 = (byte)uVar8;
        }
        if (((uVar8 >> 1 & 1) != 0) && ((*pbVar10 >> 1 & 1) == 0)) {
          uVar8 = uVar8 & 0xfffffffd;
          *pbVar7 = (byte)uVar8;
        }
        if (((uVar8 >> 2 & 1) == 0) && ((*pbVar10 >> 2 & 1) != 0)) {
          *pbVar7 = (byte)uVar8 | 4;
        }
        uVar2 = *(ushort *)(pbVar10 + 4);
        uVar3 = *(ushort *)(pbVar10 + 2);
        uVar8 = 0;
        if (uVar3 != 0) {
          uVar8 = (uint)uVar2 / (uint)uVar3;
        }
        uVar6 = 0;
        if (*(ushort *)(pbVar7 + 2) != 0) {
          uVar6 = (uint)*(ushort *)(pbVar7 + 4) / (uint)*(ushort *)(pbVar7 + 2);
        }
        if (uVar6 < uVar8) {
          *(ushort *)(pbVar7 + 2) = uVar3;
          *(ushort *)(pbVar7 + 4) = uVar2;
        }
      }
    }
  }
  return;
}

