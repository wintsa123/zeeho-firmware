// 功能：功能未能确认；可见对 _mcount、atbm_queue_get_num_queued 的调用。
// rea decompile_all
// name: FUN_001503c8
// address: 0x1503c8
// body: available
// range: 0x1503c8-0x150503 inclusive
// range: 0x150508-0x150537 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001503c8(long param_1,uint param_2,int *param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  ushort *puVar8;
  int iVar9;
  long lVar10;
  uint uVar11;
  
  iVar9 = -1;
  puVar8 = (ushort *)(param_1 + 0x14);
  _mcount();
  lVar10 = *(long *)(param_1 + 0x730);
  uVar11 = 0xffffffff;
  iVar7 = 0;
  DAT_002d1058 = 0x60000;
  lVar6 = lVar10 + 8;
  do {
    iVar4 = atbm_queue_get_num_queued(param_1,lVar6,param_2);
    if (iVar4 != 0) {
      *param_3 = *param_3 + iVar4;
      uVar1 = *puVar8;
      uVar3 = puVar8[2];
      uVar2 = puVar8[1];
      uVar5 = prandom_u32();
      uVar5 = ((uint)(byte)uVar3 + (uint)uVar1) * 0x10000 +
              (uVar5 & 0xffff) * ((uint)uVar2 - (uint)uVar1);
      if (uVar5 < uVar11) {
        if (iVar9 < 0 || iVar7 != 3) {
          uVar11 = uVar5;
          iVar9 = iVar7;
        }
      }
    }
    iVar7 = iVar7 + 1;
    puVar8 = puVar8 + 8;
    lVar6 = lVar6 + 0x130;
  } while (iVar7 != 4);
  if ((((iVar9 != -1) && (-1 < *(int *)(lVar10 + 0xb20) && iVar9 != *(int *)(lVar10 + 0xb20))) &&
      (lVar6 = atbm_queue_get_num_queued
                         (param_1,lVar10 + (long)iVar9 * 0x130 + 8,param_2 & DAT_002d1058),
      lVar6 == 0)) &&
     (lVar6 = atbm_queue_get_num_queued
                        (param_1,lVar10 + (long)*(int *)(lVar10 + 0xb20) * 0x130 + 8,param_2),
     lVar6 != 0)) {
    iVar9 = *(int *)(lVar10 + 0xb20);
  }
  return iVar9;
}

