// 功能：功能未能确认；检查 uVar3 与掩码 0xff0000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00328120
// address: 0x328120
// body: available
// range: 0x328120-0x32823b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00328120(long param_1)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  iVar6 = 0;
  do {
    uVar3 = FUN_00327afc(param_1);
    if (uVar3 == 0xffffffff) {
      return iVar6;
    }
    uVar1 = uVar3 & 0xffff;
    uVar5 = uVar3 & 0xffff;
    if (uVar1 == 0x22) {
LAB_003281c0:
      if ((uVar3 & 0xff0000) == 0) goto LAB_003281d8;
LAB_00328188:
      if (uVar3 < 0x20) {
LAB_003281d8:
        FUN_00327f7c(param_1);
        return iVar6;
      }
    }
    else {
      if (0x22 < uVar1) {
        if (uVar1 == 0x3c) goto LAB_003281c0;
        if (uVar1 < 0x3d) {
          if (uVar1 - 0x26 < 2) goto LAB_003281c0;
        }
        else if (uVar1 - 0xfffe < 2) goto LAB_003281d8;
        goto LAB_00328188;
      }
      if (uVar1 == 10) {
LAB_00328204:
        *(long *)(param_1 + 0xe0) = *(long *)(param_1 + 0xe0) + 1;
        *(long *)(param_1 + 0xe8) = *(long *)(param_1 + 0xf0) + (long)*(int *)(param_1 + 0x68);
      }
      else {
        if (uVar1 < 0xb) {
          if ((uVar3 & 0xffff) == 0) goto LAB_003281d8;
          bVar2 = uVar1 == 9;
        }
        else {
          if (uVar1 == 0xd) {
            iVar4 = FUN_003280b0(param_1);
            if (iVar4 == 0) {
              return iVar6;
            }
            goto LAB_00328204;
          }
          bVar2 = uVar1 == 0x20;
        }
        if (!bVar2) goto LAB_00328188;
      }
      if ((*(byte *)(param_1 + 0x228) >> 5 & 1) != 0) {
        uVar5 = 0x20;
      }
    }
    iVar6 = iVar6 + 1;
    FUN_001d9914(param_1 + 0x248,uVar5);
  } while( true );
}

