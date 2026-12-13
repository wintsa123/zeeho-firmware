// 功能：功能未能确认；可见对 strcmp、parser_errmsg 的调用。
// rea decompile_all
// name: FUN_00454ae8
// address: 0x454ae8
// body: available
// range: 0x454ae8-0x454ce7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00454ae8(undefined4 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  char *pcVar6;
  ulong uVar7;
  long lVar8;
  
  if (**(int **)(param_1 + 2) != 0x56) {
    return param_1;
  }
  pcVar6 = *(char **)(*(int **)(param_1 + 2) + 2);
  iVar3 = strcmp("syslogseverity",pcVar6);
  if (iVar3 == 0) {
    if (**(int **)(param_1 + 4) != 0x4e) {
      return param_1;
    }
    uVar7 = *(ulong *)(*(int **)(param_1 + 4) + 2);
    if (7 < (uint)uVar7) {
      pcVar6 = "invalid syslogseverity %d, expression will always evaluate to FALSE";
LAB_00454ba4:
      parser_errmsg(pcVar6,uVar7 & 0xffffffff);
      return param_1;
    }
    if (Debug != 0) {
      dbgprintf("optimizer: change comparison OP to FUNC prifilt()\n");
    }
    puVar4 = (undefined4 *)cnffuncNew_prifilt(0);
    FUN_00450810(*(undefined8 *)(puVar4 + 6),uVar7 & 0xffffffff,*param_1);
  }
  else {
    iVar3 = strcmp("syslogfacility",pcVar6);
    if (iVar3 != 0) {
      return param_1;
    }
    if (**(int **)(param_1 + 4) != 0x4e) {
      return param_1;
    }
    uVar7 = *(ulong *)(*(int **)(param_1 + 4) + 2);
    uVar2 = (uint)uVar7;
    if (0x18 < uVar2) {
      pcVar6 = "invalid syslogfacility %d, expression will always evaluate to FALSE";
      goto LAB_00454ba4;
    }
    if (Debug != 0) {
      dbgprintf("optimizer: change comparison OP to FUNC prifilt()\n");
    }
    puVar4 = (undefined4 *)cnffuncNew_prifilt(0);
    puVar5 = *(undefined8 **)(puVar4 + 6);
    uVar1 = *param_1;
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *(undefined2 *)(puVar5 + 3) = 0;
    switch(uVar1) {
    case 0x124:
      *(undefined1 *)((long)puVar5 + (long)(int)uVar2) = 0xff;
      break;
    case 0x125:
      *(undefined1 *)((long)puVar5 + (long)(int)uVar2) = 0xff;
      FUN_004502d8();
      break;
    case 0x126:
      for (lVar8 = 0; (int)lVar8 <= (int)uVar2; lVar8 = lVar8 + 1) {
        *(undefined1 *)((long)puVar5 + lVar8) = 0xff;
      }
      break;
    case 0x127:
      for (lVar8 = (long)(int)uVar2; (int)lVar8 < 0x1a; lVar8 = lVar8 + 1) {
        *(undefined1 *)((long)puVar5 + lVar8) = 0xff;
      }
      break;
    case 0x128:
      for (lVar8 = 0; (int)lVar8 < (int)uVar2; lVar8 = lVar8 + 1) {
        *(undefined1 *)((long)puVar5 + lVar8) = 0xff;
      }
      break;
    case 0x129:
      for (lVar8 = (long)(int)(uVar2 + 1); (int)lVar8 < 0x1a; lVar8 = lVar8 + 1) {
        *(undefined1 *)((long)puVar5 + lVar8) = 0xff;
      }
    }
  }
  cnfexprDestruct(param_1);
  return puVar4;
}

