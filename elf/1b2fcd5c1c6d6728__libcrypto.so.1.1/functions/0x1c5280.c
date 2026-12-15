// 功能：功能未能确认；可见对 strlen、DES_set_odd_parity 的调用。
// rea decompile_all
// name: DES_string_to_2keys
// address: 0x1c5280
// body: available
// range: 0x1c5280-0x1c541f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void DES_string_to_2keys(char *str,DES_cblock *key1,DES_cblock *key2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  uint uVar6;
  long lVar7;
  DES_key_schedule DStack_80;
  
  *key1 = (DES_cblock)0x0;
  *key2 = (DES_cblock)0x0;
  sVar5 = strlen(str);
  iVar4 = (int)sVar5;
  for (lVar7 = 0; uVar6 = (uint)lVar7, (int)uVar6 < iVar4; lVar7 = lVar7 + 1) {
    bVar2 = str[lVar7];
    uVar1 = uVar6 & 7;
    if ((uVar6 & 0x1f) < 0x10) {
      if ((uVar6 & 0xf) < 8) {
        (*key1)[(int)uVar1] = bVar2 << 1 ^ (*key1)[(int)uVar1];
      }
      else {
        (*key2)[(int)uVar1] = bVar2 << 1 ^ (*key2)[(int)uVar1];
      }
    }
    else {
      iVar3 = 7 - uVar1;
      uVar1 = (uint)(bVar2 >> 4) | (bVar2 & 0xf) << 4;
      uVar1 = (uVar1 & 0x33) << 2 | uVar1 >> 2 & 0x33;
      bVar2 = (byte)((uVar1 & 0x55) << 1) | (byte)(uVar1 >> 1) & 0x55;
      if ((uVar6 & 0xf) < 8) {
        (*key1)[iVar3] = bVar2 ^ (*key1)[iVar3];
      }
      else {
        (*key2)[iVar3] = bVar2 ^ (*key2)[iVar3];
      }
    }
  }
  if (iVar4 < 9) {
    *key2 = *key1;
  }
  DES_set_odd_parity(key1);
  DES_set_odd_parity(key2);
  DES_set_key_unchecked(key1,&DStack_80);
  DES_cbc_cksum((uchar *)str,key1,(long)iVar4,&DStack_80,key1);
  DES_set_key_unchecked(key2,&DStack_80);
  DES_cbc_cksum((uchar *)str,key2,(long)iVar4,&DStack_80,key2);
  OPENSSL_cleanse(&DStack_80,0x80);
  DES_set_odd_parity(key1);
  DES_set_odd_parity(key2);
  return;
}

