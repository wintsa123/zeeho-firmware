// 功能：功能未能确认；可见对 CRYPTO_free、CRYPTO_malloc 的调用。
// rea decompile_all
// name: FUN_0013ed7c
// address: 0x13ed7c
// body: available
// range: 0x13ed7c-0x13eef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013ed7c(long param_1,undefined8 *param_2)

{
  int iVar1;
  void *__dest;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *extraout_x8;
  void **ppvVar5;
  void **extraout_x9;
  undefined8 *puVar6;
  undefined8 *extraout_x10;
  undefined8 uVar7;
  byte local_21;
  undefined8 local_20;
  long local_18;
  void *local_10;
  long local_8;
  
  if ((*(long *)(*(long *)(param_1 + 0xa8) + 0x198) == 0) ||
     (*(long *)(*(long *)(param_1 + 0xa8) + 0x220) == 0)) {
    if (*(long *)(*(long *)(param_1 + 0x5a0) + 0x298) == 0) {
      uVar2 = 0x6e;
      uVar4 = 0x623;
      uVar3 = 0x246;
    }
    else {
      local_20 = *param_2;
      local_18 = param_2[1];
      ppvVar5 = &local_10;
      puVar6 = &local_20;
      do {
        if (local_18 == 0) {
          iVar1 = (**(code **)(*(long *)(param_1 + 0x5a0) + 0x298))
                            (param_1,ppvVar5,&local_21,*param_2,*(undefined4 *)(param_2 + 1),
                             *(undefined8 *)(*(long *)(param_1 + 0x5a0) + 0x2a0));
          if (iVar1 == 0) {
            CRYPTO_free(*(void **)(param_1 + 0x6e0));
            __dest = CRYPTO_malloc((uint)local_21,"ssl/statem/extensions_clnt.c",0x63c);
            *(void **)(param_1 + 0x6e0) = __dest;
            if (__dest == (void *)0x0) {
              FUN_0014345c(param_1,0x50,0x246,0x44,"ssl/statem/extensions_clnt.c",0x63f);
              return 0;
            }
            memcpy(__dest,local_10,(ulong)local_21);
            *(ulong *)(param_1 + 0x6e8) = (ulong)local_21;
            *(undefined4 *)(*(long *)(param_1 + 0xa8) + 0x3dc) = 1;
            return 1;
          }
          uVar4 = 0x633;
          uVar3 = 0x246;
          uVar2 = 0x28;
          goto LAB_0013edcc;
        }
        iVar1 = FUN_0013ca8c(puVar6,ppvVar5);
      } while ((iVar1 != 0) &&
              (param_2 = extraout_x8, ppvVar5 = extraout_x9, puVar6 = extraout_x10, local_8 != 0));
      uVar4 = 0x60d;
      uVar3 = 0x235;
      uVar2 = 0x32;
    }
LAB_0013edcc:
    uVar7 = 0;
    FUN_0014345c(param_1,uVar2,uVar3,0x6e,"ssl/statem/extensions_clnt.c",uVar4);
  }
  else {
    uVar7 = 1;
  }
  return uVar7;
}

