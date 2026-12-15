// 功能：功能未能确认；可见对 get_header、Str_sub 的调用。
// rea decompile_all
// name: FUN_004353b8
// address: 0x4353b8
// body: available
// range: 0x4353b8-0x43555f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004353b8(undefined8 param_1,undefined4 *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long local_208;
  undefined1 auStack_200 [256];
  undefined1 auStack_100 [256];
  
  if (*(char *)(param_2 + 6) != '\0') {
    return;
  }
  uVar4 = *(undefined8 *)(param_2 + 2);
  lVar2 = get_header(param_1,"Accept-Encoding");
  if (lVar2 == 0) {
    local_208 = 0;
  }
  else {
    lVar2 = Str_sub(lVar2,&DAT_00489c8f);
    local_208 = 0;
    if ((lVar2 != 0) && (iVar1 = StringBuffer_length(*(undefined8 *)(param_2 + 0xc)), 0 < iVar1)) {
      uVar3 = StringBuffer_toCompressed(*(undefined8 *)(param_2 + 0xc),6,&local_208);
      set_header(param_2,"Content-Encoding",&DAT_00489c8f);
      goto LAB_00435460;
    }
  }
  uVar3 = StringBuffer_toString(*(undefined8 *)(param_2 + 0xc));
  iVar1 = StringBuffer_length(*(undefined8 *)(param_2 + 0xc));
  local_208 = (long)iVar1;
LAB_00435460:
  lVar2 = get_headers(param_2);
  *(undefined1 *)(param_2 + 6) = 1;
  FUN_00434f34(auStack_200);
  FUN_00434f84(auStack_100);
  Socket_print(uVar4,"%s %d %s\r\n",*(undefined8 *)(param_2 + 4),*param_2,
               *(undefined8 *)(param_2 + 10));
  Socket_print(uVar4,"Date: %s\r\n",auStack_200);
  Socket_print(uVar4,"Server: %s\r\n",auStack_100);
  Socket_print(uVar4,"Content-Length: %zu\r\n",local_208);
  Socket_print(uVar4,"Connection: close\r\n");
  if (lVar2 != 0) {
    Socket_print(uVar4,"%s",lVar2);
  }
  Socket_print(uVar4,"\r\n");
  if (local_208 != 0) {
    Socket_write(uVar4,uVar3);
  }
  Mem_free(lVar2,"send_response","src/http/processor.c",0x20b);
  return;
}

