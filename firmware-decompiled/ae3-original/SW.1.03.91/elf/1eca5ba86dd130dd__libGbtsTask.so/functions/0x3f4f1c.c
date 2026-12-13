// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtCmDmLocalQueueHandler 的调用。
// rea decompile_all
// name: FUN_003f4f1c
// address: 0x3f4f1c
// body: available
// range: 0x3f4f1c-0x3f5063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3f5038 to 0x23a840 dm_hci_set_event_filter (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003f4f1c(long param_1)

{
  char *pcVar1;
  int iVar2;
  void *pvVar3;
  char *pcVar4;
  char *pcVar5;
  ulong uVar6;
  
  if (*(long *)(param_1 + 0x98) == 0) {
    *(undefined1 *)(param_1 + 0x86) = 5;
    pvVar3 = (void *)CsrPmemAlloc(0x50);
    pvVar3 = memset(pvVar3,0,(ulong)*(byte *)(param_1 + 0x86) << 4);
    *(void **)(param_1 + 0x98) = pvVar3;
  }
  if (*(byte *)(param_1 + 0x86) == 0) {
LAB_003f4fbc:
    FUN_003f4e38(*(undefined2 *)(param_1 + 0x14),8,0xc,*(undefined2 *)(param_1 + 0x84));
    CsrBtCmDmLocalQueueHandler();
    *(undefined8 *)(param_1 + 0x88) = 0;
    *(undefined8 *)(param_1 + 0x90) = 0;
    return;
  }
  uVar6 = (ulong)(*(byte *)(param_1 + 0x86) - 1);
  pcVar5 = *(char **)(param_1 + 0x98);
  pcVar4 = pcVar5;
  do {
    pcVar1 = pcVar4 + 0x10;
    iVar2 = memcmp(pcVar4,(undefined8 *)(param_1 + 0x88),0x10);
    if (iVar2 == 0) {
      if (*(short *)(param_1 + 0x84) != 0x2a) {
        FUN_003f4e38(*(undefined2 *)(param_1 + 0x14),0,0xc);
        CsrBtCmDmLocalQueueHandler();
        *(undefined8 *)(param_1 + 0x88) = 0;
        *(undefined8 *)(param_1 + 0x90) = 0;
        return;
      }
      break;
    }
    pcVar4 = pcVar1;
  } while (pcVar1 != pcVar5 + (uVar6 + 1) * 0x10);
  if (*pcVar5 != '\0') {
    pcVar4 = pcVar5 + uVar6 * 0x10;
    do {
      if (pcVar5 == pcVar4) goto LAB_003f4fbc;
      pcVar5 = pcVar5 + 0x10;
    } while (*pcVar5 != '\0');
  }
  dm_hci_set_event_filter
            (*(undefined1 *)(param_1 + 0x88),*(undefined1 *)(param_1 + 0x89),param_1 + 0x8c,0);
  return;
}

