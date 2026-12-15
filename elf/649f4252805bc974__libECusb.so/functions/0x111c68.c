// 功能：功能未能确认；可见对 pthread_getspecific、libusb_alloc_transfer 的调用。
// rea decompile_all
// name: libusb_control_transfer
// address: 0x111c68
// body: available
// range: 0x111c68-0x111ea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int libusb_control_transfer
              (long param_1,char param_2,char param_3,undefined2 param_4,undefined2 param_5,
              void *param_6,ushort param_7,undefined4 param_8)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  long *plVar4;
  char *pcVar5;
  undefined4 local_4;
  
  local_4 = 0;
  pvVar3 = pthread_getspecific(*(pthread_key_t *)
                                (*(long *)(*(long *)(param_1 + 0x48) + 0x38) + 0x15c));
  if (pvVar3 != (void *)0x0) {
    return -6;
  }
  plVar4 = (long *)libusb_alloc_transfer();
  if (plVar4 == (long *)0x0) {
    return -0xb;
  }
  pcVar5 = malloc((ulong)param_7 + 8);
  if (pcVar5 == (char *)0x0) {
    libusb_free_transfer(plVar4);
    return -0xb;
  }
  *pcVar5 = param_2;
  pcVar5[1] = param_3;
  *(undefined2 *)(pcVar5 + 2) = param_4;
  *(undefined2 *)(pcVar5 + 4) = param_5;
  *(ushort *)(pcVar5 + 6) = param_7;
  if (-1 < param_2) {
    memcpy(pcVar5 + 8,param_6,(ulong)param_7);
  }
  *plVar4 = param_1;
  plVar4[5] = (long)&local_4;
  plVar4[6] = (long)pcVar5;
  *(undefined2 *)((long)plVar4 + 9) = 0;
  *(undefined4 *)((long)plVar4 + 0xc) = param_8;
  *(uint *)((long)plVar4 + 0x14) = param_7 + 8;
  *(undefined1 *)(plVar4 + 1) = 2;
  plVar4[4] = (long)&LAB_00111a30;
  iVar2 = libusb_submit_transfer(plVar4);
  if (iVar2 < 0) goto LAB_00111dc8;
  FUN_00111a60(plVar4);
  if (param_2 < '\0') {
    memcpy(param_6,(void *)(plVar4[6] + 8),(long)(int)plVar4[3]);
  }
  uVar1 = *(uint *)(plVar4 + 2);
  if (uVar1 != 3) {
    if (3 < uVar1) {
      iVar2 = -4;
      if (((uVar1 != 5) && (iVar2 = -9, 4 < uVar1)) && (iVar2 = -8, uVar1 != 6)) {
        iVar2 = -99;
        usbi_log(*(undefined8 *)(*(long *)(param_1 + 0x48) + 0x38),2,"libusb_control_transfer",
                 "unrecognised status code %d");
      }
      goto LAB_00111dc8;
    }
    if (uVar1 != 1) {
      iVar2 = -7;
      if (uVar1 < 2) {
        iVar2 = (int)plVar4[3];
      }
      goto LAB_00111dc8;
    }
  }
  iVar2 = -1;
LAB_00111dc8:
  libusb_free_transfer(plVar4);
  return iVar2;
}

