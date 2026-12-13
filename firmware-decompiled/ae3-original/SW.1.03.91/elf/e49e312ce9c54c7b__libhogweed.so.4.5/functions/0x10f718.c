// 功能：功能未能确认；可见对 nettle_pgp_crc24、nettle_base64_encode_init 的调用。
// rea decompile_all
// name: nettle_pgp_armor
// address: 0x10f718
// body: available
// range: 0x10f718-0x10f9b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10f928 to 0x1082a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 nettle_pgp_armor(long *param_1,undefined8 param_2,uint param_3,long param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  undefined1 auStack_10 [16];
  
  uVar1 = nettle_pgp_crc24(param_3,param_4);
  nettle_base64_encode_init(auStack_10);
  iVar2 = FUN_0010ed58(param_1,"BEGIN PGP ");
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = FUN_0010ed58(param_1,param_2);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = FUN_0010ed58(param_1,"\nComment: Nettle\n\n");
  if (iVar2 == 0) {
    return 0;
  }
  for (; 0x2c < param_3; param_3 = param_3 - 0x2d) {
    lVar4 = nettle_buffer_space(param_1,0x3c);
    if (lVar4 == 0) {
      return 0;
    }
    uVar3 = nettle_base64_encode_update(auStack_10,lVar4,0x2d,param_4);
    if (0x3c < uVar3) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("done <= TEXT_PER_LINE","pgp-encode.c",0x17d,"nettle_pgp_armor");
    }
    uVar5 = param_1[4] - (ulong)(0x3c - uVar3);
    param_1[4] = uVar5;
    if (((ulong)param_1[1] <= uVar5) && (iVar2 = nettle_buffer_grow(param_1,1), iVar2 == 0)) {
      return 0;
    }
    lVar4 = param_1[4];
    param_4 = param_4 + 0x2d;
    param_1[4] = lVar4 + 1;
    *(undefined1 *)(*param_1 + lVar4) = 10;
  }
  if (param_3 != 0) {
    lVar4 = nettle_buffer_space(param_1);
    if (lVar4 == 0) {
      return 0;
    }
    uVar3 = nettle_base64_encode_update(auStack_10,lVar4,param_3,param_4);
    iVar2 = nettle_base64_encode_final(auStack_10,lVar4 + (ulong)uVar3);
    uVar5 = param_1[4] - (ulong)(((param_3 * 8 + 4) / 6 + 3) - (iVar2 + uVar3));
    param_1[4] = uVar5;
    if (((ulong)param_1[1] <= uVar5) && (iVar2 = nettle_buffer_grow(param_1,1), iVar2 == 0)) {
      return 0;
    }
    lVar4 = param_1[4];
    param_1[4] = lVar4 + 1;
    *(undefined1 *)(*param_1 + lVar4) = 10;
  }
  if (((ulong)param_1[4] < (ulong)param_1[1]) || (iVar2 = nettle_buffer_grow(param_1,1), iVar2 != 0)
     ) {
    lVar4 = param_1[4];
    param_1[4] = lVar4 + 1;
    *(undefined1 *)(*param_1 + lVar4) = 0x3d;
    lVar4 = nettle_buffer_space(param_1,4);
    if (lVar4 != 0) {
      nettle_base64_encode_group(lVar4,uVar1);
      iVar2 = FUN_0010ed58(param_1,"\nBEGIN PGP ");
      if (((iVar2 != 0) && (iVar2 = FUN_0010ed58(param_1,param_2), iVar2 != 0)) &&
         (((ulong)param_1[4] < (ulong)param_1[1] ||
          (iVar2 = nettle_buffer_grow(param_1,1), iVar2 != 0)))) {
        lVar4 = param_1[4];
        param_1[4] = lVar4 + 1;
        *(undefined1 *)(*param_1 + lVar4) = 10;
        return 1;
      }
    }
  }
  return 0;
}

