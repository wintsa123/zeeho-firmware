// 功能：功能未能确认；可见对 OpenSSLDie 的调用。
// rea decompile_all
// name: ssl3_cbc_copy_mac
// address: 0x214628
// body: available
// range: 0x214628-0x2147cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ssl3_cbc_copy_mac(long param_1,long param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  void *pvVar7;
  long lVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  undefined1 auStack_80 [128];
  
  iVar2 = *(int *)(param_2 + 4);
  iVar3 = iVar2 - param_3;
  if (param_4 < param_3) {
    OpenSSLDie("s3_cbc.c",0xf8,"orig_len >= md_size");
  }
  if (0x40 < param_3) {
    OpenSSLDie("s3_cbc.c",0xf9,"md_size <= EVP_MAX_MD_SIZE");
  }
  uVar11 = (param_4 - 0x100) - param_3;
  if (param_4 <= param_3 + 0x100) {
    uVar11 = 0;
  }
  uVar12 = (iVar3 + (param_3 >> 1) * 0x1000000) - uVar11;
  uVar9 = 0;
  if (param_3 != 0) {
    uVar9 = uVar12 / param_3;
  }
  uVar12 = uVar12 - uVar9 * param_3;
  pvVar7 = memset(auStack_80,0,(ulong)param_3);
  if (uVar11 < param_4) {
    uVar9 = 0;
    pbVar10 = (byte *)(*(long *)(param_2 + 0x10) + (ulong)uVar11);
    do {
      bVar5 = (byte)((uint)iVar3 >> 0x18);
      bVar6 = (byte)(uVar11 >> 0x18);
      bVar4 = (byte)((uint)iVar2 >> 0x18);
      uVar1 = uVar9 + 1;
      *(byte *)((long)pvVar7 + (ulong)uVar9) =
           ~((char)(((byte)(uVar11 - iVar3 >> 0x18) ^ bVar5 | bVar5 ^ bVar6) ^ bVar6) >> 7) &
           *pbVar10 & (char)(((byte)(uVar11 - iVar2 >> 0x18) ^ bVar4 | bVar4 ^ bVar6) ^ bVar6) >> 7
           | *(byte *)((long)pvVar7 + (ulong)uVar9);
      uVar11 = uVar11 + 1;
      uVar9 = uVar1 & (int)((uVar1 - param_3 ^ param_3 | param_3 ^ uVar1) ^ uVar1) >> 0x1f;
      pbVar10 = pbVar10 + 1;
    } while (param_4 != uVar11);
  }
  if (param_3 != 0) {
    lVar8 = 0;
    do {
      uVar11 = uVar12 + 1;
      *(undefined1 *)(param_1 + lVar8) = *(undefined1 *)((long)pvVar7 + (ulong)uVar12);
      lVar8 = lVar8 + 1;
      uVar12 = uVar11 & (int)((uVar11 - param_3 ^ param_3 | param_3 ^ uVar11) ^ uVar11) >> 0x1f;
    } while ((uint)lVar8 < param_3);
  }
  return;
}

