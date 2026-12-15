// 功能：功能未能确认；可见对 strlen、CRYPTO_memdup 的调用。
// rea decompile_all
// name: FUN_001448a4
// address: 0x1448a4
// body: available
// range: 0x1448a4-0x144b17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001448a4(long param_1,undefined8 param_2)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  code *pcVar4;
  char *pcVar5;
  long lVar6;
  undefined4 uVar7;
  size_t len;
  size_t sVar8;
  char acStack_188 [136];
  undefined1 auStack_100 [256];
  
  pcVar4 = *(code **)(param_1 + 0x580);
  if (pcVar4 == (code *)0x0) {
    len = 0;
    FUN_0014345c(param_1,0x50,0x197,0xe0,"ssl/statem/statem_clnt.c",0xb57);
LAB_001448f0:
    pcVar5 = (char *)0x0;
    lVar6 = 0;
    sVar8 = 0;
  }
  else {
    memset(acStack_188,0,0x81);
    uVar2 = (*pcVar4)(param_1,*(undefined8 *)(*(long *)(param_1 + 0x510) + 0x1a0),acStack_188,0x80,
                      auStack_100,0x100);
    len = uVar2 & 0xffffffff;
    if (0x100 < len) {
      FUN_0014345c(param_1,0x28,0x197,0x44,"ssl/statem/statem_clnt.c",0xb63);
      goto LAB_001448f0;
    }
    if (len == 0) {
      sVar8 = 0;
      FUN_0014345c(param_1,0x28,0x197,0xdf,"ssl/statem/statem_clnt.c",0xb68);
LAB_001449ec:
      pcVar5 = (char *)0x0;
      lVar6 = 0;
    }
    else {
      sVar8 = strlen(acStack_188);
      if (0x80 < sVar8) {
        FUN_0014345c(param_1,0x50,0x197,0x44,"ssl/statem/statem_clnt.c",0xb6f);
        goto LAB_001449ec;
      }
      lVar6 = CRYPTO_memdup(auStack_100,len,"ssl/statem/statem_clnt.c",0xb73);
      pcVar5 = CRYPTO_strdup(acStack_188,"ssl/statem/statem_clnt.c",0xb74);
      if (lVar6 != 0 && pcVar5 != (char *)0x0) {
        CRYPTO_free(*(void **)(*(long *)(param_1 + 0xa8) + 0x2c8));
        lVar3 = *(long *)(param_1 + 0xa8);
        *(long *)(lVar3 + 0x2c8) = lVar6;
        *(size_t *)(lVar3 + 0x2d0) = len;
        CRYPTO_free(*(void **)(*(long *)(param_1 + 0x510) + 0x1a8));
        *(char **)(*(long *)(param_1 + 0x510) + 0x1a8) = pcVar5;
        iVar1 = FUN_00120c54(param_2,acStack_188,sVar8,2);
        if (iVar1 == 0) {
          pcVar5 = (char *)0x0;
          FUN_0014345c(param_1,0x50,0x197,0x44,"ssl/statem/statem_clnt.c",0xb85);
          lVar6 = 0;
          uVar7 = 0;
        }
        else {
          pcVar5 = (char *)0x0;
          lVar6 = 0;
          uVar7 = 1;
        }
        goto LAB_001448fc;
      }
      FUN_0014345c(param_1,0x50,0x197,0x41,"ssl/statem/statem_clnt.c",0xb77);
    }
  }
  uVar7 = 0;
LAB_001448fc:
  OPENSSL_cleanse(auStack_100,len);
  OPENSSL_cleanse(acStack_188,0x81);
  CRYPTO_clear_free(lVar6,len,"ssl/statem/statem_clnt.c",0xb8e);
  CRYPTO_clear_free(pcVar5,sVar8,"ssl/statem/statem_clnt.c",0xb8f);
  return uVar7;
}

