// 功能：功能未能确认；可见对 Socket_getSocket、Net_canRead 的调用。
// rea decompile_all
// name: http_processor
// address: 0x436428
// body: available
// range: 0x436428-0x43666b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 http_processor(undefined8 param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  code *pcVar7;
  undefined8 local_18;
  undefined4 *local_10;
  long local_8;
  
  local_18 = param_1;
  uVar4 = Socket_getSocket();
  iVar3 = Net_canRead(uVar4,30000);
  uVar4 = local_18;
  if (iVar3 == 0) {
    FUN_00435884(local_18,0x198,"Time out when handling the Request");
    goto LAB_00436464;
  }
  puVar5 = (undefined4 *)Mem_calloc(1,0x88,"create_HttpResponse","src/http/processor.c",0x23f);
  *puVar5 = 200;
  *(undefined8 *)(puVar5 + 2) = uVar4;
  uVar6 = StringBuffer_create(0x100);
  *(undefined1 *)(puVar5 + 6) = 0;
  *(undefined8 *)(puVar5 + 0xc) = uVar6;
  *(char **)(puVar5 + 4) = "HTTP/1.0";
  uVar6 = get_status_string(200);
  *(undefined8 *)(puVar5 + 10) = uVar6;
  Util_getToken(puVar5 + 0xe);
  local_10 = puVar5;
  local_8 = FUN_00435958(uVar4);
  if ((local_10 != (undefined4 *)0x0) && (local_8 != 0)) {
    if ((DAT_004a5dc8 & 1) != 0) {
      set_header(local_10,"Strict-Transport-Security","max-age=63072000; includeSubdomains; preload"
                );
    }
    cVar2 = FUN_00435fd8(local_8,local_10);
    if (cVar2 != '\0') {
      pcVar1 = "; Secure";
      if ((DAT_004a5dc8 & 1) == 0) {
        pcVar1 = "";
      }
      set_header(local_10,"Set-Cookie","securitytoken=%s; Max-Age=600; HttpOnly; SameSite=strict%s",
                 local_10 + 0xe,pcVar1);
      if ((*(long *)(local_8 + 0x10) == 0) ||
         (iVar3 = Str_isEqual(*(undefined8 *)(local_8 + 0x10),"GET"), iVar3 == 0)) {
        if ((*(long *)(local_8 + 0x10) == 0) ||
           (iVar3 = Str_isEqual(*(undefined8 *)(local_8 + 0x10),&DAT_0048a0f4), iVar3 == 0)) {
          send_error(local_8,local_10,0x1f5,"Method not implemented");
          goto LAB_004365c8;
        }
        pcVar7 = DAT_004a6158;
      }
      else {
        pcVar7 = Impl;
      }
      (*pcVar7)(local_8,local_10);
    }
LAB_004365c8:
    FUN_004353b8(local_8,local_10);
  }
  puVar5 = local_10;
  if (local_8 != 0) {
    FUN_00434e50();
  }
  if (puVar5 != (undefined4 *)0x0) {
    StringBuffer_free(puVar5 + 0xc);
    if (*(long *)(puVar5 + 8) != 0) {
      FUN_00434dd0();
    }
    Mem_free(puVar5,"destroy_HttpResponse","src/http/processor.c",0x2be);
  }
LAB_00436464:
  Socket_free(&local_18);
  return 0;
}

