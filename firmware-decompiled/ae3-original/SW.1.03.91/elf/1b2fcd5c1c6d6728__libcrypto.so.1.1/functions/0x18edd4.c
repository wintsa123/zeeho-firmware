// 功能：功能未能确认；可见对 memcpy、BF_encrypt 的调用。
// rea decompile_all
// name: BF_set_key
// address: 0x18edd4
// body: available
// range: 0x18edd4-0x18eeef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void BF_set_key(BF_KEY *key,int len,uchar *data)

{
  uchar *puVar1;
  long lVar2;
  uchar *puVar3;
  uchar *puVar4;
  uchar *puVar5;
  uchar uVar6;
  uchar *puVar7;
  long lVar8;
  uint local_8 [2];
  
  memcpy(key,&DAT_002966c0,0x1048);
  if (0x48 < len) {
    len = 0x48;
  }
  lVar8 = 0;
  puVar1 = data + len;
  puVar7 = data;
  do {
    uVar6 = *puVar7;
    puVar3 = puVar7 + 1;
    if (puVar1 <= puVar7 + 1) {
      puVar3 = data;
    }
    puVar4 = puVar3 + 1;
    if (puVar1 <= puVar3 + 1) {
      puVar4 = data;
    }
    puVar5 = puVar4 + 1;
    if (puVar1 <= puVar4 + 1) {
      puVar5 = data;
    }
    puVar7 = puVar5 + 1;
    if (puVar1 <= puVar5 + 1) {
      puVar7 = data;
    }
    key->P[lVar8] = key->P[lVar8] ^ CONCAT31(CONCAT21(CONCAT11(uVar6,*puVar3),*puVar4),*puVar5);
    lVar8 = lVar8 + 1;
  } while (lVar8 != 0x12);
  local_8[0] = 0;
  local_8[1] = 0;
  lVar8 = 0;
  do {
    BF_encrypt(local_8,key);
    *(uint *)((long)key->P + lVar8) = local_8[0];
    lVar2 = lVar8 + 8;
    *(uint *)((long)key->P + lVar8 + 4) = local_8[1];
    lVar8 = lVar2;
  } while (lVar2 != 0x48);
  lVar8 = 0;
  do {
    BF_encrypt(local_8,key);
    *(uint *)((long)key->S + lVar8) = local_8[0];
    lVar2 = lVar8 + 8;
    *(uint *)((long)key->S + lVar8 + 4) = local_8[1];
    lVar8 = lVar2;
  } while (lVar2 != 0x1000);
  return;
}

