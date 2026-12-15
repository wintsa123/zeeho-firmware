// 功能：功能未能确认；可见将 0 写入 lVar3 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_00339160
// address: 0x339160
// body: available
// range: 0x339160-0x339353 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00339160(long *param_1,char param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong *puVar5;
  
  lVar4 = *param_1;
  if (param_2 == '\0') {
    puVar5 = (ulong *)(lVar4 + 0x15e8);
    lVar3 = lVar4 + 0x11f8;
  }
  else {
    puVar5 = (ulong *)(lVar4 + 0x15e0);
    lVar3 = lVar4 + 0x1218;
  }
  cVar1 = *param_3;
  do {
    if (cVar1 == '\0') {
      return 0;
    }
    iVar2 = thunk_FUN_00344888("Digest",param_3,6);
    if (iVar2 == 0) {
      iVar2 = thunk_FUN_00344888("Basic",param_3,5);
      if (iVar2 == 0) {
        iVar2 = thunk_FUN_00344888("Bearer",param_3,6);
        if (iVar2 != 0) {
          *puVar5 = *puVar5 | 0x40;
          *(ulong *)(lVar3 + 0x10) = *(ulong *)(lVar3 + 0x10) | 0x40;
          if (*(long *)(lVar3 + 8) == 0x40) {
            *(undefined8 *)(lVar3 + 0x10) = 0;
            goto LAB_003392c0;
          }
        }
      }
      else {
        *puVar5 = *puVar5 | 1;
        *(ulong *)(lVar3 + 0x10) = *(ulong *)(lVar3 + 0x10) | 1;
        if (*(long *)(lVar3 + 8) == 1) {
          *(undefined8 *)(lVar3 + 0x10) = 0;
LAB_003392c0:
          FUN_0033cca8(lVar4,"Authentication problem. Ignoring this.\n");
          *(byte *)(lVar4 + 0x15b4) = *(byte *)(lVar4 + 0x15b4) | 0x20;
        }
      }
    }
    else if (((uint)*(undefined8 *)(lVar3 + 0x10) >> 1 & 1) == 0) {
      cVar1 = FUN_00331cf8();
      if (cVar1 != '\0') {
        *puVar5 = *puVar5 | 2;
        *(ulong *)(lVar3 + 0x10) = *(ulong *)(lVar3 + 0x10) | 2;
        iVar2 = FUN_003274d8(param_1,param_2,param_3);
        if (iVar2 != 0) {
          FUN_0033cca8(lVar4,"Authentication problem. Ignoring this.\n");
          *(byte *)(lVar4 + 0x15b4) = *(byte *)(lVar4 + 0x15b4) | 0x20;
        }
      }
    }
    else {
      FUN_0033cca8(lVar4,"Ignoring duplicate digest auth header.\n");
    }
    cVar1 = *param_3;
    if (cVar1 != ',' && cVar1 != '\0') {
      do {
        param_3 = param_3 + 1;
        cVar1 = *param_3;
      } while (cVar1 != ',' && cVar1 != '\0');
    }
    if (cVar1 == ',') {
      param_3 = param_3 + 1;
    }
    cVar1 = *param_3;
    while( true ) {
      if (cVar1 == '\0') {
        return 0;
      }
      iVar2 = FUN_00331388();
      if (iVar2 == 0) break;
      param_3 = param_3 + 1;
      cVar1 = *param_3;
    }
    cVar1 = *param_3;
  } while( true );
}

