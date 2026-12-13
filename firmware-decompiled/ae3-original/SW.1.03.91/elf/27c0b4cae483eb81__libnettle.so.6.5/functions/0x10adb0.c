// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: nettle_blowfish_decrypt
// address: 0x10adb0
// body: available
// range: 0x10adb0-0x10b253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10adf0 to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_blowfish_decrypt(long param_1,ulong param_2,undefined1 *param_3,uint *param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if ((param_2 & 7) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!((length) % (8))","blowfish.c",0x166,"nettle_blowfish_decrypt");
  }
  puVar1 = (uint *)((long)param_4 + param_2);
  for (; param_4 != puVar1; param_4 = param_4 + 2) {
    uVar3 = (*param_4 & 0xff00ff00) >> 8 | (*param_4 & 0xff00ff) << 8;
    uVar4 = (param_4[1] & 0xff00ff00) >> 8 | (param_4[1] & 0xff00ff) << 8;
    uVar3 = (uVar3 >> 0x10 | uVar3 << 0x10) ^ *(uint *)(param_1 + 0x1044);
    uVar4 = (*(int *)(param_1 + (((ulong)(uVar3 >> 0x10) & 0xff) + 0x100) * 4) +
             *(int *)(param_1 + (ulong)(uVar3 >> 0x18) * 4) ^
            *(uint *)(param_1 + (((ulong)(uVar3 >> 8) & 0xff) + 0x200) * 4)) +
            *(int *)(param_1 + (ulong)(byte)uVar3 * 4 + 0xc00) ^
            (uVar4 >> 0x10 | uVar4 << 0x10) ^ *(uint *)(param_1 + 0x1040);
    uVar3 = (*(int *)(param_1 + (((ulong)(uVar4 >> 0x10) & 0xff) + 0x100) * 4) +
             *(int *)(param_1 + (ulong)(uVar4 >> 0x18) * 4) ^
            *(uint *)(param_1 + (((ulong)(uVar4 >> 8) & 0xff) + 0x200) * 4)) +
            *(int *)(param_1 + (ulong)(byte)uVar4 * 4 + 0xc00) ^ uVar3 ^ *(uint *)(param_1 + 0x103c)
    ;
    uVar4 = (*(int *)(param_1 + (((ulong)(uVar3 >> 0x10) & 0xff) + 0x100) * 4) +
             *(int *)(param_1 + (ulong)(uVar3 >> 0x18) * 4) ^
            *(uint *)(param_1 + (((ulong)(uVar3 >> 8) & 0xff) + 0x200) * 4)) +
            *(int *)(param_1 + (ulong)(byte)uVar3 * 4 + 0xc00) ^ uVar4 ^ *(uint *)(param_1 + 0x1038)
    ;
    uVar3 = (*(int *)(param_1 + (((ulong)(uVar4 >> 0x10) & 0xff) + 0x100) * 4) +
             *(int *)(param_1 + (ulong)(uVar4 >> 0x18) * 4) ^
            *(uint *)(param_1 + (((ulong)(uVar4 >> 8) & 0xff) + 0x200) * 4)) +
            *(int *)(param_1 + (ulong)(byte)uVar4 * 4 + 0xc00) ^ uVar3 ^ *(uint *)(param_1 + 0x1034)
    ;
    uVar4 = (*(int *)(param_1 + (((ulong)(uVar3 >> 0x10) & 0xff) + 0x100) * 4) +
             *(int *)(param_1 + (ulong)(uVar3 >> 0x18) * 4) ^
            *(uint *)(param_1 + (((ulong)(uVar3 >> 8) & 0xff) + 0x200) * 4)) +
            *(int *)(param_1 + (ulong)(byte)uVar3 * 4 + 0xc00) ^ uVar4 ^ *(uint *)(param_1 + 0x1030)
    ;
    uVar3 = (*(int *)(param_1 + (((ulong)(uVar4 >> 0x10) & 0xff) + 0x100) * 4) +
             *(int *)(param_1 + (ulong)(uVar4 >> 0x18) * 4) ^
            *(uint *)(param_1 + (((ulong)(uVar4 >> 8) & 0xff) + 0x200) * 4)) +
            *(int *)(param_1 + (ulong)(byte)uVar4 * 4 + 0xc00) ^ uVar3 ^ *(uint *)(param_1 + 0x102c)
    ;
    uVar4 = (*(int *)(param_1 + (((ulong)(uVar3 >> 0x10) & 0xff) + 0x100) * 4) +
             *(int *)(param_1 + (ulong)(uVar3 >> 0x18) * 4) ^
            *(uint *)(param_1 + (((ulong)(uVar3 >> 8) & 0xff) + 0x200) * 4)) +
            *(int *)(param_1 + (ulong)(byte)uVar3 * 4 + 0xc00) ^ uVar4 ^ *(uint *)(param_1 + 0x1028)
    ;
    uVar3 = (*(int *)(param_1 + (((ulong)(uVar4 >> 0x10) & 0xff) + 0x100) * 4) +
             *(int *)(param_1 + (ulong)(uVar4 >> 0x18) * 4) ^
            *(uint *)(param_1 + (((ulong)(uVar4 >> 8) & 0xff) + 0x200) * 4)) +
            *(int *)(param_1 + (ulong)(byte)uVar4 * 4 + 0xc00) ^ uVar3 ^ *(uint *)(param_1 + 0x1024)
    ;
    uVar4 = (*(int *)(param_1 + (((ulong)(uVar3 >> 0x10) & 0xff) + 0x100) * 4) +
             *(int *)(param_1 + (ulong)(uVar3 >> 0x18) * 4) ^
            *(uint *)(param_1 + (((ulong)(uVar3 >> 8) & 0xff) + 0x200) * 4)) +
            *(int *)(param_1 + (ulong)(byte)uVar3 * 4 + 0xc00) ^ uVar4 ^ *(uint *)(param_1 + 0x1020)
    ;
    uVar3 = (*(int *)(param_1 + (((ulong)(uVar4 >> 0x10) & 0xff) + 0x100) * 4) +
             *(int *)(param_1 + (ulong)(uVar4 >> 0x18) * 4) ^
            *(uint *)(param_1 + (((ulong)(uVar4 >> 8) & 0xff) + 0x200) * 4)) +
            *(int *)(param_1 + (ulong)(byte)uVar4 * 4 + 0xc00) ^ uVar3 ^ *(uint *)(param_1 + 0x101c)
    ;
    uVar4 = (*(int *)(param_1 + (((ulong)(uVar3 >> 0x10) & 0xff) + 0x100) * 4) +
             *(int *)(param_1 + (ulong)(uVar3 >> 0x18) * 4) ^
            *(uint *)(param_1 + (((ulong)(uVar3 >> 8) & 0xff) + 0x200) * 4)) +
            *(int *)(param_1 + (ulong)(byte)uVar3 * 4 + 0xc00) ^ uVar4 ^ *(uint *)(param_1 + 0x1018)
    ;
    uVar3 = (*(int *)(param_1 + (((ulong)(uVar4 >> 0x10) & 0xff) + 0x100) * 4) +
             *(int *)(param_1 + (ulong)(uVar4 >> 0x18) * 4) ^
            *(uint *)(param_1 + (((ulong)(uVar4 >> 8) & 0xff) + 0x200) * 4)) +
            *(int *)(param_1 + (ulong)(byte)uVar4 * 4 + 0xc00) ^ uVar3 ^ *(uint *)(param_1 + 0x1014)
    ;
    uVar4 = (*(int *)(param_1 + (((ulong)(uVar3 >> 0x10) & 0xff) + 0x100) * 4) +
             *(int *)(param_1 + (ulong)(uVar3 >> 0x18) * 4) ^
            *(uint *)(param_1 + (((ulong)(uVar3 >> 8) & 0xff) + 0x200) * 4)) +
            *(int *)(param_1 + (ulong)(byte)uVar3 * 4 + 0xc00) ^ uVar4 ^ *(uint *)(param_1 + 0x1010)
    ;
    uVar3 = (*(int *)(param_1 + (((ulong)(uVar4 >> 0x10) & 0xff) + 0x100) * 4) +
             *(int *)(param_1 + (ulong)(uVar4 >> 0x18) * 4) ^
            *(uint *)(param_1 + (((ulong)(uVar4 >> 8) & 0xff) + 0x200) * 4)) +
            *(int *)(param_1 + (ulong)(byte)uVar4 * 4 + 0xc00) ^ uVar3 ^ *(uint *)(param_1 + 0x100c)
    ;
    uVar4 = (*(int *)(param_1 + (((ulong)(uVar3 >> 0x10) & 0xff) + 0x100) * 4) +
             *(int *)(param_1 + (ulong)(uVar3 >> 0x18) * 4) ^
            *(uint *)(param_1 + (((ulong)(uVar3 >> 8) & 0xff) + 0x200) * 4)) +
            *(int *)(param_1 + (ulong)(byte)uVar3 * 4 + 0xc00) ^ uVar4 ^ *(uint *)(param_1 + 0x1008)
    ;
    uVar3 = (*(int *)(param_1 + (((ulong)(uVar4 >> 0x10) & 0xff) + 0x100) * 4) +
             *(int *)(param_1 + (ulong)(uVar4 >> 0x18) * 4) ^
            *(uint *)(param_1 + (((ulong)(uVar4 >> 8) & 0xff) + 0x200) * 4)) +
            *(int *)(param_1 + (ulong)(byte)uVar4 * 4 + 0xc00) ^ uVar3 ^ *(uint *)(param_1 + 0x1004)
    ;
    uVar2 = *(uint *)(param_1 + 0x1000);
    param_3[7] = (char)uVar3;
    uVar4 = uVar4 ^ uVar2;
    param_3[3] = (char)uVar4;
    *param_3 = (char)(uVar4 >> 0x18);
    param_3[1] = (char)(uVar4 >> 0x10);
    param_3[4] = (char)(uVar3 >> 0x18);
    param_3[2] = (char)(uVar4 >> 8);
    param_3[5] = (char)(uVar3 >> 0x10);
    param_3[6] = (char)(uVar3 >> 8);
    param_3 = param_3 + 8;
  }
  return;
}

