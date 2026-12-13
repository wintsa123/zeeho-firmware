// 功能：功能未能确认；可见对 ERR_put_error、EVP_MD_CTX_md 的调用。
// rea decompile_all
// name: FUN_002195c8
// address: 0x2195c8
// body: available
// range: 0x2195c8-0x219937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002195c8(long param_1,ulong *param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  EVP_MD *pEVar6;
  ulong uVar7;
  ulong uVar8;
  code *pcVar9;
  undefined8 uVar10;
  long lVar11;
  undefined4 uVar12;
  long lVar13;
  undefined1 *b;
  long lVar14;
  undefined1 auStack_80 [64];
  undefined1 auStack_40 [64];
  
  lVar13 = *(long *)(param_1 + 0x80);
  lVar14 = *(long *)(param_1 + 0x130);
  lVar11 = *(long *)(param_1 + 0x68) + 0xd;
  *(long *)(lVar13 + 0x138) = lVar11;
  if (0x4540 < *(uint *)(lVar13 + 0x124)) {
    ERR_put_error(0x14,0x101,0x96,"d1_pkt.c",0x1f1);
    uVar10 = 0x16;
    goto LAB_002197ac;
  }
  pcVar9 = (code *)**(undefined8 **)(*(long *)(param_1 + 8) + 200);
  *(long *)(lVar13 + 0x130) = lVar11;
  iVar3 = (*pcVar9)(param_1,0);
  if (iVar3 == 0) {
    *(undefined4 *)(lVar13 + 0x124) = 0;
    *(undefined4 *)(param_1 + 0x70) = 0;
    uVar12 = 0;
  }
  else {
    if (((lVar14 != 0) && (*(long *)(param_1 + 0xd0) != 0)) &&
       (pEVar6 = EVP_MD_CTX_md(*(EVP_MD_CTX **)(param_1 + 0xd8)), pEVar6 != (EVP_MD *)0x0)) {
      pEVar6 = EVP_MD_CTX_md(*(EVP_MD_CTX **)(param_1 + 0xd8));
      uVar4 = EVP_MD_size(pEVar6);
      if (0x40 < uVar4) {
        OpenSSLDie("d1_pkt.c",0x216,"mac_size <= EVP_MAX_MD_SIZE");
      }
      uVar1 = *(int *)(lVar13 + 0x124) + (*(uint *)(lVar13 + 0x120) >> 8);
      if ((uVar1 < uVar4) ||
         ((uVar7 = EVP_CIPHER_CTX_flags(*(EVP_CIPHER_CTX **)(param_1 + 0xd0)),
          (uVar7 & 0xf0007) == 2 && (uVar1 < uVar4 + 1)))) {
        ERR_put_error(0x14,0x101,0xa0,"d1_pkt.c",0x228);
        uVar10 = 0x32;
        goto LAB_002197ac;
      }
      uVar7 = EVP_CIPHER_CTX_flags(*(EVP_CIPHER_CTX **)(param_1 + 0xd0));
      if ((uVar7 & 0xf0007) == 2) {
        b = auStack_40;
        ssl3_cbc_copy_mac(b,lVar13 + 0x120,uVar4,uVar1);
        bVar2 = false;
        *(uint *)(lVar13 + 0x124) = *(int *)(lVar13 + 0x124) - uVar4;
      }
      else {
        uVar1 = *(int *)(lVar13 + 0x124) - uVar4;
        *(uint *)(lVar13 + 0x124) = uVar1;
        b = (undefined1 *)(*(long *)(lVar13 + 0x130) + (ulong)uVar1);
        bVar2 = b == (undefined1 *)0x0;
      }
      iVar5 = (**(code **)(*(long *)(*(long *)(param_1 + 8) + 200) + 8))(param_1,auStack_80,0);
      if (((iVar5 < 0 || bVar2) || (iVar5 = CRYPTO_memcmp(auStack_80,b,(ulong)uVar4), iVar5 != 0))
         || (uVar4 + 0x4400 < *(uint *)(lVar13 + 0x124))) goto LAB_00219704;
    }
    if (iVar3 < 0) {
LAB_00219704:
      *(undefined4 *)(lVar13 + 0x124) = 0;
      *(undefined4 *)(param_1 + 0x70) = 0;
      return 0;
    }
    uVar4 = *(uint *)(lVar13 + 0x124);
    if (*(long *)(param_1 + 0xe0) != 0) {
      if (0x4400 < uVar4) {
        ERR_put_error(0x14,0x101,0x8c,"d1_pkt.c",0x254);
        uVar10 = 0x16;
        goto LAB_002197ac;
      }
      iVar3 = ssl3_do_uncompress(param_1);
      if (iVar3 == 0) {
        ERR_put_error(0x14,0x101,0x6b,"d1_pkt.c",0x259);
        uVar10 = 0x1e;
        goto LAB_002197ac;
      }
      uVar4 = *(uint *)(lVar13 + 0x124);
    }
    if (0x4000 < uVar4) {
      ERR_put_error(0x14,0x101,0x92,"d1_pkt.c",0x260);
      uVar10 = 0x16;
LAB_002197ac:
      ssl3_send_alert(param_1,2,uVar10);
      return 0;
    }
    lVar11 = *(long *)(param_1 + 0x80);
    *(undefined4 *)(lVar13 + 0x128) = 0;
    *(undefined4 *)(param_1 + 0x70) = 0;
    uVar7 = FUN_002193b0(lVar11 + 0xc,param_2 + 1);
    iVar3 = (int)uVar7;
    if (iVar3 < 1) {
      uVar12 = 1;
      if (-0x40 < iVar3) {
        *param_2 = *param_2 | 1L << ((ulong)(uint)-iVar3 & 0x3f);
      }
    }
    else {
      uVar8 = 1;
      if (iVar3 < 0x40) {
        uVar8 = *param_2 << (uVar7 & 0x3f) | 1;
      }
      *param_2 = uVar8;
      uVar12 = 1;
      param_2[1] = *(ulong *)(lVar11 + 0xc);
    }
  }
  return uVar12;
}

