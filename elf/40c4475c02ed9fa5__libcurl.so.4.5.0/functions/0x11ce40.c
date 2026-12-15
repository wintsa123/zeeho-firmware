// 功能：功能未能确认；可见对 strlen、strtoul 的调用。
// rea decompile_all
// name: FUN_0011ce40
// address: 0x11ce40
// body: available
// range: 0x11ce40-0x11cf87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0011ce40(undefined8 param_1,byte *param_2,size_t param_3,long *param_4,long *param_5,
            char param_6)

{
  ulong uVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  byte local_10;
  byte local_f;
  undefined1 local_e;
  char *pcStack_8;
  
  if (param_3 == 0) {
    param_3 = strlen((char *)param_2);
  }
  uVar6 = param_3 + 1;
  lVar4 = (*(code *)PTR_malloc_00161b18)(uVar6);
  if (lVar4 == 0) {
    uVar5 = 0x1b;
  }
  else {
    lVar7 = 0;
    while (uVar1 = uVar6 - 1, uVar1 != 0) {
      bVar2 = *param_2;
      if (bVar2 == 0x25 && 2 < uVar1) {
        iVar3 = FUN_0013d0fc(param_2[1]);
        if ((iVar3 == 0) || (iVar3 = FUN_0013d0fc(param_2[2]), iVar3 == 0)) {
          bVar2 = 0x25;
        }
        else {
          local_10 = param_2[1];
          param_2 = param_2 + 2;
          local_f = *param_2;
          local_e = 0;
          strtoul((char *)&local_10,&pcStack_8,0x10);
          bVar2 = FUN_00133250();
          uVar1 = uVar6 - 3;
        }
      }
      uVar6 = uVar1;
      if (param_6 != '\0' && bVar2 < 0x20) {
        (*(code *)PTR_free_00161b20)(lVar4);
        return 3;
      }
      *(byte *)(lVar4 + lVar7) = bVar2;
      param_2 = param_2 + 1;
      lVar7 = lVar7 + 1;
    }
    *(undefined1 *)(lVar4 + lVar7) = 0;
    if (param_5 != (long *)0x0) {
      *param_5 = lVar7;
    }
    uVar5 = 0;
    *param_4 = lVar4;
  }
  return uVar5;
}

