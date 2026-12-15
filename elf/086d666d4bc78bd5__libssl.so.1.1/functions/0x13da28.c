// 功能：功能未能确认；可见对 EVP_PKEY_get1_tls_encodedpoint、EVP_PKEY_free 的调用。
// rea decompile_all
// name: FUN_0013da28
// address: 0x13da28
// body: available
// range: 0x13da28-0x13dc53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013da28(long param_1,undefined8 param_2)

{
  short sVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  EVP_PKEY *pkey;
  ulong local_18;
  long local_10;
  void *local_8;
  
  local_18 = 0;
  local_10 = 0;
  iVar2 = FUN_00120b44(param_2,0x33,2);
  if (((iVar2 == 0) || (iVar2 = FUN_00120a08(param_2,2), iVar2 == 0)) ||
     (iVar2 = FUN_00120a08(param_2,2), iVar2 == 0)) {
    uVar6 = 0x293;
LAB_0013da68:
    uVar5 = 0x44;
  }
  else {
    FUN_001536ac(param_1,&local_10,&local_18);
    sVar1 = *(short *)(*(long *)(param_1 + 0xa8) + 0x406);
    if (sVar1 != 0) {
LAB_0013db0c:
      local_8 = (void *)0x0;
      pkey = *(EVP_PKEY **)(*(long *)(param_1 + 0xa8) + 0x240);
      if (pkey == (EVP_PKEY *)0x0) {
        pkey = (EVP_PKEY *)FUN_001296dc(param_1,sVar1);
        if (pkey == (EVP_PKEY *)0x0) {
          return 0;
        }
      }
      else if (*(int *)(param_1 + 0x4e0) != 1) {
        uVar6 = 0x252;
        uVar5 = 0x44;
        uVar4 = 0x200;
        goto LAB_0013db3c;
      }
      lVar3 = EVP_PKEY_get1_tls_encodedpoint(pkey,&local_8);
      if (lVar3 == 0) {
        uVar5 = 0x265;
        uVar6 = 0x10;
LAB_0013db98:
        FUN_0014345c(param_1,0x50,0x200,uVar6,"ssl/statem/extensions_clnt.c",uVar5);
        if (*(long *)(*(long *)(param_1 + 0xa8) + 0x240) == 0) {
          EVP_PKEY_free(pkey);
        }
        CRYPTO_free(local_8);
        return 0;
      }
      iVar2 = FUN_00120b44(param_2,sVar1,2);
      if ((iVar2 == 0) || (iVar2 = FUN_00120c54(param_2,local_8,lVar3,2), iVar2 == 0)) {
        uVar5 = 0x26d;
        uVar6 = 0x44;
        goto LAB_0013db98;
      }
      lVar3 = *(long *)(param_1 + 0xa8);
      *(EVP_PKEY **)(lVar3 + 0x240) = pkey;
      *(short *)(lVar3 + 0x406) = sVar1;
      CRYPTO_free(local_8);
      iVar2 = FUN_00120668(param_2);
      if ((iVar2 != 0) && (iVar2 = FUN_00120668(param_2), iVar2 != 0)) {
        return 1;
      }
      uVar6 = 0x2b7;
      goto LAB_0013da68;
    }
    for (uVar7 = 0; uVar7 < local_18; uVar7 = uVar7 + 1) {
      iVar2 = FUN_00153740(param_1,*(undefined2 *)(local_10 + uVar7 * 2),0x20004);
      if (iVar2 != 0) {
        sVar1 = *(short *)(local_10 + uVar7 * 2);
        if (sVar1 != 0) goto LAB_0013db0c;
        break;
      }
    }
    uVar6 = 0x2ac;
    uVar5 = 0x65;
  }
  uVar4 = 0x1d6;
LAB_0013db3c:
  FUN_0014345c(param_1,0x50,uVar4,uVar5,"ssl/statem/extensions_clnt.c",uVar6);
  return 0;
}

