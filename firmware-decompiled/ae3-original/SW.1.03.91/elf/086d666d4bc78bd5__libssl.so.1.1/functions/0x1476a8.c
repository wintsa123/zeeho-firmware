// 功能：功能未能确认；可见对 CRYPTO_malloc 的调用。
// rea decompile_all
// name: FUN_001476a8
// address: 0x1476a8
// body: available
// range: 0x1476a8-0x1477c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001476a8(long param_1,long param_2)

{
  int iVar1;
  void *pvVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  int local_c;
  long local_8;
  
  iVar1 = FUN_00145864(param_2,&local_c);
  if ((iVar1 == 0) || (local_c != 1)) {
    uVar5 = 0xad3;
    uVar4 = 0x149;
  }
  else {
    iVar1 = FUN_001457b0(param_2,&local_8);
    if ((iVar1 != 0) && (lVar6 = *(long *)(param_2 + 8), lVar6 == local_8)) {
      pvVar2 = CRYPTO_malloc((int)lVar6,"ssl/statem/statem_clnt.c",0xadc);
      *(void **)(param_1 + 0x670) = pvVar2;
      if (pvVar2 != (void *)0x0) {
        iVar1 = FUN_001458fc(param_2,pvVar2,lVar6);
        if (iVar1 == 0) {
          FUN_0014345c(param_1,0x32,0x1ef,0x9f,"ssl/statem/statem_clnt.c",0xae4);
          return 0;
        }
        *(long *)(param_1 + 0x678) = lVar6;
        return 1;
      }
      uVar5 = 0xadf;
      uVar4 = 0x41;
      uVar3 = 0x50;
      goto LAB_001476f8;
    }
    uVar5 = 0xad9;
    uVar4 = 0x9f;
  }
  uVar3 = 0x32;
LAB_001476f8:
  FUN_0014345c(param_1,uVar3,0x1ef,uVar4,"ssl/statem/statem_clnt.c",uVar5);
  return 0;
}

