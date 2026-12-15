// 功能：功能未能确认；可见对 CRYPTO_free、CRYPTO_strndup 的调用。
// rea decompile_all
// name: FUN_0014e984
// address: 0x14e984
// body: available
// range: 0x14e984-0x14eb33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014e984(long param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 local_110;
  ulong local_108;
  undefined1 auStack_100 [256];
  
  iVar1 = FUN_0014e918(param_2,&local_110);
  if (iVar1 == 0) {
    uVar6 = 0xb57;
    uVar5 = 0x9f;
    uVar4 = 0x32;
LAB_0014e9c8:
    FUN_0014345c(param_1,uVar4,0x19e,uVar5,"ssl/statem/statem_srvr.c",uVar6);
    return 0;
  }
  if (0x80 < local_108) {
    uVar5 = 0xb5c;
    uVar4 = 0x92;
    uVar6 = 0x32;
    goto LAB_0014ea08;
  }
  if (*(long *)(param_1 + 0x588) == 0) {
    uVar5 = 0xb61;
    uVar4 = 0xe1;
  }
  else {
    lVar7 = *(long *)(param_1 + 0x510);
    CRYPTO_free(*(void **)(lVar7 + 0x1a8));
    lVar2 = CRYPTO_strndup(local_110,local_108,"ssl/statem/../packet_locl.h",0x1c4);
    *(long *)(lVar7 + 0x1a8) = lVar2;
    if (lVar2 == 0) {
      uVar5 = 0xb67;
    }
    else {
      uVar3 = (**(code **)(param_1 + 0x588))
                        (param_1,*(undefined8 *)(*(long *)(param_1 + 0x510) + 0x1a8),auStack_100,
                         0x100);
      uVar3 = uVar3 & 0xffffffff;
      if (uVar3 < 0x101) {
        if (uVar3 == 0) {
          uVar6 = 0xb78;
          uVar5 = 0xdf;
          uVar4 = 0x73;
          goto LAB_0014e9c8;
        }
        CRYPTO_free(*(void **)(*(long *)(param_1 + 0xa8) + 0x2c8));
        lVar2 = *(long *)(param_1 + 0xa8);
        uVar4 = CRYPTO_memdup(auStack_100,uVar3,"ssl/statem/statem_srvr.c",0xb7d);
        *(undefined8 *)(lVar2 + 0x2c8) = uVar4;
        OPENSSL_cleanse(auStack_100,uVar3);
        if (*(long *)(*(long *)(param_1 + 0xa8) + 0x2c8) != 0) {
          *(ulong *)(*(long *)(param_1 + 0xa8) + 0x2d0) = uVar3;
          return 1;
        }
        uVar5 = 0xb82;
        uVar4 = 0x41;
        goto LAB_0014ea2c;
      }
      uVar5 = 0xb70;
    }
    uVar4 = 0x44;
  }
LAB_0014ea2c:
  uVar6 = 0x50;
LAB_0014ea08:
  FUN_0014345c(param_1,uVar6,0x19e,uVar4,"ssl/statem/statem_srvr.c",uVar5);
  return 0;
}

