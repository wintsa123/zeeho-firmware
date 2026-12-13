// 功能：功能未能确认；可见对 SSL_get_ciphers、OPENSSL_sk_num 的调用。
// rea decompile_all
// name: FUN_001545b4
// address: 0x1545b4
// body: available
// range: 0x1545b4-0x154793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001545b4(SSL *param_1,undefined4 param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  EVP_MD *md;
  SSL_METHOD *pSVar6;
  stack_st_SSL_CIPHER *psVar7;
  long lVar8;
  undefined1 local_8;
  undefined1 local_7;
  
  uVar5 = FUN_00153d60(param_3,0);
  if ((int)uVar5 == 0) {
    return uVar5;
  }
  uVar1 = *(uint *)(param_1->method->get_timeout + 0x60);
  if (((((uVar1 >> 3 & 1) == 0) && (iVar2 = param_1->method->version, 0x303 < iVar2)) &&
      (iVar2 != 0x10000)) && (*(int *)(param_3 + 0x14) == 0x74)) {
    return 0;
  }
  if (((param_1->server == 0) && ((uVar1 & 8) == 0)) &&
     (0x303 < *(int *)(*(long *)&param_1->hit + 0x33c))) {
    if (*(int *)(param_3 + 0x14) == 0x74) {
      return 0;
    }
    if (*(uint *)(param_3 + 0x10) < 2) {
      return 0;
    }
    if (*(uint *)(param_3 + 0x10) == 10) {
      return 0;
    }
  }
  iVar2 = FUN_0012ed24((long)*(int *)(param_3 + 0x18));
  if (iVar2 != 0) {
    return 0;
  }
  if (*(int *)(param_3 + 0x14) == 0x32b || *(int *)(param_3 + 0x14) - 0x3d3U < 2) {
    pSVar6 = param_1->method;
    if (param_1->server == 0) {
      if ((pSVar6->version == 0x10000) && (0x303 < *(int *)(*(long *)&param_1->hit + 0x340))) {
        if ((*(int *)(*(long *)&param_1->hit + 0x33c) < 0x304) &&
           (psVar7 = SSL_get_ciphers(param_1), psVar7 != (stack_st_SSL_CIPHER *)0x0)) {
          iVar3 = OPENSSL_sk_num();
          for (iVar2 = 0; iVar2 < iVar3; iVar2 = iVar2 + 1) {
            lVar8 = OPENSSL_sk_value(psVar7,iVar2);
            iVar4 = FUN_001544b8(param_1,lVar8,0x10001,0);
            if ((iVar4 == 0) && ((*(uint *)(lVar8 + 0x1c) >> 4 & 1) != 0)) goto LAB_00154694;
          }
          if (iVar3 != iVar2) goto LAB_00154694;
        }
        return 0;
      }
    }
    else if ((((*(uint *)(pSVar6->get_timeout + 0x60) >> 3 & 1) == 0) && (0x303 < pSVar6->version))
            && (pSVar6->version != 0x10000)) {
      return 0;
    }
  }
LAB_00154694:
  if (*(int *)(param_3 + 0xc) == 0) {
    uVar5 = 1;
  }
  else {
    md = (EVP_MD *)FUN_0012d94c(*(undefined4 *)(param_3 + 0x10));
    iVar2 = EVP_MD_size(md);
    local_7 = (undefined1)*(undefined2 *)(param_3 + 8);
    local_8 = (undefined1)((ushort)*(undefined2 *)(param_3 + 8) >> 8);
    uVar5 = FUN_0012c7e8(param_1,param_2,iVar2 << 2,*(undefined4 *)(param_3 + 0xc),&local_8);
  }
  return uVar5;
}

