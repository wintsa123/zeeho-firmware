// 功能：功能未能确认；可见对 GetBitsNoAdvance、DecHuffmanScalar 的调用。
// rea decompile_all
// name: FUN_001088f8
// address: 0x1088f8
// body: available
// range: 0x1088f8-0x108a47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001088f8(undefined8 param_1,int param_2,int param_3,uint *param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  uint local_4;
  
  lVar6 = (long)(param_2 + -1) * 0x1c;
  iVar2 = *(int *)(huffTab_SpecInfo + lVar6);
  if (0 < param_3) {
    puVar12 = param_4;
    do {
      iVar4 = GetBitsNoAdvance(param_1,iVar2 + 4);
      iVar4 = iVar4 << (ulong)(0x20U - (iVar2 + 4) & 0x1f);
      uVar5 = DecHuffmanScalar(huffTab_Spec,huffTab_SpecInfo + lVar6,iVar4,&local_4);
      uVar7 = (ulong)local_4;
      uVar3 = local_4 >> 0xc;
      uVar11 = (uint)((long)(uVar7 << 0x34) >> 0x3d);
      uVar10 = (uint)((long)(uVar7 << 0x37) >> 0x3d);
      uVar9 = (uint)((long)(uVar7 << 0x3a) >> 0x3d);
      uVar8 = (uint)((long)(uVar7 << 0x3d) >> 0x3d);
      AdvanceBitstream(param_1,(uVar3 & 7) + uVar5);
      if ((uVar3 & 7) != 0) {
        iVar4 = iVar4 << (ulong)(uVar5 & 0x1f);
        if (uVar11 != 0) {
          uVar11 = (uVar11 ^ iVar4 >> 0x1f) - (iVar4 >> 0x1f);
          iVar4 = iVar4 << 1;
        }
        if (uVar10 != 0) {
          uVar10 = (uVar10 ^ iVar4 >> 0x1f) - (iVar4 >> 0x1f);
          iVar4 = iVar4 << 1;
        }
        if (uVar9 != 0) {
          uVar9 = (uVar9 ^ iVar4 >> 0x1f) - (iVar4 >> 0x1f);
          iVar4 = iVar4 << 1;
        }
        if (uVar8 != 0) {
          uVar8 = (uVar8 ^ iVar4 >> 0x1f) - (iVar4 >> 0x1f);
        }
      }
      puVar12[2] = uVar9;
      *puVar12 = uVar11;
      puVar12[1] = uVar10;
      puVar1 = puVar12 + 4;
      puVar12[3] = uVar8;
      puVar12 = puVar1;
    } while (param_4 + ((ulong)(param_3 - 1U >> 2) + 1) * 4 != puVar1);
  }
  return;
}

