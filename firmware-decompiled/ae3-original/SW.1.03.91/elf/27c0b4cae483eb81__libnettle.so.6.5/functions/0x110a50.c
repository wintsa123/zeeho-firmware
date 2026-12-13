// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: nettle_des_encrypt
// address: 0x110a50
// body: available
// range: 0x110a50-0x111623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x110a9c to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_des_encrypt(uint *param_1,ulong param_2,undefined1 *param_3,uint *param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if ((param_2 & 7) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!(length % DES_BLOCK_SIZE)","des.c",0x11a,"nettle_des_encrypt");
  }
  puVar1 = (uint *)((long)param_4 + param_2);
  for (; param_4 != puVar1; param_4 = param_4 + 2) {
    uVar2 = (*param_4 ^ param_4[1] >> 4) & 0xf0f0f0f;
    uVar3 = *param_4 ^ uVar2;
    uVar4 = param_4[1] ^ uVar2 << 4;
    uVar2 = uVar4 ^ uVar3 >> 0x10;
    uVar4 = uVar4 ^ uVar2 & 0xffff;
    uVar3 = uVar3 ^ uVar2 << 0x10;
    uVar2 = (uVar3 ^ uVar4 >> 2) & 0x33333333;
    uVar3 = uVar3 ^ uVar2;
    uVar4 = uVar4 ^ uVar2 << 2;
    uVar2 = (uVar4 ^ uVar3 >> 8) & 0xff00ff;
    uVar4 = uVar4 ^ uVar2;
    uVar3 = uVar3 ^ uVar2 << 8;
    uVar5 = uVar4 >> 1 | uVar4 << 0x1f;
    uVar2 = (uVar3 ^ uVar5) & 0x55555555;
    uVar3 = uVar3 ^ uVar2;
    uVar6 = uVar3 >> 1 | uVar3 << 0x1f;
    uVar4 = uVar6 ^ *param_1;
    uVar3 = uVar6 ^ param_1[1];
    uVar2 = *(uint *)(&DAT_0012a568 + ((ulong)((uVar3 & 0xfffffff) >> 0x14) & 0xfc)) ^
            *(uint *)(&DAT_0012a868 + ((ulong)(uVar3 >> 0x1c | uVar3 << 4) & 0xfc)) ^
            *(uint *)(&LAB_0012a468 + ((ulong)uVar4 & 0xfc)) ^
            *(uint *)(&DAT_0012a168 + ((ulong)(uVar4 >> 0x18) & 0xfc)) ^ uVar5 ^ uVar2 ^
            *(uint *)(&DAT_0012a368 + ((ulong)(uVar4 >> 8) & 0xfc)) ^
            *(uint *)(&DAT_0012a268 + ((ulong)(uVar4 >> 0x10) & 0xfc)) ^
            *(uint *)(&DAT_0012a768 + ((ulong)((uVar3 & 0xfffffff) >> 4) & 0xfc)) ^
            *(uint *)(&DAT_0012a668 + ((ulong)((uVar3 & 0xfffffff) >> 0xc) & 0xfc));
    uVar4 = uVar2 ^ param_1[2];
    uVar3 = uVar2 ^ param_1[3];
    uVar4 = *(uint *)(&DAT_0012a368 + ((ulong)(uVar4 >> 8) & 0xfc)) ^
            *(uint *)(&DAT_0012a268 + ((ulong)(uVar4 >> 0x10) & 0xfc)) ^
            *(uint *)(&LAB_0012a468 + ((ulong)uVar4 & 0xfc)) ^
            *(uint *)(&DAT_0012a168 + ((ulong)(uVar4 >> 0x18) & 0xfc)) ^
            uVar6 ^ *(uint *)(&DAT_0012a868 + ((ulong)(uVar3 >> 0x1c | uVar3 << 4) & 0xfc)) ^
            *(uint *)(&DAT_0012a768 + ((ulong)((uVar3 & 0xfffffff) >> 4) & 0xfc)) ^
            *(uint *)(&DAT_0012a668 + ((ulong)((uVar3 & 0xfffffff) >> 0xc) & 0xfc)) ^
            *(uint *)(&DAT_0012a568 + ((ulong)((uVar3 & 0xfffffff) >> 0x14) & 0xfc));
    uVar3 = uVar4 ^ param_1[4];
    uVar5 = uVar4 ^ param_1[5];
    uVar2 = *(uint *)(&DAT_0012a368 + ((ulong)(uVar3 >> 8) & 0xfc)) ^
            *(uint *)(&DAT_0012a268 + ((ulong)(uVar3 >> 0x10) & 0xfc)) ^
            *(uint *)(&LAB_0012a468 + ((ulong)uVar3 & 0xfc)) ^
            *(uint *)(&DAT_0012a168 + ((ulong)(uVar3 >> 0x18) & 0xfc)) ^
            uVar2 ^ *(uint *)(&DAT_0012a868 + ((ulong)(uVar5 >> 0x1c | uVar5 << 4) & 0xfc)) ^
            *(uint *)(&DAT_0012a768 + ((ulong)((uVar5 & 0xfffffff) >> 4) & 0xfc)) ^
            *(uint *)(&DAT_0012a668 + ((ulong)((uVar5 & 0xfffffff) >> 0xc) & 0xfc)) ^
            *(uint *)(&DAT_0012a568 + ((ulong)((uVar5 & 0xfffffff) >> 0x14) & 0xfc));
    uVar3 = uVar2 ^ param_1[6];
    uVar5 = uVar2 ^ param_1[7];
    uVar4 = *(uint *)(&DAT_0012a368 + ((ulong)(uVar3 >> 8) & 0xfc)) ^
            *(uint *)(&DAT_0012a268 + ((ulong)(uVar3 >> 0x10) & 0xfc)) ^
            *(uint *)(&LAB_0012a468 + ((ulong)uVar3 & 0xfc)) ^
            *(uint *)(&DAT_0012a168 + ((ulong)(uVar3 >> 0x18) & 0xfc)) ^
            uVar4 ^ *(uint *)(&DAT_0012a868 + ((ulong)(uVar5 >> 0x1c | uVar5 << 4) & 0xfc)) ^
            *(uint *)(&DAT_0012a768 + ((ulong)((uVar5 & 0xfffffff) >> 4) & 0xfc)) ^
            *(uint *)(&DAT_0012a668 + ((ulong)((uVar5 & 0xfffffff) >> 0xc) & 0xfc)) ^
            *(uint *)(&DAT_0012a568 + ((ulong)((uVar5 & 0xfffffff) >> 0x14) & 0xfc));
    uVar3 = uVar4 ^ param_1[8];
    uVar5 = uVar4 ^ param_1[9];
    uVar2 = *(uint *)(&DAT_0012a368 + ((ulong)(uVar3 >> 8) & 0xfc)) ^
            *(uint *)(&DAT_0012a268 + ((ulong)(uVar3 >> 0x10) & 0xfc)) ^
            *(uint *)(&LAB_0012a468 + ((ulong)uVar3 & 0xfc)) ^
            *(uint *)(&DAT_0012a168 + ((ulong)(uVar3 >> 0x18) & 0xfc)) ^
            uVar2 ^ *(uint *)(&DAT_0012a868 + ((ulong)(uVar5 >> 0x1c | uVar5 << 4) & 0xfc)) ^
            *(uint *)(&DAT_0012a768 + ((ulong)((uVar5 & 0xfffffff) >> 4) & 0xfc)) ^
            *(uint *)(&DAT_0012a668 + ((ulong)((uVar5 & 0xfffffff) >> 0xc) & 0xfc)) ^
            *(uint *)(&DAT_0012a568 + ((ulong)((uVar5 & 0xfffffff) >> 0x14) & 0xfc));
    uVar3 = uVar2 ^ param_1[10];
    uVar5 = uVar2 ^ param_1[0xb];
    uVar4 = *(uint *)(&DAT_0012a368 + ((ulong)(uVar3 >> 8) & 0xfc)) ^
            *(uint *)(&DAT_0012a268 + ((ulong)(uVar3 >> 0x10) & 0xfc)) ^
            *(uint *)(&LAB_0012a468 + ((ulong)uVar3 & 0xfc)) ^
            *(uint *)(&DAT_0012a168 + ((ulong)(uVar3 >> 0x18) & 0xfc)) ^
            uVar4 ^ *(uint *)(&DAT_0012a868 + ((ulong)(uVar5 >> 0x1c | uVar5 << 4) & 0xfc)) ^
            *(uint *)(&DAT_0012a768 + ((ulong)((uVar5 & 0xfffffff) >> 4) & 0xfc)) ^
            *(uint *)(&DAT_0012a668 + ((ulong)((uVar5 & 0xfffffff) >> 0xc) & 0xfc)) ^
            *(uint *)(&DAT_0012a568 + ((ulong)((uVar5 & 0xfffffff) >> 0x14) & 0xfc));
    uVar3 = uVar4 ^ param_1[0xc];
    uVar5 = uVar4 ^ param_1[0xd];
    uVar2 = *(uint *)(&DAT_0012a368 + ((ulong)(uVar3 >> 8) & 0xfc)) ^
            *(uint *)(&DAT_0012a268 + ((ulong)(uVar3 >> 0x10) & 0xfc)) ^
            *(uint *)(&LAB_0012a468 + ((ulong)uVar3 & 0xfc)) ^
            *(uint *)(&DAT_0012a168 + ((ulong)(uVar3 >> 0x18) & 0xfc)) ^
            uVar2 ^ *(uint *)(&DAT_0012a868 + ((ulong)(uVar5 >> 0x1c | uVar5 << 4) & 0xfc)) ^
            *(uint *)(&DAT_0012a768 + ((ulong)((uVar5 & 0xfffffff) >> 4) & 0xfc)) ^
            *(uint *)(&DAT_0012a668 + ((ulong)((uVar5 & 0xfffffff) >> 0xc) & 0xfc)) ^
            *(uint *)(&DAT_0012a568 + ((ulong)((uVar5 & 0xfffffff) >> 0x14) & 0xfc));
    uVar3 = uVar2 ^ param_1[0xe];
    uVar5 = uVar2 ^ param_1[0xf];
    uVar4 = *(uint *)(&DAT_0012a368 + ((ulong)(uVar3 >> 8) & 0xfc)) ^
            *(uint *)(&DAT_0012a268 + ((ulong)(uVar3 >> 0x10) & 0xfc)) ^
            *(uint *)(&LAB_0012a468 + ((ulong)uVar3 & 0xfc)) ^
            *(uint *)(&DAT_0012a168 + ((ulong)(uVar3 >> 0x18) & 0xfc)) ^
            uVar4 ^ *(uint *)(&DAT_0012a868 + ((ulong)(uVar5 >> 0x1c | uVar5 << 4) & 0xfc)) ^
            *(uint *)(&DAT_0012a768 + ((ulong)((uVar5 & 0xfffffff) >> 4) & 0xfc)) ^
            *(uint *)(&DAT_0012a668 + ((ulong)((uVar5 & 0xfffffff) >> 0xc) & 0xfc)) ^
            *(uint *)(&DAT_0012a568 + ((ulong)((uVar5 & 0xfffffff) >> 0x14) & 0xfc));
    uVar3 = uVar4 ^ param_1[0x10];
    uVar5 = uVar4 ^ param_1[0x11];
    uVar2 = *(uint *)(&DAT_0012a368 + ((ulong)(uVar3 >> 8) & 0xfc)) ^
            *(uint *)(&DAT_0012a268 + ((ulong)(uVar3 >> 0x10) & 0xfc)) ^
            *(uint *)(&LAB_0012a468 + ((ulong)uVar3 & 0xfc)) ^
            *(uint *)(&DAT_0012a168 + ((ulong)(uVar3 >> 0x18) & 0xfc)) ^
            uVar2 ^ *(uint *)(&DAT_0012a868 + ((ulong)(uVar5 >> 0x1c | uVar5 << 4) & 0xfc)) ^
            *(uint *)(&DAT_0012a768 + ((ulong)((uVar5 & 0xfffffff) >> 4) & 0xfc)) ^
            *(uint *)(&DAT_0012a668 + ((ulong)((uVar5 & 0xfffffff) >> 0xc) & 0xfc)) ^
            *(uint *)(&DAT_0012a568 + ((ulong)((uVar5 & 0xfffffff) >> 0x14) & 0xfc));
    uVar3 = uVar2 ^ param_1[0x12];
    uVar5 = uVar2 ^ param_1[0x13];
    uVar4 = *(uint *)(&DAT_0012a368 + ((ulong)(uVar3 >> 8) & 0xfc)) ^
            *(uint *)(&DAT_0012a268 + ((ulong)(uVar3 >> 0x10) & 0xfc)) ^
            *(uint *)(&LAB_0012a468 + ((ulong)uVar3 & 0xfc)) ^
            *(uint *)(&DAT_0012a168 + ((ulong)(uVar3 >> 0x18) & 0xfc)) ^
            uVar4 ^ *(uint *)(&DAT_0012a868 + ((ulong)(uVar5 >> 0x1c | uVar5 << 4) & 0xfc)) ^
            *(uint *)(&DAT_0012a768 + ((ulong)((uVar5 & 0xfffffff) >> 4) & 0xfc)) ^
            *(uint *)(&DAT_0012a668 + ((ulong)((uVar5 & 0xfffffff) >> 0xc) & 0xfc)) ^
            *(uint *)(&DAT_0012a568 + ((ulong)((uVar5 & 0xfffffff) >> 0x14) & 0xfc));
    uVar3 = uVar4 ^ param_1[0x14];
    uVar5 = uVar4 ^ param_1[0x15];
    uVar2 = *(uint *)(&DAT_0012a368 + ((ulong)(uVar3 >> 8) & 0xfc)) ^
            *(uint *)(&DAT_0012a268 + ((ulong)(uVar3 >> 0x10) & 0xfc)) ^
            *(uint *)(&LAB_0012a468 + ((ulong)uVar3 & 0xfc)) ^
            *(uint *)(&DAT_0012a168 + ((ulong)(uVar3 >> 0x18) & 0xfc)) ^
            uVar2 ^ *(uint *)(&DAT_0012a868 + ((ulong)(uVar5 >> 0x1c | uVar5 << 4) & 0xfc)) ^
            *(uint *)(&DAT_0012a768 + ((ulong)((uVar5 & 0xfffffff) >> 4) & 0xfc)) ^
            *(uint *)(&DAT_0012a668 + ((ulong)((uVar5 & 0xfffffff) >> 0xc) & 0xfc)) ^
            *(uint *)(&DAT_0012a568 + ((ulong)((uVar5 & 0xfffffff) >> 0x14) & 0xfc));
    uVar3 = uVar2 ^ param_1[0x16];
    uVar5 = uVar2 ^ param_1[0x17];
    uVar4 = *(uint *)(&DAT_0012a368 + ((ulong)(uVar3 >> 8) & 0xfc)) ^
            *(uint *)(&DAT_0012a268 + ((ulong)(uVar3 >> 0x10) & 0xfc)) ^
            *(uint *)(&LAB_0012a468 + ((ulong)uVar3 & 0xfc)) ^
            *(uint *)(&DAT_0012a168 + ((ulong)(uVar3 >> 0x18) & 0xfc)) ^
            uVar4 ^ *(uint *)(&DAT_0012a868 + ((ulong)(uVar5 >> 0x1c | uVar5 << 4) & 0xfc)) ^
            *(uint *)(&DAT_0012a768 + ((ulong)((uVar5 & 0xfffffff) >> 4) & 0xfc)) ^
            *(uint *)(&DAT_0012a668 + ((ulong)((uVar5 & 0xfffffff) >> 0xc) & 0xfc)) ^
            *(uint *)(&DAT_0012a568 + ((ulong)((uVar5 & 0xfffffff) >> 0x14) & 0xfc));
    uVar3 = uVar4 ^ param_1[0x18];
    uVar5 = uVar4 ^ param_1[0x19];
    uVar2 = *(uint *)(&DAT_0012a368 + ((ulong)(uVar3 >> 8) & 0xfc)) ^
            *(uint *)(&DAT_0012a268 + ((ulong)(uVar3 >> 0x10) & 0xfc)) ^
            *(uint *)(&LAB_0012a468 + ((ulong)uVar3 & 0xfc)) ^
            *(uint *)(&DAT_0012a168 + ((ulong)(uVar3 >> 0x18) & 0xfc)) ^
            uVar2 ^ *(uint *)(&DAT_0012a868 + ((ulong)(uVar5 >> 0x1c | uVar5 << 4) & 0xfc)) ^
            *(uint *)(&DAT_0012a768 + ((ulong)((uVar5 & 0xfffffff) >> 4) & 0xfc)) ^
            *(uint *)(&DAT_0012a668 + ((ulong)((uVar5 & 0xfffffff) >> 0xc) & 0xfc)) ^
            *(uint *)(&DAT_0012a568 + ((ulong)((uVar5 & 0xfffffff) >> 0x14) & 0xfc));
    uVar3 = uVar2 ^ param_1[0x1a];
    uVar5 = uVar2 ^ param_1[0x1b];
    uVar4 = *(uint *)(&DAT_0012a368 + ((ulong)(uVar3 >> 8) & 0xfc)) ^
            *(uint *)(&DAT_0012a268 + ((ulong)(uVar3 >> 0x10) & 0xfc)) ^
            *(uint *)(&LAB_0012a468 + ((ulong)uVar3 & 0xfc)) ^
            *(uint *)(&DAT_0012a168 + ((ulong)(uVar3 >> 0x18) & 0xfc)) ^
            uVar4 ^ *(uint *)(&DAT_0012a868 + ((ulong)(uVar5 >> 0x1c | uVar5 << 4) & 0xfc)) ^
            *(uint *)(&DAT_0012a768 + ((ulong)((uVar5 & 0xfffffff) >> 4) & 0xfc)) ^
            *(uint *)(&DAT_0012a668 + ((ulong)((uVar5 & 0xfffffff) >> 0xc) & 0xfc)) ^
            *(uint *)(&DAT_0012a568 + ((ulong)((uVar5 & 0xfffffff) >> 0x14) & 0xfc));
    uVar3 = uVar4 ^ param_1[0x1c];
    uVar5 = uVar4 ^ param_1[0x1d];
    uVar2 = *(uint *)(&DAT_0012a368 + ((ulong)(uVar3 >> 8) & 0xfc)) ^
            *(uint *)(&DAT_0012a268 + ((ulong)(uVar3 >> 0x10) & 0xfc)) ^
            *(uint *)(&LAB_0012a468 + ((ulong)uVar3 & 0xfc)) ^
            *(uint *)(&DAT_0012a168 + ((ulong)(uVar3 >> 0x18) & 0xfc)) ^
            uVar2 ^ *(uint *)(&DAT_0012a868 + ((ulong)(uVar5 >> 0x1c | uVar5 << 4) & 0xfc)) ^
            *(uint *)(&DAT_0012a768 + ((ulong)((uVar5 & 0xfffffff) >> 4) & 0xfc)) ^
            *(uint *)(&DAT_0012a668 + ((ulong)((uVar5 & 0xfffffff) >> 0xc) & 0xfc)) ^
            *(uint *)(&DAT_0012a568 + ((ulong)((uVar5 & 0xfffffff) >> 0x14) & 0xfc));
    uVar3 = uVar2 ^ param_1[0x1e];
    uVar5 = uVar2 ^ param_1[0x1f];
    uVar6 = uVar2 >> 0x1f | uVar2 << 1;
    uVar4 = *(uint *)(&DAT_0012a368 + ((ulong)(uVar3 >> 8) & 0xfc)) ^
            *(uint *)(&DAT_0012a268 + ((ulong)(uVar3 >> 0x10) & 0xfc)) ^
            *(uint *)(&LAB_0012a468 + ((ulong)uVar3 & 0xfc)) ^
            *(uint *)(&DAT_0012a168 + ((ulong)(uVar3 >> 0x18) & 0xfc)) ^
            uVar4 ^ *(uint *)(&DAT_0012a868 + ((ulong)(uVar5 >> 0x1c | uVar5 << 4) & 0xfc)) ^
            *(uint *)(&DAT_0012a768 + ((ulong)((uVar5 & 0xfffffff) >> 4) & 0xfc)) ^
            *(uint *)(&DAT_0012a668 + ((ulong)((uVar5 & 0xfffffff) >> 0xc) & 0xfc)) ^
            *(uint *)(&DAT_0012a568 + ((ulong)((uVar5 & 0xfffffff) >> 0x14) & 0xfc));
    uVar2 = (uVar4 ^ uVar6) & 0x55555555;
    uVar6 = uVar6 ^ uVar2;
    uVar4 = uVar4 >> 0x1f | (uVar4 ^ uVar2) << 1;
    uVar2 = (uVar4 ^ uVar6 >> 8) & 0xff00ff;
    uVar4 = uVar4 ^ uVar2;
    uVar6 = uVar6 ^ uVar2 << 8;
    uVar2 = (uVar6 ^ uVar4 >> 2) & 0x33333333;
    uVar6 = uVar6 ^ uVar2;
    uVar4 = uVar4 ^ uVar2 << 2;
    uVar2 = uVar4 ^ uVar6 >> 0x10;
    uVar4 = uVar4 ^ uVar2 & 0xffff;
    uVar6 = uVar6 ^ uVar2 << 0x10;
    uVar2 = (uVar6 ^ uVar4 >> 4) & 0xf0f0f0f;
    uVar6 = uVar6 ^ uVar2;
    *param_3 = (char)uVar6;
    uVar4 = uVar4 ^ uVar2 << 4;
    param_3[4] = (char)uVar4;
    param_3[1] = (char)(uVar6 >> 8);
    param_3[3] = (char)(uVar6 >> 0x18);
    param_3[2] = (char)(uVar6 >> 0x10);
    param_3[5] = (char)(uVar4 >> 8);
    param_3[6] = (char)(uVar4 >> 0x10);
    param_3[7] = (char)(uVar4 >> 0x18);
    param_3 = param_3 + 8;
  }
  return;
}

