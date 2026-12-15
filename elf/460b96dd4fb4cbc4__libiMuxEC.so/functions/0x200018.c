// 功能：功能未能确认；可见对 ASN1_INTEGER_set、strlen 的调用。
// rea decompile_all
// name: i2d_SSL_SESSION
// address: 0x200018
// body: available
// range: 0x200018-0x20087b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int i2d_SSL_SESSION(SSL_SESSION *in,uchar **pp)

{
  uchar uVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  size_t sVar11;
  long lVar12;
  uchar *puVar13;
  int local_234;
  int local_230;
  int local_22c;
  int local_228;
  int local_224;
  int local_220;
  int local_21c;
  uchar local_209;
  uchar local_208;
  uchar local_207;
  uchar local_206;
  byte *local_200;
  uchar auStack_1f8 [16];
  uchar auStack_1e8 [16];
  uchar auStack_1d8 [16];
  uchar auStack_1c8 [16];
  uchar auStack_1b8 [16];
  uchar auStack_1a8 [16];
  ASN1_INTEGER local_198;
  ASN1_INTEGER local_180;
  ASN1_OCTET_STRING local_168;
  ASN1_OCTET_STRING local_150;
  ASN1_OCTET_STRING local_138;
  ASN1_OCTET_STRING local_120;
  ASN1_OCTET_STRING local_108;
  ASN1_OCTET_STRING local_f0;
  ASN1_INTEGER local_d8;
  ASN1_INTEGER local_c0;
  ASN1_INTEGER local_a8;
  ASN1_OCTET_STRING local_90;
  ASN1_INTEGER local_78;
  ASN1_OCTET_STRING local_60;
  ASN1_OCTET_STRING local_48;
  ASN1_OCTET_STRING local_30;
  ASN1_OCTET_STRING local_18;
  
  if (in == (SSL_SESSION *)0x0) {
    return 0;
  }
  if ((*(long *)(in->krb5_client_princ + 0x50) == 0) &&
     (*(long *)(in->krb5_client_princ + 0x58) == 0)) {
    return 0;
  }
  local_198.data = auStack_1f8;
  local_198.length = 0x10;
  local_198.type = 2;
  ASN1_INTEGER_set(&local_198,1);
  local_180.length = 0x10;
  local_180.type = 2;
  local_180.data = auStack_1e8;
  ASN1_INTEGER_set(&local_180,(long)in->ssl_version);
  local_168.data = &local_208;
  local_168.type = 4;
  if (*(long *)(in->krb5_client_princ + 0x50) == 0) {
    uVar10 = *(undefined8 *)(in->krb5_client_princ + 0x58);
    iVar7 = in->ssl_version;
    uVar1 = (uchar)uVar10;
    local_207 = (uchar)((ulong)uVar10 >> 8);
  }
  else {
    uVar10 = *(undefined8 *)(*(long *)(in->krb5_client_princ + 0x50) + 0x10);
    iVar7 = in->ssl_version;
    uVar1 = (uchar)uVar10;
    local_207 = (uchar)((ulong)uVar10 >> 8);
  }
  if (iVar7 == 2) {
    local_208 = (uchar)((ulong)uVar10 >> 0x10);
    local_168.length = 3;
    local_206 = uVar1;
  }
  else {
    local_168.length = 2;
    local_208 = local_207;
    local_207 = uVar1;
  }
  if (*(int *)(in->krb5_client_princ + 0x48) != 0) {
    local_150.data = &local_209;
    local_209 = (uchar)*(int *)(in->krb5_client_princ + 0x48);
    local_150.length = 1;
    local_150.type = 4;
  }
  local_f0.length = in->key_arg_length;
  local_138.data = in->master_key;
  local_138.length = in->master_key_length;
  local_120.data = in->session_id;
  local_120.length = in->session_id_length;
  local_108.data = in->sid_ctx;
  local_108.length = in->sid_ctx_length;
  local_f0.data = in->key_arg;
  local_138.type = 4;
  local_120.type = 4;
  local_108.type = 4;
  local_f0.type = 4;
  if (*(long *)(in->krb5_client_princ + 0x40) == 0) {
    lVar12 = *(long *)(in->krb5_client_princ + 0x38);
  }
  else {
    local_d8.data = auStack_1d8;
    local_d8.length = 0x10;
    local_d8.type = 2;
    ASN1_INTEGER_set(&local_d8,*(long *)(in->krb5_client_princ + 0x40));
    lVar12 = *(long *)(in->krb5_client_princ + 0x38);
  }
  if (lVar12 == 0) {
    lVar12 = *(long *)(in->krb5_client_princ + 0x28);
  }
  else {
    local_c0.data = auStack_1c8;
    local_c0.length = 0x10;
    local_c0.type = 2;
    ASN1_INTEGER_set(&local_c0,lVar12);
    lVar12 = *(long *)(in->krb5_client_princ + 0x28);
  }
  if (lVar12 != 0) {
    local_a8.data = auStack_1b8;
    local_a8.length = 0x10;
    local_a8.type = 2;
    ASN1_INTEGER_set(&local_a8,lVar12);
  }
  puVar13 = *(uchar **)(in->krb5_client_princ + 0x88);
  if (puVar13 != (uchar *)0x0) {
    sVar11 = strlen((char *)puVar13);
    local_90.length = (int)sVar11;
    local_90.type = 4;
    local_90.data = puVar13;
  }
  if (*(uchar **)(in->krb5_client_princ + 0xb0) != (uchar *)0x0) {
    local_60.length = (int)*(undefined8 *)(in->krb5_client_princ + 0xb8);
    local_60.type = 4;
    local_60.data = *(uchar **)(in->krb5_client_princ + 0xb0);
  }
  if (0 < *(long *)(in->krb5_client_princ + 0xc0)) {
    local_78.data = auStack_1a8;
    local_78.length = 0x10;
    local_78.type = 2;
    ASN1_INTEGER_set(&local_78,*(long *)(in->krb5_client_princ + 0xc0));
  }
  puVar13 = *(uchar **)in->krb5_client_princ;
  if (puVar13 != (uchar *)0x0) {
    sVar11 = strlen((char *)puVar13);
    local_48.length = (int)sVar11;
    local_48.type = 4;
    local_48.data = puVar13;
  }
  puVar13 = *(uchar **)(in->krb5_client_princ + 8);
  if (puVar13 != (uchar *)0x0) {
    sVar11 = strlen((char *)puVar13);
    local_30.length = (int)sVar11;
    local_30.type = 4;
    local_30.data = puVar13;
  }
  puVar13 = *(uchar **)(in->krb5_client_princ + 200);
  if (puVar13 != (uchar *)0x0) {
    sVar11 = strlen((char *)puVar13);
    local_18.length = (int)sVar11;
    local_18.type = 4;
    local_18.data = puVar13;
  }
  iVar3 = i2d_ASN1_INTEGER(&local_198,(uchar **)0x0);
  iVar4 = i2d_ASN1_INTEGER(&local_180,(uchar **)0x0);
  iVar5 = i2d_ASN1_OCTET_STRING(&local_168,(uchar **)0x0);
  iVar6 = i2d_ASN1_OCTET_STRING(&local_120,(uchar **)0x0);
  iVar7 = i2d_ASN1_OCTET_STRING(&local_138,(uchar **)0x0);
  iVar7 = iVar3 + iVar4 + iVar5 + iVar6 + iVar7;
  if (in->key_arg_length != 0) {
    iVar3 = i2d_ASN1_OCTET_STRING(&local_f0,(uchar **)0x0);
    iVar7 = iVar7 + iVar3;
  }
  local_228 = 0;
  if (*(long *)(in->krb5_client_princ + 0x40) != 0) {
    local_228 = i2d_ASN1_INTEGER(&local_d8,(uchar **)0x0);
    iVar3 = ASN1_object_size(1,local_228,1);
    iVar7 = iVar7 + iVar3;
  }
  local_224 = 0;
  if (*(long *)(in->krb5_client_princ + 0x38) != 0) {
    local_224 = i2d_ASN1_INTEGER(&local_c0,(uchar **)0x0);
    iVar3 = ASN1_object_size(1,local_224,2);
    iVar7 = iVar7 + iVar3;
  }
  iVar3 = 0;
  if (*(X509 **)(in->krb5_client_princ + 0x20) != (X509 *)0x0) {
    iVar3 = i2d_X509(*(X509 **)(in->krb5_client_princ + 0x20),(uchar **)0x0);
    iVar4 = ASN1_object_size(1,iVar3,3);
    iVar7 = iVar7 + iVar4;
  }
  iVar4 = i2d_ASN1_OCTET_STRING(&local_108,(uchar **)0x0);
  iVar5 = ASN1_object_size(1,iVar4,4);
  iVar7 = iVar7 + iVar5;
  local_220 = 0;
  if (*(long *)(in->krb5_client_princ + 0x28) != 0) {
    local_220 = i2d_ASN1_INTEGER(&local_a8,(uchar **)0x0);
    iVar5 = ASN1_object_size(1,local_220,5);
    iVar7 = iVar7 + iVar5;
  }
  local_22c = 0;
  if (0 < *(long *)(in->krb5_client_princ + 0xc0)) {
    local_22c = i2d_ASN1_INTEGER(&local_78,(uchar **)0x0);
    iVar5 = ASN1_object_size(1,local_22c,9);
    iVar7 = iVar7 + iVar5;
  }
  local_234 = 0;
  if (*(long *)(in->krb5_client_princ + 0xb0) != 0) {
    local_234 = i2d_ASN1_OCTET_STRING(&local_60,(uchar **)0x0);
    iVar5 = ASN1_object_size(1,local_234,10);
    iVar7 = iVar7 + iVar5;
  }
  iVar5 = 0;
  if (*(long *)(in->krb5_client_princ + 0x88) != 0) {
    iVar5 = i2d_ASN1_OCTET_STRING(&local_90,(uchar **)0x0);
    iVar6 = ASN1_object_size(1,iVar5,6);
    iVar7 = iVar7 + iVar6;
  }
  local_21c = 0;
  if (*(int *)(in->krb5_client_princ + 0x48) != 0) {
    local_21c = i2d_ASN1_OCTET_STRING(&local_150,(uchar **)0x0);
    iVar6 = ASN1_object_size(1,local_21c,0xb);
    iVar7 = iVar7 + iVar6;
  }
  iVar6 = 0;
  if (*(long *)in->krb5_client_princ != 0) {
    iVar6 = i2d_ASN1_OCTET_STRING(&local_48,(uchar **)0x0);
    iVar8 = ASN1_object_size(1,iVar6,7);
    iVar7 = iVar7 + iVar8;
  }
  iVar8 = 0;
  if (*(long *)(in->krb5_client_princ + 8) != 0) {
    iVar8 = i2d_ASN1_OCTET_STRING(&local_30,(uchar **)0x0);
    iVar9 = ASN1_object_size(1,iVar8,8);
    iVar7 = iVar7 + iVar9;
  }
  local_230 = 0;
  if (*(long *)(in->krb5_client_princ + 200) != 0) {
    local_230 = i2d_ASN1_OCTET_STRING(&local_18,(uchar **)0x0);
    iVar9 = ASN1_object_size(1,local_230,0xc);
    iVar7 = iVar7 + iVar9;
  }
  iVar9 = ASN1_object_size(1,iVar7,0x10);
  if (pp == (uchar **)0x0) {
    return iVar9;
  }
  local_200 = *pp;
  ASN1_put_object(&local_200,1,iVar7,0x10,0);
  i2d_ASN1_INTEGER(&local_198,&local_200);
  i2d_ASN1_INTEGER(&local_180,&local_200);
  i2d_ASN1_OCTET_STRING(&local_168,&local_200);
  i2d_ASN1_OCTET_STRING(&local_120,&local_200);
  i2d_ASN1_OCTET_STRING(&local_138,&local_200);
  pbVar2 = local_200;
  if (in->key_arg_length == 0) {
    lVar12 = *(long *)(in->krb5_client_princ + 0x40);
  }
  else {
    i2d_ASN1_OCTET_STRING(&local_f0,&local_200);
    *pbVar2 = *pbVar2 & 0x20 | 0x80;
    lVar12 = *(long *)(in->krb5_client_princ + 0x40);
  }
  if (lVar12 == 0) {
    lVar12 = *(long *)(in->krb5_client_princ + 0x38);
  }
  else {
    ASN1_put_object(&local_200,1,local_228,1,0x80);
    i2d_ASN1_INTEGER(&local_d8,&local_200);
    lVar12 = *(long *)(in->krb5_client_princ + 0x38);
  }
  if (lVar12 != 0) {
    ASN1_put_object(&local_200,1,local_224,2,0x80);
    i2d_ASN1_INTEGER(&local_c0,&local_200);
  }
  if (*(long *)(in->krb5_client_princ + 0x20) != 0) {
    ASN1_put_object(&local_200,1,iVar3,3,0x80);
    i2d_X509(*(X509 **)(in->krb5_client_princ + 0x20),&local_200);
  }
  ASN1_put_object(&local_200,1,iVar4,4,0x80);
  i2d_ASN1_OCTET_STRING(&local_108,&local_200);
  if (*(long *)(in->krb5_client_princ + 0x28) != 0) {
    ASN1_put_object(&local_200,1,local_220,5,0x80);
    i2d_ASN1_INTEGER(&local_a8,&local_200);
  }
  if (*(long *)(in->krb5_client_princ + 0x88) != 0) {
    ASN1_put_object(&local_200,1,iVar5,6,0x80);
    i2d_ASN1_OCTET_STRING(&local_90,&local_200);
  }
  if (*(long *)in->krb5_client_princ != 0) {
    ASN1_put_object(&local_200,1,iVar6,7,0x80);
    i2d_ASN1_OCTET_STRING(&local_48,&local_200);
  }
  if (*(long *)(in->krb5_client_princ + 8) != 0) {
    ASN1_put_object(&local_200,1,iVar8,8,0x80);
    i2d_ASN1_OCTET_STRING(&local_30,&local_200);
  }
  if (*(long *)(in->krb5_client_princ + 0xc0) < 1) {
    lVar12 = *(long *)(in->krb5_client_princ + 0xb0);
  }
  else {
    ASN1_put_object(&local_200,1,local_22c,9,0x80);
    i2d_ASN1_INTEGER(&local_78,&local_200);
    lVar12 = *(long *)(in->krb5_client_princ + 0xb0);
  }
  if (lVar12 != 0) {
    ASN1_put_object(&local_200,1,local_234,10,0x80);
    i2d_ASN1_OCTET_STRING(&local_60,&local_200);
  }
  if (*(int *)(in->krb5_client_princ + 0x48) != 0) {
    ASN1_put_object(&local_200,1,local_21c,0xb,0x80);
    i2d_ASN1_OCTET_STRING(&local_150,&local_200);
  }
  if (*(long *)(in->krb5_client_princ + 200) != 0) {
    ASN1_put_object(&local_200,1,local_230,0xc,0x80);
    i2d_ASN1_OCTET_STRING(&local_18,&local_200);
  }
  *pp = local_200;
  return iVar9;
}

