// 功能：功能未能确认；可见对 pqueue_find、memcpy 的调用。
// rea decompile_all
// name: dtls1_retransmit_message
// address: 0x21c7c8
// body: available
// range: 0x21c7c8-0x21c99f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
dtls1_retransmit_message(SSL *param_1,uint param_2,undefined8 param_3,undefined4 *param_4)

{
  long lVar1;
  EVP_CIPHER_CTX *pEVar2;
  EVP_MD_CTX *pEVar3;
  SSL_SESSION *pSVar4;
  undefined2 uVar5;
  ushort uVar6;
  ushort uVar7;
  uint uVar8;
  undefined4 uVar9;
  pitem *ppVar10;
  char *__dest;
  dtls1_state_st *pdVar11;
  BIO *bp;
  void *__src;
  undefined8 uVar12;
  undefined8 uVar13;
  int iVar14;
  long lVar15;
  undefined1 *puVar16;
  undefined8 uVar17;
  SSL_SESSION *pSVar18;
  COMP_CTX *pCVar19;
  EVP_CIPHER_CTX *pEVar20;
  uchar local_8 [7];
  undefined1 local_1;
  
  local_8[0] = '\0';
  local_8[1] = '\0';
  local_8[2] = '\0';
  local_8[3] = '\0';
  local_8[4] = '\0';
  local_8[5] = '\0';
  local_8[6] = (uchar)((param_2 & 0xffff) >> 8);
  local_1 = (undefined1)(param_2 & 0xffff);
  ppVar10 = pqueue_find(param_1->d1->sent_messages,local_8);
  if (ppVar10 == (pitem *)0x0) {
    *param_4 = 0;
    return 0;
  }
  puVar16 = ppVar10->data;
  uVar17 = 0;
  lVar15 = *(long *)(puVar16 + 8);
  __src = *(void **)(puVar16 + 0x58);
  __dest = param_1->init_buf->data;
  *param_4 = 1;
  lVar1 = 0xc;
  if (*(int *)(puVar16 + 0x28) != 0) {
    lVar1 = 1;
  }
  iVar14 = 0xc;
  if (*(int *)(puVar16 + 0x28) != 0) {
    iVar14 = 1;
  }
  memcpy(__dest,__src,lVar1 + lVar15);
  pdVar11 = param_1->d1;
  uVar12 = *(undefined8 *)(puVar16 + 8);
  uVar13 = *(undefined8 *)(puVar16 + 0x20);
  uVar5 = *(undefined2 *)(puVar16 + 0x10);
  uVar6 = pdVar11->w_epoch;
  param_1->init_num = iVar14 + (int)uVar12;
  uVar8 = uVar6 - 1;
  *(undefined1 *)&(pdVar11->w_msg_hdr).msg_len = *puVar16;
  *(undefined2 *)&(pdVar11->w_msg_hdr).frag_off = uVar5;
  pEVar2 = param_1->enc_write_ctx;
  pEVar3 = param_1->write_hash;
  pCVar19 = param_1->compress;
  pSVar18 = param_1->session;
  *(undefined8 *)&(pdVar11->w_msg_hdr).seq = uVar12;
  (pdVar11->w_msg_hdr).frag_len = 0;
  *(undefined8 *)&(pdVar11->w_msg_hdr).is_ccs = uVar13;
  pdVar11->listen = 1;
  pEVar20 = *(EVP_CIPHER_CTX **)(puVar16 + 0x30);
  param_1->write_hash = *(EVP_MD_CTX **)(puVar16 + 0x38);
  param_1->enc_write_ctx = pEVar20;
  uVar7 = *(ushort *)(puVar16 + 0x50);
  pSVar4 = *(SSL_SESSION **)(puVar16 + 0x48);
  param_1->compress = *(COMP_CTX **)(puVar16 + 0x40);
  param_1->session = pSVar4;
  pdVar11->w_epoch = uVar7;
  if (uVar7 == uVar8) {
    uVar17 = *(undefined8 *)param_1->s3->write_sequence;
    *(undefined8 *)param_1->s3->write_sequence = *(undefined8 *)pdVar11->last_write_sequence;
  }
  uVar9 = 0x16;
  if (*(int *)(puVar16 + 0x28) != 0) {
    uVar9 = 0x14;
  }
  uVar9 = dtls1_do_write(param_1,uVar9);
  pdVar11 = param_1->d1;
  uVar7 = *(ushort *)(puVar16 + 0x50);
  param_1->enc_write_ctx = pEVar2;
  param_1->write_hash = pEVar3;
  param_1->compress = pCVar19;
  param_1->session = pSVar18;
  pdVar11->w_epoch = uVar6;
  if (uVar8 == uVar7) {
    *(undefined8 *)pdVar11->last_write_sequence = *(undefined8 *)param_1->s3->write_sequence;
    *(undefined8 *)param_1->s3->write_sequence = uVar17;
    pdVar11 = param_1->d1;
  }
  pdVar11->listen = 0;
  bp = SSL_get_wbio(param_1);
  BIO_ctrl(bp,0xb,0,(void *)0x0);
  return uVar9;
}

