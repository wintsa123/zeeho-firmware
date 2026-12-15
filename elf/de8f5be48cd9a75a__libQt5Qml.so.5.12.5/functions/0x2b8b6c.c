// 功能：功能未能确认；函数体调用了 FUN_002b8b54。
// rea decompile_all
// name: FUN_002b8b6c
// address: 0x2b8b6c
// body: available
// range: 0x2b8b6c-0x2b8dbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b8ba0 to 0x2b8b54 FUN_002b8b54 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b8b6c(long param_1,uint *param_2,long param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  
  bVar1 = *(byte *)(param_1 + 0xf);
  if (bVar1 == 0x47) {
    uVar3 = (uint)(*(ushort *)(param_1 + 0x10) >> 4);
    uVar2 = ((uint)(param_3 - (long)param_2 >> 2) & 0x3fff) << 5 | (uVar3 & 0x1f) << 0x13;
    uVar3 = ((int)(uVar3 & 0x3f) >> 5) << 0x1f |
            (uint)((*(byte *)(param_1 + 0x10) & 0xf) == 1) << 0x18 |
            *(byte *)(param_1 + 0x11) >> 2 & 0x1f | 0x36000000;
  }
  else {
    if (0x47 < bVar1) {
      if (bVar1 != 0x84) {
        if (bVar1 == 0x86) {
          uVar3 = (uint)(*(ushort *)(param_1 + 0x10) >> 4);
          lVar4 = param_3 - (long)(param_2 + -1) >> 2;
          uVar5 = *(byte *)(param_1 + 0x11) >> 2 & 0x1f;
          uVar2 = (uVar3 & 0x1f) << 0x13 | ((int)(uVar3 & 0x3f) >> 5) << 0x1f;
          uVar3 = uVar5 | 0x36000040;
          if (lVar4 == (lVar4 << 0x32) >> 0x32) {
            param_2[-1] = uVar2 | (uint)((*(byte *)(param_1 + 0x10) & 0xf) == 1) << 0x18 |
                          uVar5 | 0x36000000 | ((uint)lVar4 & 0x3fff) << 5;
            goto LAB_002b8bf0;
          }
          uVar2 = uVar2 | (uint)((*(byte *)(param_1 + 0x10) & 0xf) == 0) << 0x18;
        }
        else {
          if (bVar1 != 0x83) {
            return;
          }
          uVar3 = *(byte *)(param_1 + 0x10) & 0xf;
          lVar4 = param_3 - (long)(param_2 + -1) >> 2;
          if (lVar4 == (lVar4 << 0x2d) >> 0x2d) {
            uVar3 = ((uint)lVar4 & 0x7ffff) << 5 | uVar3 | 0x54000000;
            goto LAB_002b8bec;
          }
          uVar3 = uVar3 ^ 1;
          uVar2 = 0x54000040;
        }
        param_2[-1] = uVar2 | uVar3;
LAB_002b8ba0:
        FUN_002b8b54();
        return;
      }
      lVar4 = param_3 - (long)(param_2 + -1) >> 2;
      uVar3 = *(byte *)(param_1 + 0x11) >> 2 & 0x1f | (uint)*(byte *)(param_1 + 0x12) << 0x1f;
      if (lVar4 != (lVar4 << 0x2d) >> 0x2d) {
        param_2[-1] = (uint)((*(byte *)(param_1 + 0x10) & 0xf) == 0) << 0x18 | 0x34000040 | uVar3;
        goto LAB_002b8ba0;
      }
      uVar3 = (uint)((*(byte *)(param_1 + 0x10) & 0xf) == 1) << 0x18 | 0x34000000 | uVar3 |
              ((uint)lVar4 & 0x7ffff) << 5;
LAB_002b8bec:
      param_2[-1] = uVar3;
LAB_002b8bf0:
      uVar3 = 0xd503201f;
      goto LAB_002b8c1c;
    }
    if (bVar1 == 0x42) {
      uVar3 = ((uint)(param_3 - (long)param_2 >> 2) & 0x7ffff) << 5 |
              *(byte *)(param_1 + 0x10) & 0xf | 0x54000000;
      goto LAB_002b8c1c;
    }
    if (bVar1 != 0x45) {
      if (bVar1 != 0x41) {
        return;
      }
      goto LAB_002b8ba0;
    }
    uVar2 = ((uint)(param_3 - (long)param_2 >> 2) & 0x7ffff) << 5;
    uVar3 = *(byte *)(param_1 + 0x11) >> 2 & 0x1f | (uint)*(byte *)(param_1 + 0x12) << 0x1f |
            (uint)((*(byte *)(param_1 + 0x10) & 0xf) == 1) << 0x18 | 0x34000000;
  }
  uVar3 = uVar3 | uVar2;
LAB_002b8c1c:
  *param_2 = uVar3;
  return;
}

