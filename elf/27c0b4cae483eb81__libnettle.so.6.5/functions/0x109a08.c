// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: _nettle_aes_encrypt
// address: 0x109a08
// body: available
// range: 0x109a08-0x109ce7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x109a78 to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nettle_aes_encrypt(uint param_1,uint *param_2,long param_3,ulong param_4,undefined1 *param_5,
                        uint *param_6)

{
  uint *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  
  if ((param_4 & 0xf) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!((length) % (16))","aes-encrypt-internal.c",0x31,"_nettle_aes_encrypt");
  }
  puVar2 = param_5 + param_4;
  for (; param_5 != puVar2; param_5 = param_5 + 0x10) {
    uVar25 = 1;
    uVar3 = *param_6 ^ *param_2;
    uVar4 = param_6[1] ^ param_2[1];
    uVar5 = param_6[2] ^ param_2[2];
    uVar6 = param_6[3] ^ param_2[3];
    uVar17 = 5;
    while( true ) {
      uVar12 = uVar25 & 0x3fffffff;
      puVar1 = param_2 + uVar17;
      uVar26 = (ulong)(uVar6 >> 0x10) & 0xff;
      uVar21 = (ulong)(uVar6 >> 8) & 0xff;
      iVar16 = (int)uVar17;
      uVar24 = (ulong)(uVar4 >> 8) & 0xff;
      uVar23 = (ulong)(uVar5 >> 0x10) & 0xff;
      uVar13 = uVar3 >> 0x18;
      uVar17 = (ulong)(iVar16 + 4);
      uVar22 = (ulong)(uVar5 >> 8) & 0xff;
      uVar7 = param_2[iVar16 + 2];
      uVar14 = uVar4 >> 0x18;
      uVar20 = (ulong)(uVar3 >> 0x10) & 0xff;
      uVar15 = uVar5 >> 0x18;
      uVar19 = (ulong)(uVar3 >> 8) & 0xff;
      uVar18 = (ulong)(uVar4 >> 0x10) & 0xff;
      if (param_1 <= (uint)uVar25) break;
      uVar25 = (ulong)((uint)uVar25 + 1);
      uVar3 = *(uint *)(param_3 + (uVar24 + 0x140) * 4) ^ *(uint *)(param_3 + (uVar23 + 0x240) * 4)
              ^ *(uint *)(param_3 + (((ulong)uVar3 & 0xff) + 0x40) * 4) ^
                *(uint *)(param_3 + ((ulong)(uVar6 >> 0x18) + 0x340) * 4) ^ param_2[uVar12 * 4];
      uVar4 = *(uint *)(param_3 + (((ulong)uVar4 & 0xff) + 0x40) * 4) ^
              *(uint *)(param_3 + ((ulong)uVar13 + 0x340) * 4) ^
              *(uint *)(param_3 + (uVar22 + 0x140) * 4) ^ *(uint *)(param_3 + (uVar26 + 0x240) * 4)
              ^ *puVar1;
      uVar5 = *(uint *)(param_3 + (((ulong)uVar5 & 0xff) + 0x40) * 4) ^
              *(uint *)(param_3 + ((ulong)uVar14 + 0x340) * 4) ^
              *(uint *)(param_3 + (uVar21 + 0x140) * 4) ^ *(uint *)(param_3 + (uVar20 + 0x240) * 4)
              ^ param_2[iVar16 + 1];
      uVar6 = *(uint *)(param_3 + (((ulong)uVar6 & 0xff) + 0x40) * 4) ^
              *(uint *)(param_3 + ((ulong)uVar15 + 0x340) * 4) ^
              *(uint *)(param_3 + (uVar19 + 0x140) * 4) ^ *(uint *)(param_3 + (uVar18 + 0x240) * 4)
              ^ uVar7;
    }
    param_6 = param_6 + 4;
    bVar8 = *(byte *)(param_3 + ((ulong)uVar6 & 0xff));
    uVar3 = ((uint)*(byte *)(param_3 + uVar23) << 0x10 | (uint)*(byte *)(param_3 + uVar24) << 8 |
            (uint)*(byte *)(param_3 + ((ulong)uVar3 & 0xff)) |
            (uint)*(byte *)(param_3 + (ulong)(uVar6 >> 0x18)) << 0x18) ^ param_2[uVar12 * 4];
    uVar4 = ((uint)*(byte *)(param_3 + uVar26) << 0x10 | (uint)*(byte *)(param_3 + uVar22) << 8 |
            (uint)*(byte *)(param_3 + ((ulong)uVar4 & 0xff)) |
            (uint)*(byte *)(param_3 + (ulong)uVar13) << 0x18) ^ *puVar1;
    bVar9 = *(byte *)(param_3 + uVar18);
    uVar5 = ((uint)*(byte *)(param_3 + uVar20) << 0x10 | (uint)*(byte *)(param_3 + uVar21) << 8 |
            (uint)*(byte *)(param_3 + ((ulong)uVar5 & 0xff)) |
            (uint)*(byte *)(param_3 + (ulong)uVar14) << 0x18) ^ param_2[iVar16 + 1];
    bVar10 = *(byte *)(param_3 + uVar19);
    bVar11 = *(byte *)(param_3 + (ulong)uVar15);
    *param_5 = (char)uVar3;
    param_5[4] = (char)uVar4;
    param_5[8] = (char)uVar5;
    uVar7 = ((uint)bVar9 << 0x10 | (uint)bVar10 << 8 | (uint)bVar8 | (uint)bVar11 << 0x18) ^ uVar7;
    param_5[3] = (char)(uVar3 >> 0x18);
    param_5[2] = (char)(uVar3 >> 0x10);
    param_5[1] = (char)(uVar3 >> 8);
    param_5[7] = (char)(uVar4 >> 0x18);
    param_5[6] = (char)(uVar4 >> 0x10);
    param_5[5] = (char)(uVar4 >> 8);
    param_5[0xb] = (char)(uVar5 >> 0x18);
    param_5[10] = (char)(uVar5 >> 0x10);
    param_5[9] = (char)(uVar5 >> 8);
    param_5[0xf] = (char)(uVar7 >> 0x18);
    param_5[0xc] = (char)uVar7;
    param_5[0xe] = (char)(uVar7 >> 0x10);
    param_5[0xd] = (char)(uVar7 >> 8);
  }
  return;
}

