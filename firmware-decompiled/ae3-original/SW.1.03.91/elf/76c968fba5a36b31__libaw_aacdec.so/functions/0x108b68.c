// 功能：功能未能确认；可见对 GetBitsNoAdvance、DecHuffmanScalar 的调用。
// rea decompile_all
// name: FUN_00108b68
// address: 0x108b68
// body: available
// range: 0x108b68-0x108ccb inclusive
// range: 0x108cd0-0x108d0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00108b68(undefined8 param_1,int param_2,int param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  uint local_4;
  
  lVar6 = (long)(param_2 + -1) * 0x1c;
  iVar1 = *(int *)(huffTab_SpecInfo + lVar6);
  if (0 < param_3) {
    puVar9 = param_4;
    do {
      iVar3 = GetBitsNoAdvance(param_1,iVar1 + 2);
      iVar3 = iVar3 << (ulong)(0x20U - (iVar1 + 2) & 0x1f);
      uVar4 = DecHuffmanScalar(huffTab_Spec,huffTab_SpecInfo + lVar6,iVar3,&local_4);
      uVar2 = local_4 >> 0xc;
      uVar8 = (uint)((long)((ulong)local_4 << 0x34) >> 0x3a);
      uVar7 = (uint)((long)((ulong)local_4 << 0x3a) >> 0x3a);
      AdvanceBitstream(param_1,(uVar2 & 3) + uVar4);
      if (uVar8 == 0x10) {
        uVar8 = 4;
        while (iVar5 = GetBits(param_1,1), iVar5 == 1) {
          uVar8 = uVar8 + 1;
        }
        iVar5 = GetBits(param_1,uVar8);
        uVar8 = (1 << (ulong)(uVar8 & 0x1f)) + iVar5;
      }
      if (uVar7 == 0x10) {
        uVar7 = 4;
        while (iVar5 = GetBits(param_1,1), iVar5 == 1) {
          uVar7 = uVar7 + 1;
        }
        iVar5 = GetBits(param_1,uVar7);
        uVar7 = (1 << (ulong)(uVar7 & 0x1f)) + iVar5;
      }
      if ((uVar2 & 3) != 0) {
        iVar3 = iVar3 << (ulong)(uVar4 & 0x1f);
        if (uVar8 != 0) {
          uVar8 = (uVar8 ^ iVar3 >> 0x1f) - (iVar3 >> 0x1f);
          iVar3 = iVar3 << 1;
        }
        if (uVar7 != 0) {
          uVar7 = (uVar7 ^ iVar3 >> 0x1f) - (iVar3 >> 0x1f);
        }
      }
      puVar10 = puVar9 + 2;
      *puVar9 = uVar8;
      puVar9[1] = uVar7;
      puVar9 = puVar10;
    } while (param_4 + ((ulong)(param_3 - 1U >> 1) + 1) * 2 != puVar10);
  }
  return;
}

