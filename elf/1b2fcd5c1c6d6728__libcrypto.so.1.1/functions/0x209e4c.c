// 功能：功能未能确认；可见对 EC_GROUP_get0_generator、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_00209e4c
// address: 0x209e4c
// body: available
// range: 0x209e4c-0x20a1bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00209e4c(EC_GROUP *param_1,BN_CTX *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  EC_POINT *src;
  undefined8 *ptr;
  long lVar4;
  EC_POINT *dst;
  EC_POINT *dst_00;
  undefined4 uVar5;
  long lVar6;
  void *ptr_00;
  BN_CTX *local_60;
  undefined1 auStack_40 [32];
  undefined1 auStack_20 [32];
  
  FUN_001db9d0();
  src = EC_GROUP_get0_generator(param_1);
  if (src == (EC_POINT *)0x0) {
    ERR_put_error(0x10,0xf3,0x71,"crypto/ec/ecp_nistz256.c",800);
    return 0;
  }
  iVar1 = FUN_00209060();
  if (iVar1 != 0) {
    return 1;
  }
  uVar5 = 0;
  if (param_1 == (EC_GROUP *)0x0) {
    return 0;
  }
  ptr = (undefined8 *)CRYPTO_zalloc(0x30,"crypto/ec/ecp_nistz256.c",0x577);
  if (ptr == (undefined8 *)0x0) {
    ERR_put_error(0x10,0xf4,0x41,"crypto/ec/ecp_nistz256.c",0x57a);
    return 0;
  }
  *ptr = param_1;
  ptr[1] = 6;
  *(undefined4 *)(ptr + 4) = 1;
  lVar4 = CRYPTO_THREAD_lock_new();
  ptr[5] = lVar4;
  if (lVar4 == 0) {
    ERR_put_error(0x10,0xf4,0x41,"crypto/ec/ecp_nistz256.c",0x584);
    CRYPTO_free(ptr);
    return 0;
  }
  if (param_2 == (BN_CTX *)0x0) {
    local_60 = BN_CTX_new();
    if (local_60 == (BN_CTX *)0x0) {
      ptr_00 = (void *)0x0;
      dst_00 = (EC_POINT *)0x0;
      dst = (EC_POINT *)0x0;
      goto LAB_0020a17c;
    }
    param_2 = local_60;
  }
  else {
    local_60 = (BN_CTX *)0x0;
  }
  BN_CTX_start(param_2);
  lVar4 = EC_GROUP_get0_order(param_1);
  if (lVar4 == 0) {
LAB_00209fa8:
    ptr_00 = (void *)0x0;
LAB_00209ff4:
    uVar5 = 0;
    dst_00 = (EC_POINT *)0x0;
    dst = (EC_POINT *)0x0;
  }
  else {
    iVar1 = BN_is_zero();
    if (iVar1 != 0) {
      ERR_put_error(0x10,0xf3,0x72,"crypto/ec/ecp_nistz256.c",0x33c);
      goto LAB_00209fa8;
    }
    ptr_00 = CRYPTO_malloc(0x25040,"crypto/ec/ecp_nistz256.c",0x343);
    uVar5 = 0;
    if (ptr_00 == (void *)0x0) {
      ERR_put_error(0x10,0xf3,0x41,"crypto/ec/ecp_nistz256.c",0x344);
      goto LAB_00209ff4;
    }
    dst = EC_POINT_new(param_1);
    dst_00 = EC_POINT_new(param_1);
    if ((dst != (EC_POINT *)0x0 && dst_00 != (EC_POINT *)0x0) &&
       (iVar1 = EC_POINT_copy(dst_00,src), iVar1 != 0)) {
      iVar1 = 0;
      lVar4 = ((ulong)ptr_00 & 0xffffffffffffffc0) + 0x40;
      do {
        iVar2 = EC_POINT_copy(dst,dst_00);
        if (iVar2 == 0) {
LAB_0020a1b8:
          uVar5 = 0;
          goto LAB_00209ffc;
        }
        lVar6 = lVar4;
        do {
          iVar2 = EC_POINT_make_affine(param_1,dst,param_2);
          if (iVar2 == 0) goto LAB_00209ffc;
          iVar2 = FUN_002088bc(auStack_40,*(undefined8 *)(dst + 0x10));
          if ((iVar2 == 0) ||
             (iVar2 = FUN_002088bc(auStack_20,*(undefined8 *)(dst + 0x18)), iVar2 == 0)) {
            ERR_put_error(0x10,0xf3,0x92,"crypto/ec/ecp_nistz256.c",0x364);
            goto LAB_00209ffc;
          }
          FUN_002086c0(lVar6,auStack_40,iVar1);
          iVar2 = 7;
          do {
            iVar3 = EC_POINT_dbl(param_1,dst,dst,param_2);
            if (iVar3 == 0) goto LAB_00209ffc;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
          lVar6 = lVar6 + 0x1000;
        } while (((ulong)ptr_00 & 0xffffffffffffffc0) + 0x25040 != lVar6);
        iVar2 = EC_POINT_add(param_1,dst_00,dst_00,src,param_2);
        if (iVar2 == 0) goto LAB_0020a1b8;
        iVar1 = iVar1 + 1;
      } while (iVar1 != 0x40);
      *ptr = param_1;
      ptr[1] = 7;
      uVar5 = 1;
      ptr[2] = lVar4;
      ptr[3] = ptr_00;
      ptr_00 = (void *)0x0;
      *(undefined4 *)(param_1 + 0x98) = 4;
      *(undefined8 **)(param_1 + 0xa0) = ptr;
      ptr = (undefined8 *)0x0;
    }
  }
LAB_00209ffc:
  BN_CTX_end(param_2);
LAB_0020a17c:
  BN_CTX_free(local_60);
  FUN_00209dd4(ptr);
  CRYPTO_free(ptr_00);
  EC_POINT_free(dst);
  EC_POINT_free(dst_00);
  return uVar5;
}

