// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_value 的调用。
// rea decompile_all
// name: FUN_002790e0
// address: 0x2790e0
// body: available
// range: 0x2790e0-0x2793fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002790e0(long param_1,X509 *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  X509_PUBKEY *a;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  EVP_MD *type;
  uchar *ptr;
  int iVar10;
  uint uVar11;
  long *plVar12;
  uint uVar13;
  undefined4 uVar14;
  uint local_64;
  uchar *local_60;
  uint local_58;
  uint local_54;
  uint local_4c;
  uchar *local_48;
  uchar auStack_40 [64];
  
  uVar7 = 5;
  if (param_3 == 0) {
    uVar7 = 10;
  }
  plVar12 = *(long **)(param_1 + 0xe8);
  local_4c = 0;
  if (*(int *)(param_1 + 0x94) <= param_3) {
    uVar7 = uVar7 & 3;
  }
  if (-1 < *(int *)((long)plVar12 + 0x2c)) {
    uVar7 = uVar7 & 0xfffffffc;
  }
  if ((uVar7 & *(uint *)(plVar12 + 5)) == 0) {
    uVar14 = 0;
    ptr = (uchar *)0x0;
  }
  else {
    ptr = (uchar *)0x0;
    iVar4 = OPENSSL_sk_num(plVar12[1]);
    uVar9 = 0x100;
    uVar13 = 0x100;
    local_64 = 0x100;
    local_60 = (uchar *)0x0;
    local_58 = 0;
    local_54 = 0x100;
    for (iVar10 = 0; iVar10 < iVar4; iVar10 = iVar10 + 1) {
      uVar8 = (uint)uVar9;
      pbVar6 = (byte *)OPENSSL_sk_value(plVar12[1],iVar10);
      bVar1 = *pbVar6;
      uVar11 = (uint)bVar1;
      if ((uVar7 >> (ulong)(uVar11 & 0x1f) & 1) != 0) {
        if (bVar1 != local_64) {
          uVar8 = 0x100;
          local_54 = (uint)*(byte *)(*(long *)(*plVar12 + 8) + (ulong)pbVar6[2]);
        }
        bVar2 = pbVar6[1];
        local_64 = uVar11;
        if (bVar2 == uVar13) {
          if ((pbVar6[2] != 0) && (*(byte *)(*(long *)(*plVar12 + 8) + (ulong)pbVar6[2]) < local_54)
             ) {
            uVar9 = (ulong)uVar8;
            goto LAB_002793d0;
          }
        }
        else {
          CRYPTO_free(ptr);
          local_48 = (uchar *)0x0;
          if (bVar2 == 0) {
            local_58 = i2d_X509(param_2,&local_48);
          }
          else {
            if (bVar2 != 1) {
              iVar4 = 0x9ee;
              iVar10 = 0x85;
              goto LAB_00279224;
            }
            a = (X509_PUBKEY *)X509_get_X509_PUBKEY(param_2);
            local_58 = i2d_X509_PUBKEY(a,&local_48);
          }
          if (((int)local_58 < 0) || (local_48 == (uchar *)0x0)) {
            iVar4 = 0x9f3;
            iVar10 = 0x41;
LAB_00279224:
            ERR_put_error(0xb,0x6b,iVar10,"crypto/x509/x509_vfy.c",iVar4);
            return 0xffffffff;
          }
          uVar8 = 0x100;
          local_54 = (uint)*(byte *)(*(long *)(*plVar12 + 8) + (ulong)pbVar6[2]);
          ptr = local_48;
        }
        bVar3 = pbVar6[2];
        uVar9 = (ulong)bVar3;
        if (bVar3 == uVar8) {
          uVar9 = (ulong)uVar8;
        }
        else {
          type = *(EVP_MD **)(*(long *)*plVar12 + uVar9 * 8);
          local_4c = local_58;
          if (type == (EVP_MD *)0x0) {
            local_60 = ptr;
          }
          else {
            iVar5 = EVP_Digest(ptr,(ulong)local_58,auStack_40,&local_4c,type,(ENGINE *)0x0);
            if (iVar5 == 0) {
              uVar14 = 0xffffffff;
              goto LAB_0027936c;
            }
            uVar9 = (ulong)(uint)bVar3;
            local_60 = auStack_40;
          }
        }
        if (((ulong)local_4c == *(ulong *)(pbVar6 + 0x10)) &&
           (iVar5 = memcmp(local_60,*(void **)(pbVar6 + 8),(ulong)local_4c), iVar5 == 0)) {
          if ((0xcU >> (ulong)(bVar1 & 0x1f) & 1) == 0) {
            uVar14 = 0;
            if (-1 < *(int *)((long)plVar12 + 0x2c)) goto LAB_0027936c;
          }
          else {
            uVar14 = 1;
          }
          plVar12[3] = (long)pbVar6;
          *(int *)((long)plVar12 + 0x2c) = param_3;
          CRYPTO_free((void *)plVar12[4]);
          plVar12[4] = (long)param_2;
          X509_up_ref(param_2);
          goto LAB_0027936c;
        }
        uVar13 = (uint)bVar2;
      }
LAB_002793d0:
    }
    uVar14 = 0;
  }
LAB_0027936c:
  CRYPTO_free(ptr);
  return uVar14;
}

