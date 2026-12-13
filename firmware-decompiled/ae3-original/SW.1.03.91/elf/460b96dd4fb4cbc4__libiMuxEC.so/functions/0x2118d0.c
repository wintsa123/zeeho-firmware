// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// rea decompile_all
// name: ssl3_do_change_cipher_spec
// address: 0x2118d0
// body: available
// range: 0x2118d0-0x211a1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ssl3_do_change_cipher_spec(long param_1)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  long lVar4;
  
  uVar3 = 0x11;
  if ((*(uint *)(param_1 + 0x48) & 0x2000) != 0) {
    uVar3 = 0x21;
  }
  if (*(long *)(*(long *)(param_1 + 0x80) + 0x3f0) == 0) {
    lVar2 = *(long *)(param_1 + 0x130);
    if ((lVar2 == 0) || (*(int *)(lVar2 + 0x10) == 0)) {
      ERR_put_error(0x14,0x124,0x85,"s3_pkt.c",0x68e);
      return 0;
    }
    lVar4 = *(long *)(param_1 + 8);
    *(undefined8 *)(lVar2 + 0xe0) = *(undefined8 *)(*(long *)(param_1 + 0x80) + 0x3a8);
    iVar1 = (**(code **)(*(long *)(lVar4 + 200) + 0x10))();
    if (iVar1 == 0) {
      return 0;
    }
  }
  iVar1 = (**(code **)(*(long *)(*(long *)(param_1 + 8) + 200) + 0x20))(param_1,uVar3);
  if (iVar1 == 0) {
    return 0;
  }
  lVar2 = *(long *)(*(long *)(param_1 + 8) + 200);
  if ((*(uint *)(param_1 + 0x48) >> 0xc & 1) == 0) {
    iVar1 = (**(code **)(lVar2 + 0x28))
                      (param_1,*(undefined8 *)(lVar2 + 0x40),*(undefined4 *)(lVar2 + 0x48),
                       *(long *)(param_1 + 0x80) + 0x314);
  }
  else {
    iVar1 = (**(code **)(lVar2 + 0x28))
                      (param_1,*(undefined8 *)(lVar2 + 0x50),*(undefined4 *)(lVar2 + 0x58),
                       *(long *)(param_1 + 0x80) + 0x314);
  }
  if (iVar1 == 0) {
    ERR_put_error(0x14,0x124,0x44,"s3_pkt.c",0x6aa);
    return 0;
  }
  *(int *)(*(long *)(param_1 + 0x80) + 0x394) = iVar1;
  return 1;
}

