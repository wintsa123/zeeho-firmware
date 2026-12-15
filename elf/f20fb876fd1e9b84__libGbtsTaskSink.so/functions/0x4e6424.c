// 功能：功能未能确认；可见对 read_uints、CsrMemDup 的调用。
// rea decompile_all
// name: FUN_004e6424
// address: 0x4e6424
// body: available
// range: 0x4e6424-0x4e6573 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2 FUN_004e6424(long param_1,char *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  short sVar5;
  undefined2 local_4;
  undefined2 local_2;
  
  puVar4 = (undefined8 *)(param_1 + 0x48);
  puVar1 = *(undefined8 **)(param_1 + 0x48);
  if (puVar1 != (undefined8 *)0x0) {
    puVar2 = puVar1;
    if (*(char *)((long)puVar1 + 9) == *param_2) {
      puVar2 = puVar4;
LAB_004e648c:
      *puVar2 = *puVar1;
      if (*(char *)(puVar1 + 1) == '\n') {
        read_uints(param_2 + 8,0x420a,&local_4,&local_2);
        sVar5 = *(short *)(param_2 + 2) + -4;
        lVar3 = CsrMemDup(*(undefined8 *)(param_2 + 8),sVar5);
        if (lVar3 == 0) {
          local_2 = 1;
          sVar5 = 0;
        }
        L2CA_GetInfoCfm(*(undefined2 *)((long)puVar1 + 0x1e),param_1 + -0x60,local_2,local_4,lVar3,
                        sVar5,*(undefined2 *)((long)puVar1 + 0x1c));
        FUN_004e62e0(puVar1);
        CH_Close(param_1,0x13,8);
        return *(undefined2 *)(param_2 + 4);
      }
      puVar2 = *(undefined8 **)(param_1 + 0x48);
      if (*(undefined8 **)(param_1 + 0x48) != (undefined8 *)0x0) {
        for (; (undefined8 *)*puVar2 != (undefined8 *)0x0; puVar2 = (undefined8 *)*puVar2) {
        }
        puVar4 = puVar2;
      }
      *puVar4 = puVar1;
      *puVar1 = 0;
      return *(undefined2 *)(param_2 + 4);
    }
    while (puVar1 = (undefined8 *)*puVar2, puVar1 != (undefined8 *)0x0) {
      if (*param_2 == *(char *)((long)puVar1 + 9)) goto LAB_004e648c;
      puVar2 = puVar1;
    }
  }
  return *(undefined2 *)(param_2 + 4);
}

