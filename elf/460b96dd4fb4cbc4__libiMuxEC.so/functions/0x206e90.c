// 功能：功能未能确认；可见对 CRYPTO_malloc、ERR_put_error 的调用。
// rea decompile_all
// name: ssl3_get_next_proto
// address: 0x206e90
// body: available
// range: 0x206e90-0x207003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long ssl3_get_next_proto(long param_1)

{
  byte bVar1;
  long lVar2;
  void *__dest;
  int reason;
  int line;
  byte *pbVar3;
  int local_4;
  
  if (*(int *)(*(long *)(param_1 + 0x80) + 0x4a8) == 0) {
    line = 0xe44;
    reason = 0x164;
  }
  else {
    lVar2 = (**(code **)(*(long *)(param_1 + 8) + 0x60))(param_1,0x2210,0x2211,0x43,0x202,&local_4);
    if (local_4 == 0) {
      return lVar2;
    }
    if (*(int *)(*(long *)(param_1 + 0x80) + 0x1c8) != 0) {
      if (1 < lVar2) {
        pbVar3 = *(byte **)(param_1 + 0x58);
        bVar1 = *pbVar3;
        if (*(int *)(param_1 + 0x60) <= (int)(bVar1 + 1)) {
          *(undefined4 *)(param_1 + 0x48) = 0x3005;
          return 0;
        }
        if (*(int *)(param_1 + 0x60) == (uint)pbVar3[(ulong)bVar1 + 1] + (uint)bVar1 + 2) {
          __dest = CRYPTO_malloc((uint)bVar1,"s3_srvr.c",0xe76);
          *(void **)(param_1 + 0x278) = __dest;
          if (__dest == (void *)0x0) {
            ERR_put_error(0x14,0x132,0x41,"s3_srvr.c",0xe78);
            *(undefined4 *)(param_1 + 0x48) = 0x3005;
            return 0;
          }
          memcpy(__dest,pbVar3 + 1,(ulong)bVar1);
          *(byte *)(param_1 + 0x280) = bVar1;
          return 1;
        }
      }
      *(undefined4 *)(param_1 + 0x48) = 0x3005;
      return 0;
    }
    line = 0xe58;
    reason = 0x163;
  }
  ERR_put_error(0x14,0x132,reason,"s3_srvr.c",line);
  *(undefined4 *)(param_1 + 0x48) = 0x3005;
  return 0xffffffff;
}

