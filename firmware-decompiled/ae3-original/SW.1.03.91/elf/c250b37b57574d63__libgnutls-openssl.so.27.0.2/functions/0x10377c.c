// 功能：功能未能确认；可见对 snprintf、gnutls_priority_set_direct 的调用。
// rea decompile_all
// name: SSL_connect
// address: 0x10377c
// body: available
// range: 0x10377c-0x10385b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f81f9591ceb2b3882adb9295f0889245c0e9e16329908a0180c93fa8efd47b91
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SSL_connect(SSL *ssl)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *__ptr;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 local_104;
  char acStack_100 [256];
  
  local_104 = 0;
  memset(acStack_100,0,0x100);
  uVar1 = ssl->quiet_shutdown;
  if (((uint)uVar1 >> 0x16 & 1) != 0) {
    snprintf(acStack_100,0x100,"%s:-VERS-TLS1.0",(char *)ssl->rbio->method);
    uVar5._0_4_ = ssl->version;
    uVar5._4_4_ = ssl->type;
    iVar2 = gnutls_priority_set_direct(uVar5,acStack_100,0);
    if (iVar2 < 0) {
      DAT_00117234 = iVar2;
      return 0;
    }
  }
  uVar3._0_4_ = ssl->version;
  uVar3._4_4_ = ssl->type;
  iVar2 = gnutls_handshake(uVar3);
  *(int *)&ssl->handshake_func = iVar2;
  if (iVar2 < 0) {
    DAT_00117234 = iVar2;
    return 0;
  }
  __ptr = calloc(1,0x18);
  uVar4._0_4_ = ssl->version;
  uVar4._4_4_ = ssl->type;
  *__ptr = ssl;
  uVar5 = gnutls_certificate_get_peers(uVar4,&local_104);
  __ptr[2] = uVar5;
  if (*(code **)&ssl->state != (code *)0x0) {
    (**(code **)&ssl->state)(1,__ptr);
  }
  ssl->server = 1;
  free(__ptr);
  return 1;
}

