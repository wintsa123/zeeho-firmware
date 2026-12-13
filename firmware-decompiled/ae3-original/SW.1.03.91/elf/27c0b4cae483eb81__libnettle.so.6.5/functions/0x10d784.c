// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: nettle_cast128_decrypt
// address: 0x10d784
// body: available
// range: 0x10d784-0x10dc77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10d7dc to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_cast128_decrypt(uint *param_1,ulong param_2,undefined1 *param_3,uint *param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if ((param_2 & 7) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!((length) % (8))","cast128.c",0x8d,"nettle_cast128_decrypt");
  }
  puVar1 = param_3 + param_2;
  for (; param_3 != puVar1; param_3 = param_3 + 8) {
    uVar4 = (*param_4 & 0xff00ff00) >> 8 | (*param_4 & 0xff00ff) << 8;
    uVar5 = uVar4 >> 0x10 | uVar4 << 0x10;
    uVar4 = (param_4[1] & 0xff00ff00) >> 8 | (param_4[1] & 0xff00ff) << 8;
    uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
    if ((*param_1 >> 4 & 1) != 0) {
      uVar2 = -(uint)*(byte *)((long)param_1 + 0x13) & 0x1f;
      uVar2 = uVar4 + param_1[0x14] >> uVar2 | uVar4 + param_1[0x14] << 0x20 - uVar2;
      uVar5 = ((*(uint *)(&DAT_00127ab0 + ((ulong)(uVar2 >> 0x10) & 0xff) * 4) ^
               *(uint *)(&DAT_00127eb0 + (ulong)(uVar2 >> 0x18) * 4)) -
              *(int *)(&DAT_001282b0 + ((ulong)(uVar2 >> 8) & 0xff) * 4)) +
              *(int *)(&DAT_001286b0 + ((ulong)uVar2 & 0xff) * 4) ^ uVar5;
      uVar3 = param_1[0x13] - uVar5;
      uVar2 = -(uint)*(byte *)((long)param_1 + 0x12) & 0x1f;
      uVar2 = uVar3 >> uVar2 | uVar3 << 0x20 - uVar2;
      uVar4 = (*(int *)(&DAT_00127ab0 + ((ulong)(uVar2 >> 0x10) & 0xff) * 4) +
               *(int *)(&DAT_00127eb0 + (ulong)(uVar2 >> 0x18) * 4) ^
              *(uint *)(&DAT_001282b0 + ((ulong)(uVar2 >> 8) & 0xff) * 4)) -
              *(int *)(&DAT_001286b0 + ((ulong)uVar2 & 0xff) * 4) ^ uVar4;
      uVar2 = uVar4 ^ param_1[0x12];
      uVar3 = -(uint)*(byte *)((long)param_1 + 0x11) & 0x1f;
      uVar2 = uVar2 >> uVar3 | uVar2 << 0x20 - uVar3;
      uVar5 = (*(int *)(&DAT_001282b0 + ((ulong)(uVar2 >> 8) & 0xff) * 4) +
              *(int *)(&DAT_00127eb0 + (ulong)(uVar2 >> 0x18) * 4)) -
              *(int *)(&DAT_00127ab0 + ((ulong)(uVar2 >> 0x10) & 0xff) * 4) ^
              uVar5 ^ *(uint *)(&DAT_001286b0 + ((ulong)uVar2 & 0xff) * 4);
      uVar2 = -(uint)(byte)param_1[4] & 0x1f;
      uVar2 = uVar5 + param_1[0x11] >> uVar2 | uVar5 + param_1[0x11] << 0x20 - uVar2;
      uVar4 = ((*(uint *)(&DAT_00127ab0 + ((ulong)(uVar2 >> 0x10) & 0xff) * 4) ^
               *(uint *)(&DAT_00127eb0 + (ulong)(uVar2 >> 0x18) * 4)) -
              *(int *)(&DAT_001282b0 + ((ulong)(uVar2 >> 8) & 0xff) * 4)) +
              *(int *)(&DAT_001286b0 + ((ulong)uVar2 & 0xff) * 4) ^ uVar4;
    }
    param_4 = param_4 + 2;
    uVar2 = -(uint)*(byte *)((long)param_1 + 0xf) & 0x1f;
    uVar2 = param_1[0x10] - uVar4 >> uVar2 | param_1[0x10] - uVar4 << 0x20 - uVar2;
    uVar5 = (*(int *)(&DAT_00127ab0 + ((ulong)(uVar2 >> 0x10) & 0xff) * 4) +
             *(int *)(&DAT_00127eb0 + (ulong)(uVar2 >> 0x18) * 4) ^
            *(uint *)(&DAT_001282b0 + ((ulong)(uVar2 >> 8) & 0xff) * 4)) -
            *(int *)(&DAT_001286b0 + ((ulong)uVar2 & 0xff) * 4) ^ uVar5;
    uVar2 = uVar5 ^ param_1[0xf];
    uVar3 = -(uint)*(byte *)((long)param_1 + 0xe) & 0x1f;
    uVar2 = uVar2 >> uVar3 | uVar2 << 0x20 - uVar3;
    uVar2 = (*(int *)(&DAT_001282b0 + ((ulong)(uVar2 >> 8) & 0xff) * 4) +
            *(int *)(&DAT_00127eb0 + (ulong)(uVar2 >> 0x18) * 4)) -
            *(int *)(&DAT_00127ab0 + ((ulong)(uVar2 >> 0x10) & 0xff) * 4) ^
            uVar4 ^ *(uint *)(&DAT_001286b0 + ((ulong)uVar2 & 0xff) * 4);
    uVar4 = uVar2 + param_1[0xe];
    uVar3 = -(uint)*(byte *)((long)param_1 + 0xd) & 0x1f;
    uVar4 = uVar4 >> uVar3 | uVar4 << 0x20 - uVar3;
    uVar5 = ((*(uint *)(&DAT_00127ab0 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) ^
             *(uint *)(&DAT_00127eb0 + (ulong)(uVar4 >> 0x18) * 4)) -
            *(int *)(&DAT_001282b0 + ((ulong)(uVar4 >> 8) & 0xff) * 4)) +
            *(int *)(&DAT_001286b0 + ((ulong)uVar4 & 0xff) * 4) ^ uVar5;
    uVar3 = param_1[0xd] - uVar5;
    uVar4 = -(uint)(byte)param_1[3] & 0x1f;
    uVar4 = uVar3 >> uVar4 | uVar3 << 0x20 - uVar4;
    uVar2 = (*(int *)(&DAT_00127ab0 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) +
             *(int *)(&DAT_00127eb0 + (ulong)(uVar4 >> 0x18) * 4) ^
            *(uint *)(&DAT_001282b0 + ((ulong)(uVar4 >> 8) & 0xff) * 4)) -
            *(int *)(&DAT_001286b0 + ((ulong)uVar4 & 0xff) * 4) ^ uVar2;
    uVar4 = uVar2 ^ param_1[0xc];
    uVar3 = -(uint)*(byte *)((long)param_1 + 0xb) & 0x1f;
    uVar4 = uVar4 >> uVar3 | uVar4 << 0x20 - uVar3;
    uVar5 = (*(int *)(&DAT_001282b0 + ((ulong)(uVar4 >> 8) & 0xff) * 4) +
            *(int *)(&DAT_00127eb0 + (ulong)(uVar4 >> 0x18) * 4)) -
            *(int *)(&DAT_00127ab0 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) ^
            uVar5 ^ *(uint *)(&DAT_001286b0 + ((ulong)uVar4 & 0xff) * 4);
    uVar4 = uVar5 + param_1[0xb];
    uVar3 = -(uint)*(byte *)((long)param_1 + 10) & 0x1f;
    uVar4 = uVar4 >> uVar3 | uVar4 << 0x20 - uVar3;
    uVar2 = ((*(uint *)(&DAT_00127ab0 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) ^
             *(uint *)(&DAT_00127eb0 + (ulong)(uVar4 >> 0x18) * 4)) -
            *(int *)(&DAT_001282b0 + ((ulong)(uVar4 >> 8) & 0xff) * 4)) +
            *(int *)(&DAT_001286b0 + ((ulong)uVar4 & 0xff) * 4) ^ uVar2;
    uVar3 = param_1[10] - uVar2;
    uVar4 = -(uint)*(byte *)((long)param_1 + 9) & 0x1f;
    uVar4 = uVar3 >> uVar4 | uVar3 << 0x20 - uVar4;
    uVar5 = (*(int *)(&DAT_00127ab0 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) +
             *(int *)(&DAT_00127eb0 + (ulong)(uVar4 >> 0x18) * 4) ^
            *(uint *)(&DAT_001282b0 + ((ulong)(uVar4 >> 8) & 0xff) * 4)) -
            *(int *)(&DAT_001286b0 + ((ulong)uVar4 & 0xff) * 4) ^ uVar5;
    uVar4 = uVar5 ^ param_1[9];
    uVar3 = -(uint)(byte)param_1[2] & 0x1f;
    uVar4 = uVar4 >> uVar3 | uVar4 << 0x20 - uVar3;
    uVar2 = (*(int *)(&DAT_001282b0 + ((ulong)(uVar4 >> 8) & 0xff) * 4) +
            *(int *)(&DAT_00127eb0 + (ulong)(uVar4 >> 0x18) * 4)) -
            *(int *)(&DAT_00127ab0 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) ^
            uVar2 ^ *(uint *)(&DAT_001286b0 + ((ulong)uVar4 & 0xff) * 4);
    uVar4 = uVar2 + param_1[8];
    uVar3 = -(uint)*(byte *)((long)param_1 + 7) & 0x1f;
    uVar4 = uVar4 >> uVar3 | uVar4 << 0x20 - uVar3;
    uVar5 = ((*(uint *)(&DAT_00127ab0 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) ^
             *(uint *)(&DAT_00127eb0 + (ulong)(uVar4 >> 0x18) * 4)) -
            *(int *)(&DAT_001282b0 + ((ulong)(uVar4 >> 8) & 0xff) * 4)) +
            *(int *)(&DAT_001286b0 + ((ulong)uVar4 & 0xff) * 4) ^ uVar5;
    uVar3 = param_1[7] - uVar5;
    uVar4 = -(uint)*(byte *)((long)param_1 + 6) & 0x1f;
    uVar4 = uVar3 >> uVar4 | uVar3 << 0x20 - uVar4;
    uVar2 = (*(int *)(&DAT_00127ab0 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) +
             *(int *)(&DAT_00127eb0 + (ulong)(uVar4 >> 0x18) * 4) ^
            *(uint *)(&DAT_001282b0 + ((ulong)(uVar4 >> 8) & 0xff) * 4)) -
            *(int *)(&DAT_001286b0 + ((ulong)uVar4 & 0xff) * 4) ^ uVar2;
    uVar4 = uVar2 ^ param_1[6];
    uVar3 = -(uint)*(byte *)((long)param_1 + 5) & 0x1f;
    uVar4 = uVar4 >> uVar3 | uVar4 << 0x20 - uVar3;
    uVar3 = param_1[1];
    uVar4 = (*(int *)(&DAT_001282b0 + ((ulong)(uVar4 >> 8) & 0xff) * 4) +
            *(int *)(&DAT_00127eb0 + (ulong)(uVar4 >> 0x18) * 4)) -
            *(int *)(&DAT_00127ab0 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) ^
            uVar5 ^ *(uint *)(&DAT_001286b0 + ((ulong)uVar4 & 0xff) * 4);
    uVar5 = param_1[5];
    param_3[7] = (char)uVar4;
    uVar3 = -(uint)(byte)uVar3 & 0x1f;
    uVar5 = uVar4 + uVar5 >> uVar3 | uVar4 + uVar5 << 0x20 - uVar3;
    uVar2 = ((*(uint *)(&DAT_00127ab0 + ((ulong)(uVar5 >> 0x10) & 0xff) * 4) ^
             *(uint *)(&DAT_00127eb0 + (ulong)(uVar5 >> 0x18) * 4)) -
            *(int *)(&DAT_001282b0 + ((ulong)(uVar5 >> 8) & 0xff) * 4)) +
            *(int *)(&DAT_001286b0 + ((ulong)uVar5 & 0xff) * 4) ^ uVar2;
    param_3[3] = (char)uVar2;
    *param_3 = (char)(uVar2 >> 0x18);
    param_3[1] = (char)(uVar2 >> 0x10);
    param_3[4] = (char)(uVar4 >> 0x18);
    param_3[2] = (char)(uVar2 >> 8);
    param_3[5] = (char)(uVar4 >> 0x10);
    param_3[6] = (char)(uVar4 >> 8);
  }
  return;
}

