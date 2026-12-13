// 功能：功能未能确认；可见对 vp8_read_bits、memcpy 的调用。
// rea decompile_all
// name: vp8_parse_coeff_probs
// address: 0x107988
// body: available
// range: 0x107988-0x108313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b205c7c09457c1b9fee3b84a9f171f3304cc1775e00a4a37446ca65708c71988
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void vp8_parse_coeff_probs(vp8_dec_t *vp8Dec)

{
  byte bVar1;
  byte bVar2;
  u8 uVar3;
  s32 sVar4;
  u32 *puVar5;
  vp8_dec_t *vp8Dec_local;
  u8 *curPtr;
  vp8_decInf_t *vp8DecInf;
  u8 *vp8decProbptr;
  u32 k;
  u32 j;
  u32 i;
  
  bVar2 = vp8_read_bits(vp8Dec,1,0x80);
  (vp8Dec->vp8DecInf).refreshEntropyProbs = (uint)bVar2;
  if ((vp8Dec->vp8DecInf).refreshEntropyProbs == 0) {
    memcpy(&(vp8Dec->vp8DecInf).lastFrmEntropy,&(vp8Dec->vp8DecInf).curFrmEntropy,0x483);
  }
  if (((vp8Dec->vp8DecInf).curFrmType == VP8_KEY_FRAME) ||
     (uVar3 = vp8_read_bits(vp8Dec,1,0x80), uVar3 != '\0')) {
    sVar4 = 1;
  }
  else {
    sVar4 = 0;
  }
  (vp8Dec->vp8DecInf).refreshLastFrm = sVar4;
  if ((vp8Dec->vp8DecInf).curFrmType == VP8_KEY_FRAME) {
    puVar5 = (vp8Dec->vp8DecInf).vp8CoeffProbs;
    for (i = 0; i < 4; i = i + 1) {
      for (j = 0; j < 8; j = j + 1) {
        for (k = 0; k < 3; k = k + 1) {
          memcpy((void *)((long)puVar5 + (ulong)(i << 9) + (ulong)(j << 6) + (ulong)(k << 4)),
                 (vp8Dec->vp8DecInf).curFrmEntropy.coefProbs[i][j] + k,0xb);
          memcpy((void *)((long)puVar5 + (ulong)(i << 9) + (ulong)(j << 6) + (ulong)(k << 4) + 0x800
                         ),vp8_coef_update_probs[i][j] + k,0xb);
        }
      }
    }
  }
  puVar5 = (vp8Dec->vp8DecInf).vp8CoeffProbs;
  for (i = 0; i < 4; i = i + 1) {
    *(u8 *)((long)puVar5 + (ulong)i + 0x1000) = (vp8Dec->vp8DecInf).kfYmodeProb[i];
  }
  *(undefined1 *)(puVar5 + 0x418) = 0x6e;
  *(undefined1 *)((long)puVar5 + 0x1061) = 0x6f;
  *(undefined1 *)((long)puVar5 + 0x1062) = 0x96;
  for (i = 0; i < 9; i = i + 1) {
    *(u8 *)((long)puVar5 + (ulong)(i + 0x68) + 0x1000) =
         (vp8Dec->vp8DecInf).curFrmEntropy.bModeProb[i];
  }
  for (i = 0; i < 5; i = i + 1) {
    for (j = 0; j < 3; j = j + 1) {
      *(u8 *)((long)puVar5 + (ulong)((i + 0x22) * 4 + j) + 0x1000) = vp8_sub_mv_ref_prob2[i][j];
    }
  }
  for (i = 0; i < 6; i = i + 1) {
    for (j = 0; j < 4; j = j + 1) {
      *(char *)((long)puVar5 + (ulong)((i + 0x2a) * 4 + j) + 0x1000) = (char)vp8_mode_contexts[i][j]
      ;
    }
  }
  for (i = 0; i < 8; i = i + 1) {
    if (vp8_kf_ymode_tree[i] < '\x01') {
      bVar1 = vp8_kf_ymode_tree[i];
      bVar2 = -bVar1;
      if (-1 < (char)bVar1) {
        bVar2 = bVar1;
      }
      *(byte *)((long)puVar5 + (ulong)(i + 0x100) + 0x1000) = bVar2 | 0x80;
    }
    else {
      *(s8 *)((long)puVar5 + (ulong)(i + 0x100) + 0x1000) = vp8_kf_ymode_tree[i];
    }
    if (""[i] < '\x01') {
      bVar1 = ""[i];
      bVar2 = -bVar1;
      if (-1 < (char)bVar1) {
        bVar2 = bVar1;
      }
      *(byte *)((long)puVar5 + (ulong)(i + 0x108) + 0x1000) = bVar2 | 0x80;
    }
    else {
      *(s8 *)((long)puVar5 + (ulong)(i + 0x108) + 0x1000) = ""[i];
    }
    if (vp8_mv_ref_tree[i] < '\x01') {
      bVar1 = vp8_mv_ref_tree[i];
      bVar2 = -bVar1;
      if (-1 < (char)bVar1) {
        bVar2 = bVar1;
      }
      *(byte *)((long)puVar5 + (ulong)(i + 0x1a8) + 0x1000) = bVar2 | 0x80;
    }
    else {
      *(s8 *)((long)puVar5 + (ulong)(i + 0x1a8) + 0x1000) = vp8_mv_ref_tree[i];
    }
  }
  for (i = 0; i < 6; i = i + 1) {
    if (""[i] < '\x01') {
      bVar1 = ""[i];
      bVar2 = -bVar1;
      if (-1 < (char)bVar1) {
        bVar2 = bVar1;
      }
      *(byte *)((long)puVar5 + (ulong)(i + 0x110) + 0x1000) = bVar2 | 0x80;
    }
    else {
      *(s8 *)((long)puVar5 + (ulong)(i + 0x110) + 0x1000) = ""[i];
    }
    if (vp8_mbsplit_tree[i] < '\x01') {
      bVar1 = vp8_mbsplit_tree[i];
      bVar2 = -bVar1;
      if (-1 < (char)bVar1) {
        bVar2 = bVar1;
      }
      *(byte *)((long)puVar5 + (ulong)(i + 0x160) + 0x1000) = bVar2 | 0x80;
    }
    else {
      *(s8 *)((long)puVar5 + (ulong)(i + 0x160) + 0x1000) = vp8_mbsplit_tree[i];
    }
    if (vp8_sub_mv_ref_tree[i] < '\x01') {
      bVar1 = vp8_sub_mv_ref_tree[i];
      bVar2 = -bVar1;
      if (-1 < (char)bVar1) {
        bVar2 = bVar1;
      }
      *(byte *)((long)puVar5 + (ulong)(i + 0x188) + 0x1000) = bVar2 | 0x80;
    }
    else {
      *(s8 *)((long)puVar5 + (ulong)(i + 0x188) + 0x1000) = vp8_sub_mv_ref_tree[i];
    }
  }
  for (i = 0; i < 0xe; i = i + 1) {
    if ("\x02\b\x04\x06"[i] < '\x01') {
      bVar1 = "\x02\b\x04\x06"[i];
      bVar2 = -bVar1;
      if (-1 < (char)bVar1) {
        bVar2 = bVar1;
      }
      *(byte *)((long)puVar5 + (ulong)(i + 0x122) + 0x1000) = bVar2 | 0x80;
      bVar1 = "\x02\b\x04\x06"[i];
      bVar2 = -bVar1;
      if (-1 < (char)bVar1) {
        bVar2 = bVar1;
      }
      *(byte *)((long)puVar5 + (ulong)(i + 0x142) + 0x1000) = bVar2 | 0x80;
    }
    else {
      *(s8 *)((long)puVar5 + (ulong)(i + 0x122) + 0x1000) = "\x02\b\x04\x06"[i];
      *(s8 *)((long)puVar5 + (ulong)(i + 0x142) + 0x1000) = "\x02\b\x04\x06"[i];
    }
  }
  for (i = 0; i < 0x12; i = i + 1) {
    if (""[i] < '\x01') {
      bVar1 = ""[i];
      bVar2 = -bVar1;
      if (-1 < (char)bVar1) {
        bVar2 = bVar1;
      }
      *(byte *)((long)puVar5 + (ulong)(i + 0x168) + 0x1000) = bVar2 | 0x80;
    }
    else {
      *(s8 *)((long)puVar5 + (ulong)(i + 0x168) + 0x1000) = ""[i];
    }
  }
  CdcMemFlushCache((ScMemOpsS_conflict *)vp8Dec->memops,(vp8Dec->vp8DecInf).vp8CoeffProbs,0x5400);
  return;
}

