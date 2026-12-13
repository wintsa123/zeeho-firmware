// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0045c18c
// address: 0x45c18c
// body: available
// range: 0x45c18c-0x45c2eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045c18c(long param_1,undefined4 param_2,undefined1 *param_3,size_t param_4)

{
  long lVar1;
  undefined1 *puVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == 0) {
    return;
  }
  lVar1 = FUN_0045c114();
  if (lVar1 == 0) {
    return;
  }
  switch(param_2) {
  case 1:
    *(int *)(lVar1 + 0x170) = *(int *)(lVar1 + 0x170) + 1;
    break;
  case 2:
    *(int *)(lVar1 + 0x174) = *(int *)(lVar1 + 0x174) + 1;
    break;
  case 3:
    *(int *)(lVar1 + 0x17c) = *(int *)(lVar1 + 0x17c) + 1;
    break;
  case 4:
    *(int *)(lVar1 + 0x178) = *(int *)(lVar1 + 0x178) + 1;
    break;
  case 5:
    if (param_3 == (undefined1 *)0x0) {
      puVar2 = *(undefined1 **)(lVar1 + 0x188);
      if (puVar2 == (undefined1 *)0x0) {
        return;
      }
    }
    else {
      puVar2 = malloc(param_4 + 3);
      if (puVar2 == (undefined1 *)0x0) {
        return;
      }
      *puVar2 = 0x5b;
      memcpy(puVar2 + 1,param_3,param_4);
      puVar2[param_4 + 1] = 0x5d;
      puVar2[param_4 + 2] = 0;
      free(*(void **)(lVar1 + 0x188));
      *(undefined1 **)(lVar1 + 0x188) = puVar2;
      *(size_t *)(lVar1 + 400) = param_4 + 3;
    }
    goto LAB_0045c274;
  case 6:
    *(int *)(lVar1 + 0x180) = *(int *)(lVar1 + 0x180) + 1;
    break;
  case 7:
    *(int *)(lVar1 + 0x184) = *(int *)(lVar1 + 0x184) + 1;
    puVar2 = param_3;
    goto LAB_0045c274;
  default:
    goto switchD_0045c1e4_caseD_8;
  case 9:
    break;
  }
  puVar2 = (undefined1 *)0x0;
LAB_0045c274:
  UNRECOVERED_JUMPTABLE = *(code **)(*(long *)(param_1 + 0x90) + 0x48);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0045c2a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(*(undefined8 *)(param_1 + 0x88),param_2,puVar2);
    return;
  }
switchD_0045c1e4_caseD_8:
  return;
}

