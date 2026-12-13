// 功能：功能未能确认；可见对 Util_getBasicAuthHeader、StringBuffer_create 的调用。
// rea decompile_all
// name: FUN_0043abe4
// address: 0x43abe4
// body: available
// range: 0x43abe4-0x43ae17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043abe4(undefined8 param_1,long param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  char *pcVar6;
  int *piVar7;
  undefined8 uVar8;
  char *pcVar9;
  undefined8 *puVar10;
  undefined8 local_108;
  undefined1 auStack_100 [256];
  
  if ((*(long **)(param_2 + 0x150) == (long *)0x0) ||
     (lVar4 = **(long **)(param_2 + 0x150), lVar4 == 0)) {
    uVar5 = *(undefined8 *)(param_2 + 0x118);
    uVar8 = *(undefined8 *)(param_2 + 0x120);
  }
  else {
    uVar8 = *(undefined8 *)(lVar4 + 0x18);
    uVar5 = *(undefined8 *)(lVar4 + 0x10);
  }
  pcVar6 = (char *)Util_getBasicAuthHeader(uVar5,uVar8);
  local_108 = StringBuffer_create(0xa8);
  pcVar9 = *(char **)(param_2 + 0x128);
  if (pcVar9 == (char *)0x0) {
    pcVar9 = "/";
  }
  pcVar1 = "";
  if (pcVar6 != (char *)0x0) {
    pcVar1 = pcVar6;
  }
  StringBuffer_append(local_108,"%s %s HTTP/1.1\r\n%s",(&httpmethod)[*(byte *)(param_2 + 0x113)],
                      pcVar9,pcVar1);
  Mem_free(pcVar6,"_sendRequest","src/protocols/http.c",0xee);
  cVar2 = FUN_0043ab70(*(undefined8 *)(param_2 + 0x138),"Host");
  uVar5 = local_108;
  if (cVar2 == '\0') {
    memset(auStack_100,0,0x100);
    uVar8 = Util_getHTTPHostHeader(param_1,auStack_100,0x100);
    StringBuffer_append(uVar5,"Host: %s\r\n",uVar8);
  }
  cVar2 = FUN_0043ab70(*(undefined8 *)(param_2 + 0x138),"User-Agent");
  if (cVar2 == '\0') {
    StringBuffer_append(local_108,"User-Agent: Monit/%s\r\n","5.25.2");
  }
  cVar2 = FUN_0043ab70(*(undefined8 *)(param_2 + 0x138),"Accept");
  if (cVar2 == '\0') {
    StringBuffer_append(local_108,"Accept: */*\r\n");
  }
  cVar2 = FUN_0043ab70(*(undefined8 *)(param_2 + 0x138),"Connection");
  if (cVar2 == '\0') {
    StringBuffer_append(local_108,"Connection: close\r\n");
  }
  if (*(long *)(param_2 + 0x138) != 0) {
    for (puVar10 = *(undefined8 **)(*(long *)(param_2 + 0x138) + 8); puVar10 != (undefined8 *)0x0;
        puVar10 = (undefined8 *)puVar10[1]) {
      StringBuffer_append(local_108,"%s\r\n",*puVar10);
    }
  }
  StringBuffer_append(local_108,"\r\n");
  uVar5 = StringBuffer_toString(local_108);
  iVar3 = StringBuffer_length(local_108);
  iVar3 = Socket_write(param_1,uVar5,(long)iVar3);
  StringBuffer_free(&local_108);
  if (iVar3 < 0) {
    piVar7 = __errno_location();
    pcVar6 = strerror(*piVar7);
    Exception_throw(&IOException,"_sendRequest","src/protocols/http.c",0x103,
                    "HTTP: error sending data -- %s",pcVar6,0);
  }
  return;
}

