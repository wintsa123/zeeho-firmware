// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: SHA512_Final
// address: 0x25f770
// body: available
// range: 0x25f770-0x25fa3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SHA512_Final(uchar *md,SHA512_CTX *c)

{
  _union_314 *p_Var1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uchar *puVar7;
  long lVar8;
  
  uVar2 = c->num;
  p_Var1 = &c->u;
  p_Var1->p[uVar2] = 0x80;
  uVar4 = (ulong)uVar2 + 1;
  if (0x70 < uVar4) {
    memset((void *)((long)p_Var1 + uVar4),0,0x80 - uVar4);
    FUN_0025db80(c,p_Var1,1);
    uVar4 = 0;
  }
  memset((void *)((long)p_Var1 + uVar4),0,0x70 - uVar4);
  uVar5 = c->Nl;
  (c->u).p[0x7f] = (uchar)uVar5;
  (c->u).p[0x7e] = (uchar)(uVar5 >> 8);
  (c->u).p[0x7d] = (uchar)(uVar5 >> 0x10);
  (c->u).p[0x7c] = (uchar)(uVar5 >> 0x18);
  (c->u).p[0x7b] = (uchar)(uVar5 >> 0x20);
  (c->u).p[0x7a] = (uchar)(uVar5 >> 0x28);
  (c->u).p[0x78] = (uchar)(uVar5 >> 0x38);
  uVar6 = c->Nh;
  (c->u).p[0x79] = (uchar)(uVar5 >> 0x30);
  (c->u).p[0x77] = (uchar)uVar6;
  (c->u).p[0x76] = (uchar)(uVar6 >> 8);
  (c->u).p[0x75] = (uchar)(uVar6 >> 0x10);
  (c->u).p[0x74] = (uchar)(uVar6 >> 0x18);
  (c->u).p[0x73] = (uchar)(uVar6 >> 0x20);
  (c->u).p[0x72] = (uchar)(uVar6 >> 0x28);
  (c->u).p[0x70] = (uchar)(uVar6 >> 0x38);
  (c->u).p[0x71] = (uchar)(uVar6 >> 0x30);
  FUN_0025db80(c,p_Var1,1);
  if (md == (uchar *)0x0) {
LAB_0025f88c:
    iVar3 = 0;
  }
  else {
    uVar2 = c->md_len;
    if (uVar2 == 0x20) {
      lVar8 = 0;
      do {
        uVar5 = c->h[lVar8];
        lVar8 = lVar8 + 1;
        *md = (uchar)(uVar5 >> 0x38);
        md[1] = (uchar)(uVar5 >> 0x30);
        md[2] = (uchar)(uVar5 >> 0x28);
        md[3] = (uchar)(uVar5 >> 0x20);
        md[4] = (uchar)(uVar5 >> 0x18);
        md[5] = (uchar)(uVar5 >> 0x10);
        md[6] = (uchar)(uVar5 >> 8);
        md[7] = (uchar)uVar5;
        md = md + 8;
      } while (lVar8 != 4);
    }
    else if (uVar2 < 0x21) {
      if (uVar2 != 0x1c) goto LAB_0025f88c;
      lVar8 = 0;
      puVar7 = md;
      do {
        uVar5 = c->h[lVar8];
        lVar8 = lVar8 + 1;
        *puVar7 = (uchar)(uVar5 >> 0x38);
        puVar7[1] = (uchar)(uVar5 >> 0x30);
        puVar7[2] = (uchar)(uVar5 >> 0x28);
        puVar7[3] = (uchar)(uVar5 >> 0x20);
        puVar7[4] = (uchar)(uVar5 >> 0x18);
        puVar7[5] = (uchar)(uVar5 >> 0x10);
        puVar7[6] = (uchar)(uVar5 >> 8);
        puVar7[7] = (uchar)uVar5;
        puVar7 = puVar7 + 8;
      } while (lVar8 != 3);
      uVar5 = c->h[3];
      md[0x18] = (uchar)(uVar5 >> 0x38);
      md[0x19] = (uchar)(uVar5 >> 0x30);
      md[0x1a] = (uchar)(uVar5 >> 0x28);
      md[0x1b] = (uchar)(uVar5 >> 0x20);
    }
    else if (uVar2 == 0x30) {
      lVar8 = 0;
      do {
        uVar5 = c->h[lVar8];
        lVar8 = lVar8 + 1;
        *md = (uchar)(uVar5 >> 0x38);
        md[1] = (uchar)(uVar5 >> 0x30);
        md[2] = (uchar)(uVar5 >> 0x28);
        md[3] = (uchar)(uVar5 >> 0x20);
        md[4] = (uchar)(uVar5 >> 0x18);
        md[5] = (uchar)(uVar5 >> 0x10);
        md[6] = (uchar)(uVar5 >> 8);
        md[7] = (uchar)uVar5;
        md = md + 8;
      } while (lVar8 != 6);
    }
    else {
      if (uVar2 != 0x40) goto LAB_0025f88c;
      lVar8 = 0;
      do {
        uVar5 = c->h[lVar8];
        lVar8 = lVar8 + 1;
        *md = (uchar)(uVar5 >> 0x38);
        md[1] = (uchar)(uVar5 >> 0x30);
        md[2] = (uchar)(uVar5 >> 0x28);
        md[3] = (uchar)(uVar5 >> 0x20);
        md[4] = (uchar)(uVar5 >> 0x18);
        md[5] = (uchar)(uVar5 >> 0x10);
        md[6] = (uchar)(uVar5 >> 8);
        md[7] = (uchar)uVar5;
        md = md + 8;
      } while (lVar8 != 8);
    }
    iVar3 = 1;
  }
  return iVar3;
}

