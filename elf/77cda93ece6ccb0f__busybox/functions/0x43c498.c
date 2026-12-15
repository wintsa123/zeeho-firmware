// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_0043c498
// address: 0x43c498
// body: available
// range: 0x43c498-0x43c77b inclusive
// range: 0x43c780-0x43c7a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043c498(long param_1,uint param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  
  if (param_2 != 0xffffffff) {
    if (param_2 == *(uint *)(param_1 + 0x28)) {
      return;
    }
    if (0x7b2 < (int)param_2) {
      iVar9 = param_2 - 1;
      iVar3 = *(int *)(param_1 + 8);
      lVar6 = (long)(int)((((iVar9 >> 2) + (param_2 - 0x7b2) * 0x16d) - iVar9 / 100) +
                         iVar9 / 400 + -0x1dd) * 0x15180;
      goto joined_r0x0043c70c;
    }
  }
  iVar3 = *(int *)(param_1 + 8);
  lVar6 = 0;
joined_r0x0043c70c:
  if (iVar3 == 1) {
    lVar6 = lVar6 + (long)(int)(*(ushort *)(param_1 + 0x10) - 1) * 0x15180;
    if ((0x3b < *(ushort *)(param_1 + 0x10)) && ((param_2 & 3) == 0)) {
      if ((int)param_2 % 100 == 0) {
        if ((int)param_2 % 400 == 0) {
          lVar6 = lVar6 + 0x15180;
        }
      }
      else {
        lVar6 = lVar6 + 0x15180;
      }
    }
  }
  else if (iVar3 == 0) {
    lVar6 = lVar6 + (ulong)*(ushort *)(param_1 + 0x10) * 0x15180;
  }
  else if (iVar3 == 2) {
    uVar8 = 0;
    if (((param_2 & 3) == 0) && (uVar8 = 1, (int)param_2 % 100 == 0)) {
      uVar8 = (uint)((int)param_2 % 400 == 0);
    }
    uVar4 = *(ushort *)(param_1 + 0xc);
    uVar2 = uVar4 + 9;
    iVar5 = param_2 - (uVar4 < 3);
    lVar1 = (long)(int)uVar8 * 0xd + (long)(int)(uint)uVar4;
    iVar9 = iVar5 % 100;
    iVar3 = iVar9 + 3;
    if (-1 < iVar9) {
      iVar3 = iVar9;
    }
    iVar9 = ((int)((uVar2 + (uVar2 / 6 >> 1) * -0xc) * 0x1a + 0x18) / 10 + 1 + iVar9 + (iVar3 >> 2)
             + iVar5 / 400 + (iVar5 / 100) * -2) % 7;
    iVar3 = iVar9 + 7;
    if (-1 < iVar9) {
      iVar3 = iVar9;
    }
    iVar3 = (uint)*(ushort *)(param_1 + 0x10) - iVar3;
    iVar9 = iVar3 + 7;
    if (-1 < iVar3) {
      iVar9 = iVar3;
    }
    if (1 < *(ushort *)(param_1 + 0xe)) {
      iVar3 = (uint)*(ushort *)(&DAT_004f39f8 + lVar1 * 2) -
              (uint)*(ushort *)(&DAT_004f39f6 + lVar1 * 2);
      if (iVar9 + 7 < iVar3) {
        iVar5 = (uint)*(ushort *)(param_1 + 0xe) * 7 + -7 + iVar9;
        iVar7 = iVar9 + 7;
        while (iVar9 = iVar5, iVar7 != iVar5) {
          if (iVar3 <= iVar7 + 7) {
            iVar9 = iVar7;
            break;
          }
          iVar7 = iVar7 + 7;
        }
      }
    }
    lVar6 = lVar6 + (ulong)*(ushort *)(&DAT_004f39f6 + lVar1 * 2) * 0x15180 + (long)iVar9 * 0x15180;
  }
  *(uint *)(param_1 + 0x28) = param_2;
  *(long *)(param_1 + 0x20) = (lVar6 - *(long *)(param_1 + 0x18)) + (long)*(int *)(param_1 + 0x14);
  return;
}

