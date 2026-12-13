// 功能：功能未能确认；可见对 ssl_get_server_send_pkey、CRYPTO_free 的调用。
// rea decompile_all
// name: ssl_check_clienthello_tlsext_late
// address: 0x1edc58
// body: available
// range: 0x1edc58-0x1eddbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ssl_check_clienthello_tlsext_late(long param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  byte local_9;
  void *local_8;
  
  lVar6 = *(long *)(param_1 + 0x170);
  if (((*(int *)(param_1 + 0x1ec) != -1) && (lVar6 != 0)) && (*(long *)(lVar6 + 0x1e8) != 0)) {
    lVar4 = ssl_get_server_send_pkey();
    lVar6 = *(long *)(param_1 + 0x170);
    if (lVar4 != 0) {
      pcVar1 = *(code **)(lVar6 + 0x1e8);
      uVar2 = *(undefined8 *)(lVar6 + 0x1f0);
      **(long **)(param_1 + 0x100) = lVar4;
      iVar3 = (*pcVar1)(param_1,uVar2);
      if (iVar3 == 0) {
        lVar6 = *(long *)(param_1 + 0x170);
        if (*(long *)(param_1 + 0x208) != 0) {
          *(undefined4 *)(param_1 + 0x1f0) = 1;
        }
      }
      else {
        if (iVar3 != 3) {
          *param_2 = 0x50;
          return 0;
        }
        lVar6 = *(long *)(param_1 + 0x170);
        *(undefined4 *)(param_1 + 0x1f0) = 0;
      }
    }
  }
  local_9 = 0;
  local_8 = (void *)0x0;
  if (*(code **)(lVar6 + 0x2e0) != (code *)0x0) {
    lVar4 = *(long *)(*(long *)(param_1 + 0x100) + 0x2d8);
    if (lVar4 != 0) {
      iVar3 = (**(code **)(lVar6 + 0x2e0))
                        (param_1,&local_8,&local_9,lVar4,
                         *(undefined4 *)(*(long *)(param_1 + 0x100) + 0x2e0),
                         *(undefined8 *)(lVar6 + 0x2e8));
      if (iVar3 == 0) {
        CRYPTO_free(*(void **)(*(long *)(param_1 + 0x80) + 0x4b0));
        lVar4 = *(long *)(param_1 + 0x80);
        pvVar5 = CRYPTO_malloc((uint)local_9,"t1_lib.c",0x82e);
        lVar6 = *(long *)(param_1 + 0x80);
        *(void **)(lVar4 + 0x4b0) = pvVar5;
        pvVar5 = *(void **)(lVar6 + 0x4b0);
        if (pvVar5 == (void *)0x0) {
          *param_2 = 0x50;
          return 0;
        }
        memcpy(pvVar5,local_8,(ulong)local_9);
        lVar6 = *(long *)(param_1 + 0x80);
        *(undefined4 *)(lVar6 + 0x4a8) = 0;
        *(uint *)(lVar6 + 0x4b8) = (uint)local_9;
        return 1;
      }
    }
  }
  return 1;
}

