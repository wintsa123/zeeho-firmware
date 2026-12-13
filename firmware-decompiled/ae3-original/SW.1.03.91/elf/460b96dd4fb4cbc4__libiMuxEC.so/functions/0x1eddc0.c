// 功能：功能未能确认；可见对 ERR_put_error、CRYPTO_free 的调用。
// rea decompile_all
// name: ssl_check_serverhello_tlsext
// address: 0x1eddc0
// body: available
// range: 0x1eddc0-0x1edfd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ssl_check_serverhello_tlsext(long param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  char *pcVar6;
  code *pcVar7;
  undefined4 local_4;
  
  local_4 = 0x70;
  if ((*(long *)(param_1 + 0x220) != 0) && (*(long *)(param_1 + 0x218) != 0)) {
    pcVar6 = *(char **)(*(long *)(param_1 + 0x130) + 0x128);
    if (((pcVar6 != (char *)0x0) &&
        (lVar4 = *(long *)(*(long *)(param_1 + 0x130) + 0x120), lVar4 != 0)) &&
       (((lVar5 = *(long *)(*(long *)(param_1 + 0x80) + 0x3a8),
         (*(ulong *)(lVar5 + 0x18) & 0xe0) != 0 ||
         (((uint)*(undefined8 *)(lVar5 + 0x20) >> 6 & 1) != 0)) && (*pcVar6 != '\0')))) {
      pcVar1 = pcVar6 + lVar4;
      do {
        pcVar6 = pcVar6 + 1;
        if (pcVar1 == pcVar6) {
          ERR_put_error(0x14,0x118,0x9d,"t1_lib.c",0xcc2);
          return 0xffffffff;
        }
      } while (*pcVar6 != '\0');
    }
  }
  lVar4 = *(long *)(param_1 + 0x170);
  if (((lVar4 == 0) || (pcVar7 = *(code **)(lVar4 + 0x1a0), pcVar7 == (code *)0x0)) &&
     ((lVar4 = *(long *)(param_1 + 0x270), lVar4 == 0 ||
      (pcVar7 = *(code **)(lVar4 + 0x1a0), pcVar7 == (code *)0x0)))) {
    CRYPTO_free(*(void **)(param_1 + 0x208));
    *(undefined8 *)(param_1 + 0x208) = 0;
    *(undefined4 *)(param_1 + 0x210) = 0xffffffff;
    if (*(int *)(param_1 + 0x1ec) == -1) {
      return 1;
    }
    if (*(int *)(param_1 + 0x1f0) != 0) {
      return 1;
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      return 1;
    }
    lVar4 = *(long *)(param_1 + 0x170);
    if (lVar4 == 0) {
      return 1;
    }
    pcVar7 = *(code **)(lVar4 + 0x1e8);
    iVar2 = 0;
    if (pcVar7 == (code *)0x0) {
      return 1;
    }
LAB_001edee8:
    iVar3 = (*pcVar7)(param_1,*(undefined8 *)(lVar4 + 0x1f0));
    if (iVar3 == 0) {
      local_4 = 0x71;
      goto LAB_001edf04;
    }
    if (iVar3 < 0) {
      local_4 = 0x50;
      goto LAB_001edf04;
    }
  }
  else {
    iVar2 = (*pcVar7)(param_1,&local_4,*(undefined8 *)(lVar4 + 0x1a8));
    CRYPTO_free(*(void **)(param_1 + 0x208));
    *(undefined8 *)(param_1 + 0x208) = 0;
    *(undefined4 *)(param_1 + 0x210) = 0xffffffff;
    if (((*(int *)(param_1 + 0x1ec) != -1) && (*(int *)(param_1 + 0x1f0) == 0)) &&
       ((*(int *)(param_1 + 0xa8) == 0 &&
        ((lVar4 = *(long *)(param_1 + 0x170), lVar4 != 0 &&
         (pcVar7 = *(code **)(lVar4 + 0x1e8), pcVar7 != (code *)0x0)))))) goto LAB_001edee8;
  }
  if (iVar2 != 2) {
    if (iVar2 == 3) {
      *(undefined4 *)(param_1 + 0x1e8) = 0;
      return 1;
    }
    if (iVar2 == 1) {
      ssl3_send_alert(param_1,1,local_4);
      return 1;
    }
    return 1;
  }
LAB_001edf04:
  ssl3_send_alert(param_1,2,local_4);
  return 0xffffffff;
}

