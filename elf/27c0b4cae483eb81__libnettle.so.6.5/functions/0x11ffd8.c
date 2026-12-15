// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: nettle_twofish_encrypt
// address: 0x11ffd8
// body: available
// range: 0x11ffd8-0x1201e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x120038 to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_twofish_encrypt(uint *param_1,ulong param_2,long param_3,long param_4)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  uint *puVar12;
  ulong uVar13;
  undefined1 *puVar14;
  ulong uVar15;
  uint local_10 [4];
  
  if ((param_2 & 0xf) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!(length % TWOFISH_BLOCK_SIZE)","twofish.c",0x171,"nettle_twofish_encrypt");
  }
  puVar1 = param_1 + 0x28;
  uVar13 = 0;
  while( true ) {
    if (param_2 == uVar13) break;
    lVar10 = 0;
    do {
      *(undefined4 *)((long)local_10 + lVar10) = *(undefined4 *)(param_4 + uVar13 + lVar10);
      lVar10 = lVar10 + 4;
    } while (lVar10 != 0x10);
    uVar4 = local_10[0] ^ *param_1;
    uVar5 = local_10[1] ^ param_1[1];
    uVar15 = (ulong)(local_10[2] ^ param_1[2]);
    uVar11 = (ulong)(local_10[3] ^ param_1[3]);
    puVar12 = param_1 + 8;
    do {
      puVar2 = puVar12 + 4;
      uVar6 = param_1[((ulong)(uVar5 >> 8) & 0xff) + 0x228] ^
              param_1[((ulong)(uVar5 >> 0x10) & 0xff) + 0x328] ^
              param_1[((ulong)uVar5 & 0xff) + 0x128] ^ puVar1[uVar5 >> 0x18];
      iVar3 = (param_1[((ulong)(uVar4 >> 8) & 0xff) + 0x128] ^
               param_1[((ulong)(uVar4 >> 0x10) & 0xff) + 0x228] ^
              puVar1[(ulong)uVar4 & 0xff] ^ param_1[(ulong)(uVar4 >> 0x18) + 0x328]) + uVar6;
      uVar6 = uVar6 + puVar12[1] + iVar3 ^ ((uint)uVar11 >> 0x1f | (uint)uVar11 << 1);
      uVar11 = (ulong)uVar6;
      uVar7 = iVar3 + *puVar12 ^ (uint)uVar15;
      uVar9 = uVar7 >> 1 | uVar7 << 0x1f;
      uVar15 = (ulong)uVar9;
      uVar7 = param_1[((ulong)(uVar6 >> 8) & 0xff) + 0x228] ^
              param_1[((ulong)(uVar6 >> 0x10) & 0xff) + 0x328] ^
              param_1[(uVar11 & 0xff) + 0x128] ^ puVar1[uVar6 >> 0x18];
      iVar3 = (param_1[((ulong)(uVar9 >> 8) & 0xff) + 0x128] ^
               param_1[((ulong)(uVar9 >> 0x10) & 0xff) + 0x228] ^
              puVar1[uVar15 & 0xff] ^ param_1[(ulong)(uVar9 >> 0x18) + 0x328]) + uVar7;
      uVar5 = uVar7 + puVar12[3] + iVar3 ^ (uVar5 >> 0x1f | uVar5 << 1);
      uVar4 = iVar3 + puVar12[2] ^ uVar4;
      uVar4 = uVar4 >> 1 | uVar4 << 0x1f;
      puVar12 = puVar2;
    } while (puVar1 != puVar2);
    local_10[0] = param_1[4] ^ uVar9;
    local_10[1] = param_1[5] ^ uVar6;
    local_10[2] = param_1[6] ^ uVar4;
    lVar10 = 0;
    local_10[3] = param_1[7] ^ uVar5;
    puVar14 = (undefined1 *)(param_3 + uVar13);
    do {
      uVar8 = *(undefined4 *)((long)local_10 + lVar10);
      lVar10 = lVar10 + 4;
      puVar14[3] = (char)((uint)uVar8 >> 0x18);
      puVar14[2] = (char)((uint)uVar8 >> 0x10);
      puVar14[1] = (char)((uint)uVar8 >> 8);
      *puVar14 = (char)uVar8;
      puVar14 = puVar14 + 4;
    } while (lVar10 != 0x10);
    uVar13 = uVar13 + 0x10;
  }
  return;
}

