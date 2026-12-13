// 功能：功能未能确认；可见对 dtls1_listen、dtls1_get_timeout 的调用。
// rea decompile_all
// name: FUN_0021923c
// address: 0x21923c
// body: available
// range: 0x21923c-0x21923f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0021923c(int *param_1,int param_2,ulong param_3,undefined8 param_4)

{
  int iVar1;
  ulong uVar2;
  int *piVar3;
  long lVar4;
  
  if (param_2 == 0x4b) {
    iVar1 = dtls1_listen(param_1,param_4);
    return (long)iVar1;
  }
  if (param_2 < 0x4c) {
    if (param_2 == 0x49) {
      lVar4 = dtls1_get_timeout(param_1,param_4);
      return (long)(int)(uint)(lVar4 != 0);
    }
    if (0x49 < param_2) {
      iVar1 = dtls1_handle_timeout();
      return (long)iVar1;
    }
    if (param_2 == 0x11) {
      uVar2 = dtls1_link_min_mtu();
      if ((long)param_3 < (long)((uVar2 & 0xffffffff) - 0x30)) {
        return 0;
      }
      *(int *)(*(long *)(param_1 + 0x22) + 0x288) = (int)param_3;
      return param_3;
    }
  }
  else {
    if (param_2 == 0x78) {
      uVar2 = dtls1_link_min_mtu();
      if ((long)param_3 < (long)(uVar2 & 0xffffffff)) {
        return 0;
      }
      *(int *)(*(long *)(param_1 + 0x22) + 0x284) = (int)param_3;
      return 1;
    }
    if (param_2 == 0x79) {
      uVar2 = dtls1_link_min_mtu();
      return uVar2 & 0xffffffff;
    }
    if (param_2 == 0x77) {
      iVar1 = *(int *)**(undefined8 **)(param_1 + 0x5c);
      if (*param_1 == iVar1) {
        return 1;
      }
      piVar3 = (int *)DTLS_method(1);
      if (iVar1 != *piVar3) {
        return 0;
      }
      if (((uint)*(undefined8 *)(param_1 + 0x6a) >> 0x1b & 1) == 0) {
        return (ulong)(*param_1 == 0xfefd);
      }
      if (((uint)*(undefined8 *)(param_1 + 0x6a) >> 0x1a & 1) == 0) {
        return (ulong)(*param_1 == 0xfeff);
      }
      return 0;
    }
  }
  iVar1 = ssl3_ctrl(param_1);
  return (long)iVar1;
}

