// 功能：功能未能确认；可见对 CRYPTO_zalloc、CRYPTO_free 的调用。
// rea decompile_all
// name: FUN_0018afa8
// address: 0x18afa8
// body: available
// range: 0x18afa8-0x18b21f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0018afa8(long *param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  int line;
  code *pcVar4;
  long lVar5;
  long lVar6;
  
  lVar3 = *(long *)(param_2 + 0x20);
  if (lVar3 == 0) {
    pcVar4 = (code *)0x0;
  }
  else {
    pcVar4 = *(code **)(lVar3 + 0x18);
  }
  switch(*param_2) {
  case 0:
    if (*(long *)(param_2 + 0x10) == 0) goto switchD_0018aff8_caseD_5;
    iVar1 = FUN_0018af00(param_1);
    break;
  case 1:
  case 6:
    if (pcVar4 != (code *)0x0) {
      iVar1 = (*pcVar4)(0,param_1,param_2,0);
      if (iVar1 == 0) goto LAB_0018b120;
      if (iVar1 == 2) {
        return 1;
      }
    }
    if (param_3 == 0) {
      lVar3 = CRYPTO_zalloc(*(undefined8 *)(param_2 + 0x28),"crypto/asn1/tasn_new.c",0x7a);
      *param_1 = lVar3;
      if (lVar3 == 0) goto LAB_0018b028;
    }
    else {
      memset((void *)*param_1,0,*(size_t *)(param_2 + 0x28));
    }
    iVar1 = FUN_0018c0e0(param_1,0,param_2);
    if (iVar1 < 0) {
      if (param_3 == 0) {
        CRYPTO_free((void *)*param_1);
        *param_1 = 0;
      }
    }
    else {
      FUN_0018c1cc(param_1,param_2);
      lVar6 = *(long *)(param_2 + 0x10);
      lVar3 = 0;
      do {
        lVar5 = lVar6 + lVar3 * 0x28;
        if (*(long *)(param_2 + 0x18) <= lVar3) goto LAB_0018b0f4;
        uVar2 = FUN_0018c358(param_1,lVar5);
        lVar3 = lVar3 + 1;
        iVar1 = FUN_0018af00(uVar2,lVar5);
      } while (iVar1 != 0);
      FUN_0018a98c(param_1,param_2,param_3);
    }
    goto LAB_0018b028;
  case 2:
    if (pcVar4 != (code *)0x0) {
      iVar1 = (*pcVar4)(0,param_1,param_2,0);
      if (iVar1 == 0) goto LAB_0018b120;
      if (iVar1 == 2) {
        return 1;
      }
    }
    if (param_3 != 0) {
      memset((void *)*param_1,0,*(size_t *)(param_2 + 0x28));
LAB_0018b0e4:
      FUN_0018c0cc(param_1,0xffffffff,param_2);
LAB_0018b0f4:
      if (pcVar4 == (code *)0x0) {
        return 1;
      }
      iVar1 = (*pcVar4)(1,param_1,param_2,0);
      if (iVar1 != 0) {
        return 1;
      }
      FUN_0018a98c(param_1,param_2,param_3);
LAB_0018b120:
      line = 0xa1;
      iVar1 = 100;
      goto LAB_0018b038;
    }
    lVar3 = CRYPTO_zalloc(*(size_t *)(param_2 + 0x28),"crypto/asn1/tasn_new.c",0x61);
    *param_1 = lVar3;
    if (lVar3 != 0) goto LAB_0018b0e4;
    goto LAB_0018b028;
  default:
    goto LAB_0018b048;
  case 4:
    if (lVar3 == 0) {
      return 1;
    }
    if (*(code **)(lVar3 + 8) == (code *)0x0) {
      return 1;
    }
    iVar1 = (**(code **)(lVar3 + 8))(param_1,param_2);
    break;
  case 5:
switchD_0018aff8_caseD_5:
    iVar1 = FUN_0018ad9c(param_1,param_2,param_3);
  }
  if (iVar1 != 0) {
LAB_0018b048:
    return 1;
  }
LAB_0018b028:
  line = 0x98;
  iVar1 = 0x41;
LAB_0018b038:
  ERR_put_error(0xd,0x79,iVar1,"crypto/asn1/tasn_new.c",line);
  return 0;
}

