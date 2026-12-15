// 功能：功能未能确认；可见对 ASN1_item_i2d 的调用。
// rea decompile_all
// name: i2d_SSL_SESSION
// address: 0x12ab28
// body: available
// range: 0x12ab28-0x12ad4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int i2d_SSL_SESSION(SSL_SESSION *in,uchar **pp)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  stack_st_void *psVar4;
  undefined1 local_1e1;
  undefined1 local_1e0;
  undefined1 local_1df;
  undefined4 local_1d8 [2];
  undefined1 *local_1d0;
  undefined8 uStack_1c8;
  undefined4 local_1c0 [2];
  uchar *local_1b8;
  undefined8 uStack_1b0;
  undefined4 local_1a8 [2];
  uchar *local_1a0;
  undefined8 local_198;
  undefined4 local_190 [2];
  uchar *local_188;
  undefined8 local_180;
  undefined4 local_178 [2];
  undefined1 *local_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [24];
  undefined4 local_148 [2];
  long local_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [24];
  undefined1 auStack_118 [24];
  undefined1 auStack_100 [24];
  undefined4 local_e8 [2];
  long local_e0;
  undefined8 uStack_d8;
  undefined4 local_d0 [2];
  long local_c8;
  undefined8 uStack_c0;
  undefined4 local_b8;
  int local_b4;
  undefined4 *local_b0;
  undefined4 *local_a8;
  undefined4 *local_a0;
  undefined4 *local_98;
  ulong local_88;
  SSL_CIPHER *local_80;
  long local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined1 auStack_60 [8];
  long local_58;
  int local_50;
  undefined4 *local_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  ulong local_28;
  undefined4 local_20;
  undefined4 *local_18;
  uint local_10;
  undefined4 *local_8;
  
  if (in == (SSL_SESSION *)0x0) {
    return 0;
  }
  psVar4 = (in->ex_data).sk;
  if ((psVar4 == (stack_st_void *)0x0) && (*(long *)&(in->ex_data).dummy == 0)) {
    iVar2 = 0;
  }
  else {
    memset(&local_b0,0,0xb0);
    local_b8 = 1;
    local_b4 = in->ssl_version;
    if (psVar4 == (stack_st_void *)0x0) {
      uVar1 = (undefined2)*(undefined8 *)&(in->ex_data).dummy;
    }
    else {
      uVar1 = (undefined2)*(undefined4 *)&(psVar4->stack).comp;
    }
    local_1df = (undefined1)uVar1;
    local_1d0 = &local_1e0;
    uStack_1c8 = 0;
    local_1d8[0] = 2;
    local_b0 = local_1d8;
    local_1e0 = (undefined1)((ushort)uVar1 >> 8);
    if (*(int *)&in->ciphers != 0) {
      local_1e1 = (undefined1)*(int *)&in->ciphers;
      local_170 = &local_1e1;
      uStack_168 = 0;
      local_178[0] = 1;
      local_a8 = local_178;
    }
    local_1b8 = in->session_id + 8;
    local_1c0[0] = (undefined4)*(undefined8 *)in->key_arg;
    local_a0 = local_1c0;
    local_1a8[0] = (undefined4)*(undefined8 *)(in->krb5_client_princ + 0xc0);
    local_98 = local_1a8;
    local_190[0] = (undefined4)*(undefined8 *)(in->krb5_client_princ + 0xe8);
    local_70 = local_190;
    local_88 = in->cipher_id;
    local_80 = in->cipher;
    uStack_1b0 = 0;
    local_1a0 = in->krb5_client_princ + 200;
    local_188 = in->krb5_client_princ + 0xf0;
    local_68 = (undefined4)in->time;
    local_78 = in->verify_result;
    local_198 = 0;
    local_180 = 0;
    FUN_0012aa6c(auStack_60,auStack_160,in->tlsext_ecpointformatlist);
    if (in->tlsext_tick_lifetime_hint != 0) {
      uVar3 = in[1].ssl_version;
      uStack_138 = 0;
      local_48 = local_148;
      local_148[0] = uVar3;
      local_140 = in->tlsext_tick_lifetime_hint;
    }
    if (*(long *)in[1].key_arg != 0) {
      local_58 = *(long *)in[1].key_arg;
    }
    local_50 = in[1].master_key_length;
    FUN_0012aa6c(auStack_40,auStack_100,*(undefined8 *)&in->not_resumable);
    FUN_0012aa6c(auStack_38,auStack_118,in->sess_cert);
    FUN_0012aa6c(auStack_30,auStack_130,*(undefined8 *)(in[1].master_key + 0x24));
    local_28 = (ulong)*(uint *)(in[1].session_id + 8);
    local_20 = *(undefined4 *)(in[1].master_key + 4);
    if (*(long *)(in[1].master_key + 0xc) == 0) {
      local_18 = (undefined4 *)0x0;
    }
    else {
      local_e8[0] = (undefined4)*(undefined8 *)(in[1].master_key + 0x14);
      uStack_d8 = 0;
      local_18 = local_e8;
      local_e0 = *(long *)(in[1].master_key + 0xc);
    }
    local_10 = (uint)in[1].master_key[0x1c];
    if (*(long *)(in[1].master_key + 0x2c) == 0) {
      local_8 = (undefined4 *)0x0;
    }
    else {
      local_d0[0] = (undefined4)*(undefined8 *)in[1].session_id;
      uStack_c0 = 0;
      local_8 = local_d0;
      local_c8 = *(long *)(in[1].master_key + 0x2c);
    }
    iVar2 = ASN1_item_i2d((ASN1_VALUE *)&local_b8,pp,(ASN1_ITEM *)&DAT_00171438);
  }
  return iVar2;
}

