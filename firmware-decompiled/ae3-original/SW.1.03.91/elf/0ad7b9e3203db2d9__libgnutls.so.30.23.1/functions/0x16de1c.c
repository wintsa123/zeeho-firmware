// 功能：功能未能确认；可见对 memcpy、_gnutls_prf_raw 的调用。
// rea decompile_all
// name: gnutls_prf
// address: 0x16de1c
// body: available
// range: 0x16de1c-0x16dfe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x16dea8 to 0x130d50 gnutls_prf_rfc5705 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong gnutls_prf(long param_1,undefined8 param_2,undefined8 param_3,int param_4,size_t param_5,
                void *param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  
  if ((*(long *)(param_1 + 0xf8) == 0) || (*(char *)(*(long *)(param_1 + 0xf8) + 0x1e) == '\0')) {
    puVar4 = (undefined8 *)(*(code *)gnutls_malloc)(param_5 + 0x40);
    if (puVar4 != (undefined8 *)0x0) {
      puVar1 = (undefined8 *)(param_1 + 0x70);
      puVar2 = (undefined8 *)(param_1 + 0x50);
      if (param_4 != 0) {
        puVar1 = (undefined8 *)(param_1 + 0x50);
        puVar2 = (undefined8 *)(param_1 + 0x70);
      }
      uVar5 = puVar2[1];
      *puVar4 = *puVar2;
      puVar4[1] = uVar5;
      uVar5 = puVar2[3];
      puVar4[2] = puVar2[2];
      puVar4[3] = uVar5;
      uVar5 = puVar1[1];
      puVar4[4] = *puVar1;
      puVar4[5] = uVar5;
      uVar5 = puVar1[3];
      puVar4[6] = puVar1[2];
      puVar4[7] = uVar5;
      if (param_6 != (void *)0x0 && param_5 != 0) {
        memcpy(puVar4 + 8,param_6,param_5);
      }
      uVar3 = _gnutls_prf_raw(*(undefined4 *)(*(long *)(param_1 + 0x18) + 0x18),0x30,param_1 + 0x20,
                              param_2,param_3,param_5 + 0x40,puVar4,param_7,param_8);
      (*(code *)gnutls_free)(puVar4);
      return uVar3 & 0xffffffff;
    }
    uVar3 = 0xffffffe7;
    if (_gnutls_log_level < 3) {
      return 0xffffffe7;
    }
    uVar5 = 0xfb;
  }
  else {
    if (param_6 == (void *)0x0 && param_4 == 0) {
      uVar3 = gnutls_prf_rfc5705();
      return uVar3;
    }
    uVar3 = 0xffffffce;
    if (_gnutls_log_level < 3) {
      return 0xffffffce;
    }
    uVar5 = 0xf6;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","prf.c","gnutls_prf",uVar5);
  return uVar3;
}

