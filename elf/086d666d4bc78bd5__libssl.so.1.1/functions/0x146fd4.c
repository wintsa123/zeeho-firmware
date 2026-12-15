// 功能：功能未能确认；可见对 CRYPTO_free 的调用。
// rea decompile_all
// name: FUN_00146fd4
// address: 0x146fd4
// body: available
// range: 0x146fd4-0x1472af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00146fd4(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  undefined8 extraout_x9;
  undefined8 extraout_x9_00;
  void *local_28;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  lVar3 = 0;
  lVar5 = *(long *)(param_1 + 0xa8);
  do {
    lVar1 = lVar5 + lVar3;
    lVar3 = lVar3 + 4;
    *(undefined4 *)(lVar1 + 0x310) = 0;
  } while (lVar3 != 0x24);
  if ((((*(uint *)(*(long *)(*(int **)(param_1 + 8) + 0x30) + 0x60) >> 3 & 1) == 0) &&
      (iVar2 = **(int **)(param_1 + 8), 0x303 < iVar2)) && (iVar2 != 0x10000)) {
    local_28 = (void *)0x0;
    if ((*(uint *)(param_1 + 0x44) & 1) != 0) {
      return '\x01';
    }
    CRYPTO_free(*(void **)(lVar5 + 0x250));
    lVar3 = *(long *)(param_1 + 0xa8);
    *(undefined8 *)(lVar3 + 0x250) = 0;
    *(undefined8 *)(lVar3 + 600) = 0;
    CRYPTO_free(*(void **)(param_1 + 0x770));
    *(undefined8 *)(param_1 + 0x770) = 0;
    iVar2 = FUN_00145890(param_2,auStack_20);
    if ((iVar2 == 0) ||
       (iVar2 = FUN_0014481c(extraout_x8,param_1 + 0x770,param_1 + 0x778), iVar2 == 0)) {
      uVar7 = 0x9ae;
      goto LAB_0014708c;
    }
    iVar2 = FUN_001456d0(param_2,auStack_10);
    if (iVar2 != 0) {
      iVar2 = FUN_0013bc80(param_1,extraout_x9,0x4000,&local_28,0,1);
      if ((iVar2 == 0) || (iVar2 = FUN_0013c134(param_1,0x4000,local_28,0,0,1), iVar2 == 0)) {
        CRYPTO_free(local_28);
        return '\0';
      }
      CRYPTO_free(local_28);
      iVar2 = FUN_00155134(param_1);
      if (iVar2 == 0) {
        uVar7 = 0x9c5;
        uVar6 = 0x10f;
        goto LAB_00147158;
      }
LAB_00147254:
      if (*(long *)(param_2 + 8) == 0) {
        *(undefined4 *)(*(long *)(param_1 + 0xa8) + 0x248) = 1;
        if ((((*(uint *)(*(long *)(*(int **)(param_1 + 8) + 0x30) + 0x60) >> 3 & 1) == 0) &&
            (iVar2 = **(int **)(param_1 + 8), 0x303 < iVar2)) && (iVar2 != 0x10000)) {
          return (*(int *)(param_1 + 0x768) != 4) + '\x02';
        }
        return '\x02';
      }
      uVar7 = 0xa00;
      goto LAB_0014708c;
    }
    uVar7 = 0x9b5;
    uVar6 = 0x10f;
  }
  else {
    iVar2 = FUN_00145890(param_2,auStack_20);
    if (iVar2 != 0) {
      iVar2 = FUN_0014481c(extraout_x8_00,*(long *)(param_1 + 0xa8) + 0x250,
                           *(long *)(param_1 + 0xa8) + 600);
      if (iVar2 == 0) {
        uVar7 = 0x9d6;
        uVar6 = 0x44;
      }
      else {
        if ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 0xc0) + 0x60) >> 1 & 1) == 0) {
LAB_00147244:
          iVar2 = FUN_0014c9e8(param_1,param_2);
          if (iVar2 == 0) {
            return '\0';
          }
          goto LAB_00147254;
        }
        iVar2 = FUN_001456d0(param_2,auStack_10);
        if (iVar2 == 0) {
          uVar7 = 0x9e0;
          goto LAB_0014708c;
        }
        iVar2 = FUN_001550e4(param_1,extraout_x9_00,0);
        if (iVar2 == 0) {
          uVar7 = 0x9eb;
          uVar6 = 0x168;
        }
        else {
          iVar2 = FUN_00155134(param_1);
          if (iVar2 != 0) goto LAB_00147244;
          uVar7 = 0x9f1;
          uVar6 = 0x41;
        }
      }
LAB_00147158:
      uVar4 = 0x50;
      goto LAB_00147160;
    }
    uVar7 = 0x9cf;
LAB_0014708c:
    uVar6 = 0x9f;
  }
  uVar4 = 0x32;
LAB_00147160:
  FUN_0014345c(param_1,uVar4,0x169,uVar6,"ssl/statem/statem_clnt.c",uVar7);
  return '\0';
}

