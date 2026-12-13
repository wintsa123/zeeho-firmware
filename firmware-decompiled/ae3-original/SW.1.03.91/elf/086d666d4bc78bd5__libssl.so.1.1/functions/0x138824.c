// 功能：功能未能确认；可见对 CRYPTO_THREAD_read_lock、CRYPTO_THREAD_unlock 的调用。
// rea decompile_all
// name: FUN_00138824
// address: 0x138824
// body: available
// range: 0x138824-0x1389b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00138824(SSL *param_1,long param_2)

{
  uchar *id;
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  size_t __n;
  
  iVar2 = param_1->version;
  if (iVar2 < 0x305) {
    if (iVar2 < 0x300) {
      bVar1 = iVar2 == 0x100;
LAB_00138858:
      if (!bVar1) {
        uVar4 = 0x146;
        uVar3 = 0x103;
        goto LAB_00138918;
      }
    }
  }
  else if (iVar2 != 0xfefd) {
    bVar1 = iVar2 == 0xfeff;
    goto LAB_00138858;
  }
  iVar2 = *(int *)(param_1[2].sid_ctx + 0x14);
  *(undefined8 *)(param_2 + 0x150) = 0x20;
  if (iVar2 != 0) {
    *(undefined8 *)(param_2 + 0x150) = 0;
    return 1;
  }
  uVar3._0_4_ = param_1[8].tlsext_heartbeat;
  uVar3._4_4_ = param_1[8].tlsext_hb_pending;
  CRYPTO_THREAD_read_lock(uVar3);
  CRYPTO_THREAD_read_lock(*(undefined8 *)(param_1[2].tlsext_hostname + 0x398));
  pcVar5 = (code *)param_1[1].next_proto_negotiated;
  if ((pcVar5 == (code *)0x0) &&
     (pcVar5 = *(code **)(param_1[2].tlsext_hostname + 0x198), pcVar5 == (code *)0x0)) {
    pcVar5 = FUN_00138684;
  }
  id = (uchar *)(param_2 + 0x158);
  CRYPTO_THREAD_unlock(*(undefined8 *)(param_1[2].tlsext_hostname + 0x398));
  uVar4._0_4_ = param_1[8].tlsext_heartbeat;
  uVar4._4_4_ = param_1[8].tlsext_hb_pending;
  CRYPTO_THREAD_unlock(uVar4);
  __n = *(size_t *)(param_2 + 0x150);
  memset(id,0,__n);
  iVar2 = (*pcVar5)(param_1,id);
  if (iVar2 != 0) {
    if (((uint)__n == 0) || (*(ulong *)(param_2 + 0x150) < (__n & 0xffffffff))) {
      uVar4 = 0x177;
      uVar3 = 0x12f;
    }
    else {
      *(size_t *)(param_2 + 0x150) = __n & 0xffffffff;
      iVar2 = SSL_has_matching_session_id(param_1,id,(uint)__n);
      if (iVar2 == 0) {
        return 1;
      }
      uVar4 = 0x17f;
      uVar3 = 0x12e;
    }
    FUN_0014345c(param_1,0x50,0x223,uVar3,"ssl/ssl_sess.c",uVar4);
    return 0;
  }
  uVar4 = 0x16d;
  uVar3 = 0x12d;
LAB_00138918:
  FUN_0014345c(param_1,0x50,0x223,uVar3,"ssl/ssl_sess.c",uVar4);
  return 0;
}

