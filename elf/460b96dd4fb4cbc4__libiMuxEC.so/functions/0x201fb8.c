// 功能：功能未能确认；可见对 ERR_put_error、memcpy 的调用。
// rea decompile_all
// name: ssl_add_serverhello_renegotiate_ext
// address: 0x201fb8
// body: available
// range: 0x201fb8-0x20206f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
ssl_add_serverhello_renegotiate_ext(long param_1,undefined1 *param_2,int *param_3,int param_4)

{
  void *pvVar1;
  long lVar2;
  int iVar3;
  
  iVar3 = (uint)*(byte *)(*(long *)(param_1 + 0x80) + 0x460) +
          (uint)*(byte *)(*(long *)(param_1 + 0x80) + 0x4a1);
  if (param_2 != (undefined1 *)0x0) {
    if (param_4 <= iVar3) {
      ERR_put_error(0x14,299,0x14f,"t1_reneg.c",0xca);
      return 0;
    }
    *param_2 = (char)iVar3;
    pvVar1 = memcpy(param_2 + 1,(void *)(*(long *)(param_1 + 0x80) + 0x420),
                    (ulong)*(byte *)(*(long *)(param_1 + 0x80) + 0x460));
    lVar2 = *(long *)(param_1 + 0x80);
    memcpy((void *)((long)pvVar1 + (ulong)*(byte *)(lVar2 + 0x460)),(void *)(lVar2 + 0x461),
           (ulong)*(byte *)(lVar2 + 0x4a1));
    iVar3 = (uint)*(byte *)(*(long *)(param_1 + 0x80) + 0x460) +
            (uint)*(byte *)(*(long *)(param_1 + 0x80) + 0x4a1);
  }
  *param_3 = iVar3 + 1;
  return 1;
}

