// 功能：功能未能确认；可见对 CRYPTO_free、CRYPTO_memdup 的调用。
// rea decompile_all
// name: FUN_00135efc
// address: 0x135efc
// body: available
// range: 0x135efc-0x136107 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00135efc(long param_1,undefined8 *param_2,int param_3)

{
  char *pcVar1;
  ulong uVar2;
  undefined2 *puVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  
  uVar6 = param_2[1];
  if (uVar6 == 0) {
    uVar8 = 0x1463;
    uVar7 = 0xb7;
    uVar5 = 0x2f;
  }
  else {
    uVar9 = (ulong)(int)((param_3 != 0) + 2);
    uVar2 = 0;
    if (uVar9 != 0) {
      uVar2 = uVar6 / uVar9;
    }
    if (uVar6 == uVar2 * uVar9) {
      CRYPTO_free(*(void **)(*(long *)(param_1 + 0xa8) + 0x2a8));
      lVar11 = *(long *)(param_1 + 0xa8);
      *(undefined8 *)(lVar11 + 0x2a8) = 0;
      *(undefined8 *)(lVar11 + 0x2b0) = 0;
      if (param_3 == 0) {
        CRYPTO_free((void *)0x0);
        *(undefined8 *)(lVar11 + 0x2b0) = 0;
        *(undefined8 *)(lVar11 + 0x2a8) = 0;
        lVar10 = param_2[1];
        if (lVar10 != 0) {
          lVar4 = CRYPTO_memdup(*param_2,lVar10,"ssl/packet_locl.h",0x1ad);
          *(long *)(lVar11 + 0x2a8) = lVar4;
          if (lVar4 == 0) {
            FUN_0014345c(param_1,0x50,0x208,0x44,"ssl/ssl_lib.c",0x149b);
            return 0;
          }
          *(long *)(lVar11 + 0x2b0) = lVar10;
        }
      }
      else {
        pcVar1 = (char *)*param_2;
        uVar6 = param_2[1];
        uVar2 = 0;
        if (uVar9 != 0) {
          uVar2 = uVar6 / uVar9;
        }
        puVar3 = CRYPTO_malloc((int)(uVar2 << 1),"ssl/ssl_lib.c",0x147e);
        lVar11 = *(long *)(param_1 + 0xa8);
        *(undefined2 **)(lVar11 + 0x2a8) = puVar3;
        if (puVar3 == (undefined2 *)0x0) {
          uVar8 = 0x1482;
          uVar7 = 0x41;
          uVar5 = 0x50;
          goto LAB_00135f3c;
        }
        *(undefined8 *)(lVar11 + 0x2b0) = 0;
        for (uVar6 = uVar6 - 1; uVar6 != 0xffffffffffffffff; uVar6 = uVar6 - 3) {
          if (*pcVar1 == '\0') {
            if (uVar6 < 2) {
LAB_001360c4:
              FUN_0014345c(param_1,0x32,0x208,0xf0,"ssl/ssl_lib.c",0x148f);
              CRYPTO_free(*(void **)(*(long *)(param_1 + 0xa8) + 0x2a8));
              lVar11 = *(long *)(param_1 + 0xa8);
              *(undefined8 *)(lVar11 + 0x2a8) = 0;
              *(undefined8 *)(lVar11 + 0x2b0) = 0;
              return 0;
            }
            *puVar3 = *(undefined2 *)(pcVar1 + 1);
            *(long *)(*(long *)(param_1 + 0xa8) + 0x2b0) =
                 *(long *)(*(long *)(param_1 + 0xa8) + 0x2b0) + 2;
          }
          else if (uVar6 < 2) goto LAB_001360c4;
          puVar3 = puVar3 + 1;
          pcVar1 = pcVar1 + 3;
        }
      }
      return 1;
    }
    uVar8 = 0x1469;
    uVar7 = 0x97;
    uVar5 = 0x32;
  }
LAB_00135f3c:
  FUN_0014345c(param_1,uVar5,0x208,uVar7,"ssl/ssl_lib.c",uVar8);
  return 0;
}

