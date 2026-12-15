// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: nettle_twofish_decrypt
// address: 0x1201e4
// body: available
// range: 0x1201e4-0x1203f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x120250 to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_twofish_decrypt(uint *param_1,ulong param_2,long param_3,long param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  uint *puVar11;
  uint *puVar12;
  ulong uVar13;
  undefined1 *puVar14;
  uint local_10 [4];
  
  if ((param_2 & 0xf) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!(length % TWOFISH_BLOCK_SIZE)","twofish.c",0x1b8,"nettle_twofish_decrypt");
  }
  uVar13 = 0;
  while( true ) {
    if (param_2 == uVar13) break;
    lVar8 = 0;
    do {
      *(undefined4 *)((long)local_10 + lVar8) = *(undefined4 *)(param_4 + uVar13 + lVar8);
      lVar8 = lVar8 + 4;
    } while (lVar8 != 0x10);
    uVar10 = (ulong)(local_10[2] ^ param_1[6]);
    uVar9 = (ulong)(local_10[3] ^ param_1[7]);
    uVar2 = local_10[0] ^ param_1[4];
    uVar3 = local_10[1] ^ param_1[5];
    puVar11 = param_1 + 0x24;
    do {
      uVar4 = param_1[((ulong)(uVar3 >> 8) & 0xff) + 0x228] ^
              param_1[((ulong)(uVar3 >> 0x10) & 0xff) + 0x328] ^
              param_1[((ulong)uVar3 & 0xff) + 0x128] ^ param_1[(ulong)(uVar3 >> 0x18) + 0x28];
      iVar1 = (param_1[((ulong)(uVar2 >> 8) & 0xff) + 0x128] ^
               param_1[((ulong)(uVar2 >> 0x10) & 0xff) + 0x228] ^
              param_1[((ulong)uVar2 & 0xff) + 0x28] ^ param_1[(ulong)(uVar2 >> 0x18) + 0x328]) +
              uVar4;
      uVar4 = uVar4 + puVar11[3] + iVar1 ^ (uint)uVar9;
      uVar7 = uVar4 >> 1 | uVar4 << 0x1f;
      uVar9 = (ulong)uVar7;
      uVar4 = iVar1 + puVar11[2] ^ ((uint)uVar10 >> 0x1f | (uint)uVar10 << 1);
      uVar10 = (ulong)uVar4;
      uVar5 = param_1[((ulong)(uVar7 >> 8) & 0xff) + 0x228] ^
              param_1[((ulong)(uVar7 >> 0x10) & 0xff) + 0x328] ^
              param_1[(uVar9 & 0xff) + 0x128] ^ param_1[(ulong)(uVar7 >> 0x18) + 0x28];
      iVar1 = (param_1[((ulong)(uVar4 >> 8) & 0xff) + 0x128] ^
               param_1[((ulong)(uVar4 >> 0x10) & 0xff) + 0x228] ^
              param_1[(uVar10 & 0xff) + 0x28] ^ param_1[(ulong)(uVar4 >> 0x18) + 0x328]) + uVar5;
      uVar3 = uVar5 + puVar11[1] + iVar1 ^ uVar3;
      uVar3 = uVar3 >> 1 | uVar3 << 0x1f;
      puVar12 = puVar11 + -4;
      uVar2 = iVar1 + *puVar11 ^ (uVar2 >> 0x1f | uVar2 << 1);
      puVar11 = puVar12;
    } while (param_1 + 4 != puVar12);
    local_10[0] = *param_1 ^ uVar4;
    local_10[1] = param_1[1] ^ uVar7;
    local_10[2] = param_1[2] ^ uVar2;
    local_10[3] = param_1[3] ^ uVar3;
    lVar8 = 0;
    puVar14 = (undefined1 *)(param_3 + uVar13);
    do {
      uVar6 = *(undefined4 *)((long)local_10 + lVar8);
      lVar8 = lVar8 + 4;
      puVar14[3] = (char)((uint)uVar6 >> 0x18);
      puVar14[2] = (char)((uint)uVar6 >> 0x10);
      puVar14[1] = (char)((uint)uVar6 >> 8);
      *puVar14 = (char)uVar6;
      puVar14 = puVar14 + 4;
    } while (lVar8 != 0x10);
    uVar13 = uVar13 + 0x10;
  }
  return;
}

