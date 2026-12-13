// 功能：功能未能确认；可见对 QString::resize 的调用。
// rea decompile_all
// name: FUN_00328368
// address: 0x328368
// body: available
// range: 0x328368-0x3284c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00328368(long param_1,int *param_2)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  do {
    uVar3 = FUN_00327afc(param_1);
    if (uVar3 == 0xffffffff) {
      if (param_2 != (int *)0x0) {
        *param_2 = 0;
      }
      iVar4 = *(int *)(*(long *)(param_1 + 0x248) + 4) - iVar4;
      FUN_00320f7c(param_1,(QString *)(param_1 + 0x248),iVar4);
      QString::resize((QString *)(param_1 + 0x248),iVar4);
      return 0;
    }
    if (uVar3 == 0x2f) goto LAB_003283ec;
    if (uVar3 < 0x30) {
      if (uVar3 < 0x24) {
        if (0x1f < uVar3) goto LAB_003283ec;
        if (8 < uVar3) {
          if (uVar3 < 0xb) goto LAB_003283ec;
          bVar2 = uVar3 == 0xd;
          goto LAB_003283cc;
        }
      }
      else {
        bVar1 = 6 < uVar3 - 0x25;
        bVar2 = uVar3 - 0x25 == 7;
LAB_003283e8:
        if (!bVar1 || bVar2) {
LAB_003283ec:
          FUN_00327f7c(param_1,uVar3);
          if (param_2 == (int *)0x0) {
            return iVar4;
          }
          if (*param_2 == iVar4 + 1) {
            *param_2 = 0;
            FUN_00327f7c(param_1,0x3a);
            return iVar4 + -1;
          }
          return iVar4;
        }
      }
    }
    else {
      if (uVar3 == 0x5b) goto LAB_003283ec;
      if (uVar3 < 0x5c) {
        if (uVar3 == 0x3a) {
          if ((param_2 == (int *)0x0) || (*param_2 != 0)) {
            FUN_00327f7c(param_1,0x3a);
            return iVar4;
          }
          *param_2 = iVar4 + 2;
        }
        else if (0x39 < uVar3) {
          bVar1 = 0x3e < uVar3;
          bVar2 = uVar3 == 0x3f;
          goto LAB_003283e8;
        }
      }
      else if (0x5c < uVar3) {
        if (uVar3 < 0x5f) goto LAB_003283ec;
        bVar2 = uVar3 == 0x7c;
LAB_003283cc:
        if (bVar2) goto LAB_003283ec;
      }
    }
    iVar4 = iVar4 + 1;
    FUN_001d9914(param_1 + 0x248);
  } while( true );
}

