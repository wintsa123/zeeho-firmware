// 功能：功能未能确认；可见对 AudioALACSwap32BtoN、AudioALACSwap16BtoN 的调用。
// rea decompile_all
// name: AudioALACInit
// address: 0x104c00
// body: available
// range: 0x104c00-0x104d53 inclusive
// range: 0x104d58-0x104d6b inclusive
// range: 0x104d70-0x104dd7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2332078983c7012f8c02af90172af32123a70840c220e8cbb9a41db8e2e9abe7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 AudioALACInit(undefined4 *param_1,uint param_2,uint *param_3,long *param_4)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;
  void *pvVar5;
  
  cVar1 = *(char *)(param_1 + 1);
  if (cVar1 == 'f') {
    if (((*(char *)((long)param_1 + 5) != 'r') || (*(char *)((long)param_1 + 6) != 'm')) ||
       (*(char *)((long)param_1 + 7) != 'a')) goto LAB_00104c30;
    cVar1 = *(char *)(param_1 + 4);
    param_2 = param_2 - 0xc;
    param_1 = param_1 + 3;
  }
  if (((cVar1 == 'a') && (*(char *)((long)param_1 + 5) == 'l')) &&
     ((*(char *)((long)param_1 + 6) == 'a' && (*(char *)((long)param_1 + 7) == 'c')))) {
    param_1 = param_1 + 3;
    param_2 = param_2 - 0xc;
  }
LAB_00104c30:
  if (param_2 < 0x18) {
    return 0xffffffce;
  }
  uVar3 = AudioALACSwap32BtoN(*param_1);
  *param_3 = uVar3;
  *(undefined1 *)(param_3 + 1) = *(undefined1 *)(param_1 + 1);
  *(undefined1 *)((long)param_3 + 5) = *(undefined1 *)((long)param_1 + 5);
  *(undefined1 *)((long)param_3 + 6) = *(undefined1 *)((long)param_1 + 6);
  *(undefined1 *)((long)param_3 + 7) = *(undefined1 *)((long)param_1 + 7);
  *(undefined1 *)(param_3 + 2) = *(undefined1 *)(param_1 + 2);
  *(undefined1 *)((long)param_3 + 9) = *(undefined1 *)((long)param_1 + 9);
  uVar2 = AudioALACSwap16BtoN(*(undefined2 *)((long)param_1 + 10));
  *(undefined2 *)((long)param_3 + 10) = uVar2;
  uVar3 = AudioALACSwap32BtoN(param_1[3]);
  param_3[3] = uVar3;
  uVar3 = AudioALACSwap32BtoN(param_1[4]);
  param_3[4] = uVar3;
  uVar3 = AudioALACSwap32BtoN(param_1[5]);
  param_3[5] = uVar3;
  if ((char)param_3[1] != '\0') {
    return 0xffffffce;
  }
  if (*param_4 == 0) {
    pvVar5 = calloc((ulong)*param_3 << 2,1);
    *param_4 = (long)pvVar5;
    if (pvVar5 == (void *)0x0) {
      return 0xfffffffe;
    }
  }
  if (param_4[1] == 0) {
    pvVar5 = calloc((ulong)*param_3 << 2,1);
    param_4[1] = (long)pvVar5;
    if (pvVar5 == (void *)0x0) {
      return 0xfffffffe;
    }
  }
  pvVar5 = (void *)param_4[2];
  if (pvVar5 == (void *)0x0) {
    pvVar5 = calloc((ulong)*param_3 << 2,1);
    param_4[2] = (long)pvVar5;
    if (pvVar5 == (void *)0x0) {
      return 0xfffffffe;
    }
  }
  param_4[3] = (long)pvVar5;
  if (*param_4 == 0) {
    uVar4 = 0xffffff94;
  }
  else {
    uVar4 = 0xffffff94;
    if (param_4[1] != 0) {
      uVar4 = 0;
    }
  }
  return uVar4;
}

