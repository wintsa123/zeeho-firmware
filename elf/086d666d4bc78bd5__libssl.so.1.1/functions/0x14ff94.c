// 功能：功能未能确认；可见对 CRYPTO_free、CRYPTO_memdup 的调用。
// rea decompile_all
// name: FUN_0014ff94
// address: 0x14ff94
// body: available
// range: 0x14ff94-0x15013f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014ff94(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  code *pcVar4;
  ulong __n;
  long lVar5;
  void *__s2;
  byte local_9;
  void *local_8;
  
  pcVar4 = *(code **)(*(long *)(param_1 + 0x5a0) + 0x268);
  local_9 = 0;
  local_8 = (void *)0x0;
  if (pcVar4 != (code *)0x0) {
    lVar3 = *(long *)(*(long *)(param_1 + 0xa8) + 0x3f0);
    if (lVar3 != 0) {
      iVar1 = (*pcVar4)(param_1,&local_8,&local_9,lVar3,
                        *(undefined4 *)(*(long *)(param_1 + 0xa8) + 0x3f8),
                        *(undefined8 *)(*(long *)(param_1 + 0x5a0) + 0x270));
      if (iVar1 == 0) {
        CRYPTO_free(*(void **)(*(long *)(param_1 + 0xa8) + 0x3e0));
        lVar3 = *(long *)(param_1 + 0xa8);
        uVar2 = CRYPTO_memdup(local_8,local_9,"ssl/statem/statem_srvr.c",0x862);
        *(undefined8 *)(lVar3 + 0x3e0) = uVar2;
        lVar3 = *(long *)(param_1 + 0xa8);
        if (*(long *)(lVar3 + 0x3e0) == 0) {
          uVar2 = 0x865;
        }
        else {
          lVar5 = *(long *)(param_1 + 0x510);
          __n = (ulong)local_9;
          __s2 = *(void **)(lVar5 + 0x278);
          *(undefined4 *)(lVar3 + 0x3dc) = 0;
          *(ulong *)(lVar3 + 1000) = __n;
          if (((__s2 != (void *)0x0) && (__n == *(ulong *)(lVar5 + 0x280))) &&
             (iVar1 = memcmp(local_8,__s2,__n), iVar1 == 0)) {
            return 1;
          }
          *(undefined4 *)(param_1 + 0x6fc) = 0;
          if (*(int *)(param_1 + 200) != 0) {
            return 1;
          }
          if (__s2 == (void *)0x0) {
            uVar2 = CRYPTO_memdup(local_8,__n,"ssl/statem/statem_srvr.c",0x883);
            *(undefined8 *)(lVar5 + 0x278) = uVar2;
            if (*(long *)(*(long *)(param_1 + 0x510) + 0x278) != 0) {
              *(ulong *)(*(long *)(param_1 + 0x510) + 0x280) = (ulong)local_9;
              return 1;
            }
            uVar2 = 0x887;
          }
          else {
            uVar2 = 0x87f;
          }
        }
        FUN_0014345c(param_1,0x50,0x232,0x44,"ssl/statem/statem_srvr.c",uVar2);
        return 0;
      }
      if (iVar1 != 3) {
        FUN_0014345c(param_1,0x78,0x232,0xeb,"ssl/statem/statem_srvr.c",0x891);
        return 0;
      }
    }
  }
  if (*(long *)(*(long *)(param_1 + 0x510) + 0x278) != 0) {
    *(undefined4 *)(param_1 + 0x6fc) = 0;
  }
  return 1;
}

