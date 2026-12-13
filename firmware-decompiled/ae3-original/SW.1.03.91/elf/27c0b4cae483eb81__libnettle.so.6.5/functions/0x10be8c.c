// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: _nettle_camellia_crypt
// address: 0x10be8c
// body: available
// range: 0x10be8c-0x10c63b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10becc to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nettle_camellia_crypt
               (int param_1,ulong *param_2,long param_3,ulong param_4,undefined1 *param_5,
               ulong *param_6)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  
  if ((param_4 & 0xf) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!((length) % (16))","camellia-crypt-internal.c",0x90,"_nettle_camellia_crypt");
  }
  puVar1 = param_5 + param_4;
  for (; param_5 != puVar1; param_5 = param_5 + 0x10) {
    uVar7 = (*param_6 & 0xff00ff00ff00ff00) >> 8 | (*param_6 & 0xff00ff00ff00ff) << 8;
    uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
    uVar9 = (param_6[1] & 0xff00ff00ff00ff00) >> 8 | (param_6[1] & 0xff00ff00ff00ff) << 8;
    uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
    uVar7 = (uVar7 >> 0x20 | uVar7 << 0x20) ^ *param_2;
    uVar10 = *(uint *)(param_3 + ((uVar7 >> 0x30 & 0xff) + 0x100) * 4) ^
             *(uint *)(param_3 + ((uVar7 >> 0x28 & 0xff) + 0x200) * 4) ^
             *(uint *)(param_3 + ((uVar7 >> 0x20 & 0xff) + 0x300) * 4) ^
             *(uint *)(param_3 + (uVar7 >> 0x38) * 4);
    uVar2 = *(uint *)(param_3 + ((uVar7 >> 0x18 & 0xff) + 0x100) * 4) ^
            *(uint *)(param_3 + ((uVar7 >> 0x10 & 0xff) + 0x200) * 4) ^
            *(uint *)(param_3 + ((uVar7 >> 8 & 0xff) + 0x300) * 4) ^
            *(uint *)(param_3 + (uVar7 & 0xff) * 4) ^ uVar10;
    uVar11 = CONCAT44(uVar2,uVar2 ^ (uVar10 >> 8 | uVar10 << 0x18)) ^
             (uVar9 >> 0x20 | uVar9 << 0x20) ^ param_2[1];
    uVar10 = *(uint *)(param_3 + ((uVar11 >> 0x30 & 0xff) + 0x100) * 4) ^
             *(uint *)(param_3 + ((uVar11 >> 0x28 & 0xff) + 0x200) * 4) ^
             *(uint *)(param_3 + ((uVar11 >> 0x20 & 0xff) + 0x300) * 4) ^
             *(uint *)(param_3 + (uVar11 >> 0x38) * 4);
    uVar2 = *(uint *)(param_3 + ((uVar11 >> 0x18 & 0xff) + 0x100) * 4) ^
            *(uint *)(param_3 + ((uVar11 >> 0x10 & 0xff) + 0x200) * 4) ^
            *(uint *)(param_3 + ((uVar11 >> 8 & 0xff) + 0x300) * 4) ^
            *(uint *)(param_3 + (uVar11 & 0xff) * 4) ^ uVar10;
    uVar9 = CONCAT44(uVar2,uVar2 ^ (uVar10 >> 8 | uVar10 << 0x18)) ^ uVar7 ^ param_2[2];
    uVar10 = *(uint *)(param_3 + ((uVar9 >> 0x30 & 0xff) + 0x100) * 4) ^
             *(uint *)(param_3 + ((uVar9 >> 0x28 & 0xff) + 0x200) * 4) ^
             *(uint *)(param_3 + ((uVar9 >> 0x20 & 0xff) + 0x300) * 4) ^
             *(uint *)(param_3 + (uVar9 >> 0x38) * 4);
    uVar2 = *(uint *)(param_3 + ((uVar9 >> 0x18 & 0xff) + 0x100) * 4) ^
            *(uint *)(param_3 + ((uVar9 >> 0x10 & 0xff) + 0x200) * 4) ^
            *(uint *)(param_3 + ((uVar9 >> 8 & 0xff) + 0x300) * 4) ^
            *(uint *)(param_3 + (uVar9 & 0xff) * 4) ^ uVar10;
    uVar7 = CONCAT44(uVar2,uVar2 ^ (uVar10 >> 8 | uVar10 << 0x18)) ^ uVar11 ^ param_2[3];
    uVar10 = *(uint *)(param_3 + ((uVar7 >> 0x30 & 0xff) + 0x100) * 4) ^
             *(uint *)(param_3 + ((uVar7 >> 0x28 & 0xff) + 0x200) * 4) ^
             *(uint *)(param_3 + ((uVar7 >> 0x20 & 0xff) + 0x300) * 4) ^
             *(uint *)(param_3 + (uVar7 >> 0x38) * 4);
    uVar2 = *(uint *)(param_3 + ((uVar7 >> 0x18 & 0xff) + 0x100) * 4) ^
            *(uint *)(param_3 + ((uVar7 >> 0x10 & 0xff) + 0x200) * 4) ^
            *(uint *)(param_3 + ((uVar7 >> 8 & 0xff) + 0x300) * 4) ^
            *(uint *)(param_3 + (uVar7 & 0xff) * 4) ^ uVar10;
    uVar9 = CONCAT44(uVar2,uVar2 ^ (uVar10 >> 8 | uVar10 << 0x18)) ^ uVar9 ^ param_2[4];
    uVar10 = *(uint *)(param_3 + ((uVar9 >> 0x30 & 0xff) + 0x100) * 4) ^
             *(uint *)(param_3 + ((uVar9 >> 0x28 & 0xff) + 0x200) * 4) ^
             *(uint *)(param_3 + ((uVar9 >> 0x20 & 0xff) + 0x300) * 4) ^
             *(uint *)(param_3 + (uVar9 >> 0x38) * 4);
    uVar2 = *(uint *)(param_3 + ((uVar9 >> 0x18 & 0xff) + 0x100) * 4) ^
            *(uint *)(param_3 + ((uVar9 >> 0x10 & 0xff) + 0x200) * 4) ^
            *(uint *)(param_3 + ((uVar9 >> 8 & 0xff) + 0x300) * 4) ^
            *(uint *)(param_3 + (uVar9 & 0xff) * 4) ^ uVar10;
    uVar7 = CONCAT44(uVar2,uVar2 ^ (uVar10 >> 8 | uVar10 << 0x18)) ^ uVar7 ^ param_2[5];
    uVar10 = *(uint *)(param_3 + ((uVar7 >> 0x30 & 0xff) + 0x100) * 4) ^
             *(uint *)(param_3 + ((uVar7 >> 0x28 & 0xff) + 0x200) * 4) ^
             *(uint *)(param_3 + ((uVar7 >> 0x20 & 0xff) + 0x300) * 4) ^
             *(uint *)(param_3 + (uVar7 >> 0x38) * 4);
    uVar2 = *(uint *)(param_3 + ((uVar7 >> 0x18 & 0xff) + 0x100) * 4) ^
            *(uint *)(param_3 + ((uVar7 >> 0x10 & 0xff) + 0x200) * 4) ^
            *(uint *)(param_3 + ((uVar7 >> 8 & 0xff) + 0x300) * 4) ^
            *(uint *)(param_3 + (uVar7 & 0xff) * 4) ^ uVar10;
    uVar9 = CONCAT44(uVar2,uVar2 ^ (uVar10 >> 8 | uVar10 << 0x18)) ^ uVar9 ^ param_2[6];
    uVar10 = 0;
    while( true ) {
      uVar11 = param_2[uVar10 + 7];
      if (param_1 - 8U <= uVar10) break;
      uVar8 = (uint)(uVar9 >> 0x20);
      uVar2 = uVar8 & (uint)(uVar11 >> 0x20);
      uVar3 = (uint)uVar9 ^ (uVar2 >> 0x1f | uVar2 << 1);
      uVar8 = (uVar3 | (uint)uVar11) ^ uVar8;
      uVar4 = ((uint)uVar7 | (uint)param_2[uVar10 + 8]) ^ (uint)(uVar7 >> 0x20);
      uVar2 = uVar4 & (uint)(param_2[uVar10 + 8] >> 0x20);
      uVar5 = *(uint *)(param_3 + (((ulong)(uVar8 >> 0x10) & 0xff) + 0x100) * 4) ^
              *(uint *)(param_3 + (((ulong)(uVar8 >> 8) & 0xff) + 0x200) * 4) ^
              *(uint *)(param_3 + (((ulong)uVar8 & 0xff) + 0x300) * 4) ^
              *(uint *)(param_3 + (ulong)(uVar8 >> 0x18) * 4);
      uVar6 = *(uint *)(param_3 + ((ulong)(uVar3 >> 0x18) + 0x100) * 4) ^
              *(uint *)(param_3 + ((((ulong)uVar3 & 0xff0000) >> 0x10) + 0x200) * 4) ^
              *(uint *)(param_3 + ((((ulong)uVar3 & 0xff00) >> 8) + 0x300) * 4) ^
              *(uint *)(param_3 + ((ulong)uVar3 & 0xff) * 4) ^ uVar5;
      uVar9 = CONCAT44(uVar6,uVar6 ^ (uVar5 >> 8 | uVar5 << 0x18)) ^
              CONCAT44(uVar4,(uint)uVar7 ^ (uVar2 >> 0x1f | uVar2 << 1)) ^ param_2[uVar10 + 9];
      uVar2 = *(uint *)(param_3 + ((uVar9 >> 0x30 & 0xff) + 0x100) * 4) ^
              *(uint *)(param_3 + ((uVar9 >> 0x28 & 0xff) + 0x200) * 4) ^
              *(uint *)(param_3 + ((uVar9 >> 0x20 & 0xff) + 0x300) * 4) ^
              *(uint *)(param_3 + (uVar9 >> 0x38) * 4);
      uVar4 = *(uint *)(param_3 + ((uVar9 >> 0x18 & 0xff) + 0x100) * 4) ^
              *(uint *)(param_3 + ((uVar9 >> 0x10 & 0xff) + 0x200) * 4) ^
              *(uint *)(param_3 + ((uVar9 >> 8 & 0xff) + 0x300) * 4) ^
              *(uint *)(param_3 + (uVar9 & 0xff) * 4) ^ uVar2;
      uVar7 = CONCAT44(uVar4,uVar4 ^ (uVar2 >> 8 | uVar2 << 0x18)) ^
              CONCAT44(uVar8,uVar3) ^ param_2[uVar10 + 10];
      uVar2 = *(uint *)(param_3 + ((uVar7 >> 0x30 & 0xff) + 0x100) * 4) ^
              *(uint *)(param_3 + ((uVar7 >> 0x28 & 0xff) + 0x200) * 4) ^
              *(uint *)(param_3 + ((uVar7 >> 0x20 & 0xff) + 0x300) * 4) ^
              *(uint *)(param_3 + (uVar7 >> 0x38) * 4);
      uVar3 = *(uint *)(param_3 + ((uVar7 >> 0x18 & 0xff) + 0x100) * 4) ^
              *(uint *)(param_3 + ((uVar7 >> 0x10 & 0xff) + 0x200) * 4) ^
              *(uint *)(param_3 + ((uVar7 >> 8 & 0xff) + 0x300) * 4) ^
              *(uint *)(param_3 + (uVar7 & 0xff) * 4) ^ uVar2;
      uVar9 = CONCAT44(uVar3,uVar3 ^ (uVar2 >> 8 | uVar2 << 0x18)) ^ uVar9 ^ param_2[uVar10 + 0xb];
      uVar2 = *(uint *)(param_3 + ((uVar9 >> 0x30 & 0xff) + 0x100) * 4) ^
              *(uint *)(param_3 + ((uVar9 >> 0x28 & 0xff) + 0x200) * 4) ^
              *(uint *)(param_3 + ((uVar9 >> 0x20 & 0xff) + 0x300) * 4) ^
              *(uint *)(param_3 + (uVar9 >> 0x38) * 4);
      uVar3 = *(uint *)(param_3 + ((uVar9 >> 0x18 & 0xff) + 0x100) * 4) ^
              *(uint *)(param_3 + ((uVar9 >> 0x10 & 0xff) + 0x200) * 4) ^
              *(uint *)(param_3 + ((uVar9 >> 8 & 0xff) + 0x300) * 4) ^
              *(uint *)(param_3 + (uVar9 & 0xff) * 4) ^ uVar2;
      uVar11 = CONCAT44(uVar3,uVar3 ^ (uVar2 >> 8 | uVar2 << 0x18)) ^ uVar7 ^ param_2[uVar10 + 0xc];
      uVar2 = *(uint *)(param_3 + ((uVar11 >> 0x30 & 0xff) + 0x100) * 4) ^
              *(uint *)(param_3 + ((uVar11 >> 0x28 & 0xff) + 0x200) * 4) ^
              *(uint *)(param_3 + ((uVar11 >> 0x20 & 0xff) + 0x300) * 4) ^
              *(uint *)(param_3 + (uVar11 >> 0x38) * 4);
      uVar3 = *(uint *)(param_3 + ((uVar11 >> 0x18 & 0xff) + 0x100) * 4) ^
              *(uint *)(param_3 + ((uVar11 >> 0x10 & 0xff) + 0x200) * 4) ^
              *(uint *)(param_3 + ((uVar11 >> 8 & 0xff) + 0x300) * 4) ^
              *(uint *)(param_3 + (uVar11 & 0xff) * 4) ^ uVar2;
      uVar7 = CONCAT44(uVar3,uVar3 ^ (uVar2 >> 8 | uVar2 << 0x18)) ^ uVar9 ^ param_2[uVar10 + 0xd];
      uVar2 = *(uint *)(param_3 + ((uVar7 >> 0x30 & 0xff) + 0x100) * 4) ^
              *(uint *)(param_3 + ((uVar7 >> 0x28 & 0xff) + 0x200) * 4) ^
              *(uint *)(param_3 + ((uVar7 >> 0x20 & 0xff) + 0x300) * 4) ^
              *(uint *)(param_3 + (uVar7 >> 0x38) * 4);
      uVar3 = *(uint *)(param_3 + ((uVar7 >> 0x18 & 0xff) + 0x100) * 4) ^
              *(uint *)(param_3 + ((uVar7 >> 0x10 & 0xff) + 0x200) * 4) ^
              *(uint *)(param_3 + ((uVar7 >> 8 & 0xff) + 0x300) * 4) ^
              *(uint *)(param_3 + (uVar7 & 0xff) * 4) ^ uVar2;
      uVar9 = CONCAT44(uVar3,uVar3 ^ (uVar2 >> 8 | uVar2 << 0x18)) ^ uVar11 ^ param_2[uVar10 + 0xe];
      uVar10 = uVar10 + 8;
    }
    uVar11 = uVar11 ^ uVar7;
    param_5[7] = (char)uVar11;
    param_5[0xb] = (char)(uVar9 >> 0x20);
    param_6 = param_6 + 2;
    *param_5 = (char)(uVar11 >> 0x38);
    param_5[1] = (char)(uVar11 >> 0x30);
    param_5[2] = (char)(uVar11 >> 0x28);
    param_5[3] = (char)(uVar11 >> 0x20);
    param_5[4] = (char)(uVar11 >> 0x18);
    param_5[5] = (char)(uVar11 >> 0x10);
    param_5[8] = (char)(uVar9 >> 0x38);
    param_5[9] = (char)(uVar9 >> 0x30);
    param_5[10] = (char)(uVar9 >> 0x28);
    param_5[0xc] = (char)(uVar9 >> 0x18);
    param_5[6] = (char)(uVar11 >> 8);
    param_5[0xd] = (char)(uVar9 >> 0x10);
    param_5[0xe] = (char)(uVar9 >> 8);
    param_5[0xf] = (char)uVar9;
  }
  return;
}

