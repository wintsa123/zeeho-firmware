// 功能：功能未能确认；可见对 dispose_redirects、dispose_word 的调用。
// rea decompile_all
// name: dispose_command
// address: 0x42b298
// body: available
// range: 0x42b298-0x42b42f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42b338 to 0x418050 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dispose_command(undefined4 *param_1)

{
  void *__ptr;
  undefined8 uVar1;
  undefined8 *__ptr_00;
  void *pvVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if (*(long *)(param_1 + 4) != 0) {
    dispose_redirects();
  }
  switch(*param_1) {
  case 0:
  case 5:
    __ptr = *(void **)(param_1 + 6);
    dispose_word(*(undefined8 *)((long)__ptr + 8));
    dispose_words(*(undefined8 *)((long)__ptr + 0x10));
    goto LAB_0042b2f4;
  case 1:
    __ptr = *(void **)(param_1 + 6);
    dispose_word(*(undefined8 *)((long)__ptr + 8));
    __ptr_00 = *(void **)((long)__ptr + 0x10);
    while (__ptr_00 != (void *)0x0) {
      dispose_words(__ptr_00[1]);
      dispose_command(__ptr_00[2]);
      pvVar2 = (void *)*__ptr_00;
      free(__ptr_00);
      __ptr_00 = pvVar2;
    }
    break;
  case 2:
  case 6:
  case 8:
    __ptr = *(void **)(param_1 + 6);
    dispose_command(*(undefined8 *)((long)__ptr + 8));
    uVar1 = *(undefined8 *)((long)__ptr + 0x10);
    goto LAB_0042b31c;
  case 3:
    __ptr = *(void **)(param_1 + 6);
    dispose_command(*(undefined8 *)((long)__ptr + 8));
    dispose_command(*(undefined8 *)((long)__ptr + 0x10));
LAB_0042b2f4:
    uVar1 = *(undefined8 *)((long)__ptr + 0x18);
    goto LAB_0042b31c;
  case 4:
    __ptr = *(void **)(param_1 + 6);
    dispose_words(*(undefined8 *)((long)__ptr + 8));
    dispose_redirects(*(undefined8 *)((long)__ptr + 0x10));
    break;
  case 7:
    dispose_function_def(*(undefined8 *)(param_1 + 6));
    goto LAB_0042b328;
  case 9:
  case 0xd:
    uVar1 = *(undefined8 *)(*(long *)(param_1 + 6) + 8);
    goto LAB_0042b344;
  case 10:
    __ptr = *(void **)(param_1 + 6);
    dispose_words(*(undefined8 *)((long)__ptr + 8));
    break;
  case 0xb:
    dispose_cond_node(*(undefined8 *)(param_1 + 6));
    goto LAB_0042b328;
  case 0xc:
    __ptr = *(void **)(param_1 + 6);
    dispose_words(*(undefined8 *)((long)__ptr + 8));
    dispose_words(*(undefined8 *)((long)__ptr + 0x10));
    dispose_words(*(undefined8 *)((long)__ptr + 0x18));
    uVar1 = *(undefined8 *)((long)__ptr + 0x20);
LAB_0042b31c:
    dispose_command(uVar1);
    break;
  case 0xe:
    free(*(void **)(*(long *)(param_1 + 6) + 8));
    uVar1 = *(undefined8 *)(*(long *)(param_1 + 6) + 0x10);
LAB_0042b344:
    dispose_command(uVar1);
    __ptr = *(void **)(param_1 + 6);
    break;
  default:
    command_error("dispose_command",1,*param_1,0);
    goto LAB_0042b328;
  }
  free(__ptr);
LAB_0042b328:
  free(param_1);
  return;
}

