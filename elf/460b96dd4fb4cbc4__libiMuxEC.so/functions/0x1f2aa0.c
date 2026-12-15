// 功能：功能未能确认；可见对 EVP_MD_CTX_md、EVP_MD_size 的调用。
// rea decompile_all
// name: tls1_mac
// address: 0x1f2aa0
// body: available
// range: 0x1f2aa0-0x1f2def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong tls1_mac(undefined4 *param_1,uchar *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  char cVar5;
  int iVar6;
  EVP_MD *pEVar7;
  ulong uVar8;
  long lVar9;
  char *pcVar10;
  ulong uVar11;
  uint uVar12;
  uint *puVar13;
  EVP_MD_CTX *ctx;
  EVP_MD_CTX *out;
  ulong local_50;
  undefined1 local_48;
  undefined1 uStack_47;
  undefined2 uStack_46;
  undefined2 uStack_44;
  undefined2 uStack_42;
  undefined8 local_40;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  undefined1 local_34;
  EVP_MD_CTX EStack_30;
  
  lVar9 = *(long *)(param_1 + 0x20);
  if (param_3 == 0) {
    ctx = *(EVP_MD_CTX **)(param_1 + 0x36);
    puVar13 = (uint *)(lVar9 + 0x120);
    uVar12 = param_1[0x32] & 1;
    pcVar10 = (char *)(lVar9 + 0xc);
    pEVar7 = EVP_MD_CTX_md(ctx);
    iVar6 = EVP_MD_size(pEVar7);
    uVar11 = (ulong)iVar6;
    if (-1 < iVar6) goto LAB_001f2af4;
LAB_001f2bc8:
    OpenSSLDie("t1_enc.c",0x405,"t >= 0");
    out = ctx;
    local_50 = uVar11;
    if (uVar12 != 0) goto LAB_001f2afc;
LAB_001f2be8:
    out = &EStack_30;
    iVar6 = EVP_MD_CTX_copy(out,ctx);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    if ((*(uint *)(*(long *)(*(long *)(param_1 + 2) + 200) + 0x70) >> 3 & 1) == 0)
    goto LAB_001f2b10;
LAB_001f2c10:
    if (param_3 == 0) {
      uVar4 = *(undefined2 *)(*(long *)(param_1 + 0x22) + 0x208);
    }
    else {
      uVar4 = *(undefined2 *)(*(long *)(param_1 + 0x22) + 0x20a);
    }
    uStack_47 = (undefined1)uVar4;
    uStack_46 = (undefined2)*(undefined4 *)(pcVar10 + 2);
    local_48 = (undefined1)((ushort)uVar4 >> 8);
    uStack_44 = (undefined2)*(undefined4 *)(pcVar10 + 4);
    uStack_42 = (undefined2)((uint)*(undefined4 *)(pcVar10 + 4) >> 0x10);
    local_40 = CONCAT26(uStack_42,
                        CONCAT24(uStack_44,CONCAT22(uStack_46,CONCAT11(uStack_47,local_48))));
  }
  else {
    ctx = *(EVP_MD_CTX **)(param_1 + 0x3c);
    puVar13 = (uint *)(lVar9 + 0x158);
    uVar12 = param_1[0x32] & 2;
    pcVar10 = (char *)(lVar9 + 0x58);
    pEVar7 = EVP_MD_CTX_md(ctx);
    iVar6 = EVP_MD_size(pEVar7);
    uVar11 = (ulong)iVar6;
    if (iVar6 < 0) goto LAB_001f2bc8;
LAB_001f2af4:
    out = ctx;
    local_50 = uVar11;
    if (uVar12 == 0) goto LAB_001f2be8;
LAB_001f2afc:
    if ((*(uint *)(*(long *)(*(long *)(param_1 + 2) + 200) + 0x70) >> 3 & 1) != 0)
    goto LAB_001f2c10;
LAB_001f2b10:
    local_40 = *(undefined8 *)pcVar10;
  }
  uVar11 = local_50;
  uVar1 = *puVar13;
  uVar2 = puVar13[1];
  uVar3 = *param_1;
  *puVar13 = uVar1 & 0xff;
  local_38 = (undefined1)uVar1;
  local_37 = (undefined1)((uint)uVar3 >> 8);
  local_36 = (undefined1)uVar3;
  local_35 = (undefined1)(uVar2 >> 8);
  local_34 = (undefined1)uVar2;
  if (((param_3 == 0) &&
      (uVar8 = EVP_CIPHER_CTX_flags(*(EVP_CIPHER_CTX **)(param_1 + 0x34)), (uVar8 & 0xf0007) == 2))
     && (cVar5 = ssl3_cbc_record_digest_supported(out), cVar5 != '\0')) {
    iVar6 = ssl3_cbc_digest_record
                      (out,param_2,&local_50,&local_40,*(undefined8 *)(puVar13 + 6),
                       puVar13[1] + local_50,uVar11 + uVar2 + (ulong)(uVar1 >> 8),
                       *(long *)(param_1 + 0x20) + 0x18,
                       *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x14),0);
  }
  else {
    iVar6 = EVP_DigestUpdate(out,&local_40,0xd);
    if ((iVar6 < 1) ||
       (iVar6 = EVP_DigestUpdate(out,*(void **)(puVar13 + 6),(ulong)puVar13[1]), iVar6 < 1))
    goto LAB_001f2b7c;
    iVar6 = EVP_DigestSignFinal(out,param_2,&local_50);
  }
  if (0 < iVar6) {
    if (uVar12 == 0) {
      EVP_MD_CTX_cleanup(&EStack_30);
    }
    if ((((*(uint *)(*(long *)(*(long *)(param_1 + 2) + 200) + 0x70) >> 3 & 1) == 0) &&
        (cVar5 = pcVar10[7], pcVar10[7] = cVar5 + '\x01', (char)(cVar5 + '\x01') == '\0')) &&
       ((cVar5 = pcVar10[6], pcVar10[6] = cVar5 + '\x01', (char)(cVar5 + '\x01') == '\0' &&
        ((((cVar5 = pcVar10[5], pcVar10[5] = cVar5 + '\x01', (char)(cVar5 + '\x01') == '\0' &&
           (cVar5 = pcVar10[4], pcVar10[4] = cVar5 + '\x01', (char)(cVar5 + '\x01') == '\0')) &&
          (cVar5 = pcVar10[3], pcVar10[3] = cVar5 + '\x01', (char)(cVar5 + '\x01') == '\0')) &&
         ((cVar5 = pcVar10[2], pcVar10[2] = cVar5 + '\x01', (char)(cVar5 + '\x01') == '\0' &&
          (cVar5 = pcVar10[1], pcVar10[1] = cVar5 + '\x01', (char)(cVar5 + '\x01') == '\0')))))))) {
      *pcVar10 = *pcVar10 + '\x01';
    }
    return local_50 & 0xffffffff;
  }
LAB_001f2b7c:
  if (uVar12 == 0) {
    EVP_MD_CTX_cleanup(&EStack_30);
    return 0xffffffff;
  }
  return 0xffffffff;
}

