// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0022fd10
// address: 0x22fd10
// body: available
// range: 0x22fd10-0x22fe53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0022fd10(uint *param_1,uint param_2,uint param_3,long param_4,short param_5,short param_6)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  uint local_4;
  
  param_3 = param_3 & 0xffff;
  iVar6 = FUN_0022fa40(param_1,param_3 + param_1[4]);
  if (iVar6 == 0) {
    if (*(char *)((long)param_1 + 0x3a) == '\0') {
      if (*(long *)(param_1 + 10) == 0) {
        uVar7 = FUN_0023dfd4((ulong)*param_1 * 0x14,&local_4);
        *(undefined8 *)(param_1 + 10) = uVar7;
        if (local_4 != 0) {
          return local_4;
        }
      }
      *(void **)(param_1 + 8) = *(void **)(param_1 + 10);
      memcpy(*(void **)(param_1 + 10),*(void **)(param_1 + 6),(ulong)param_1[2] * 0x14);
      *(undefined1 *)((long)param_1 + 0x3a) = 1;
    }
    uVar4 = param_1[3];
    lVar8 = *(long *)(param_1 + 6) + (ulong)uVar4 * 0x14;
    uVar2 = *(undefined4 *)(lVar8 + 4);
    uVar3 = *(undefined4 *)(lVar8 + 8);
    if (param_5 == -1) {
      param_5 = *(short *)(lVar8 + 0xc);
    }
    if (param_6 == -1) {
      param_6 = *(short *)(lVar8 + 0xe);
    }
    uVar5 = param_1[4];
    for (lVar8 = 0; ((uint)lVar8 & 0xffff) < param_3; lVar8 = lVar8 + 1) {
      lVar9 = (ulong)(uVar5 + (uint)lVar8) * 0x14;
      lVar1 = *(long *)(param_1 + 8) + lVar9;
      *(uint *)(*(long *)(param_1 + 8) + lVar9) = (uint)*(ushort *)(param_4 + lVar8 * 2);
      *(undefined4 *)(lVar1 + 4) = uVar2;
      *(undefined4 *)(lVar1 + 8) = uVar3;
      *(short *)(lVar1 + 0xc) = param_5;
      *(short *)(lVar1 + 0xe) = param_6;
      *(undefined2 *)(lVar1 + 0x10) = 0xffff;
    }
    param_3 = param_3 + uVar5;
    param_1[2] = param_3;
    param_1[3] = (param_2 & 0xffff) + uVar4;
    param_1[4] = param_3;
  }
  return iVar6;
}

