// 功能：功能未能确认；可见对 _nettle_sha512_compress、__assert_fail 的调用。
// rea decompile_all
// name: FUN_0011b8c4
// address: 0x11b8c4
// body: available
// range: 0x11b8c4-0x11bafb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11b8fc to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011b8c4(undefined8 *param_1,ulong param_2,undefined1 *param_3)

{
  long lVar1;
  char *__assertion;
  ulong uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  
  if (param_2 < 0x41) {
    uVar6 = *(uint *)(param_1 + 0x1a);
    if (uVar6 < 0x80) {
      uVar2 = (ulong)(uVar6 + 1);
      puVar4 = param_1 + 10;
      *(undefined1 *)((long)param_1 + (ulong)uVar6 + 0x50) = 0x80;
      if (0x70 < uVar6 + 1) {
        memset((void *)((long)puVar4 + uVar2),0,0x80 - uVar2);
        _nettle_sha512_compress(param_1,puVar4,&DAT_0012c2f8);
        uVar2 = 0;
      }
      memset((void *)((long)puVar4 + uVar2),0,0x70 - uVar2);
      uVar2 = param_1[8];
      lVar1 = param_1[9] << 10;
      *(char *)((long)param_1 + 199) = (char)(uVar2 >> 0x36);
      uVar3 = (ulong)(uint)(*(int *)(param_1 + 0x1a) << 3) | uVar2 << 10;
      *(char *)(param_1 + 0x18) = (char)((ulong)lVar1 >> 0x38);
      *(char *)((long)param_1 + 0xc1) = (char)((ulong)lVar1 >> 0x30);
      *(char *)((long)param_1 + 0xc2) = (char)((ulong)lVar1 >> 0x28);
      *(char *)((long)param_1 + 0xc3) = (char)((ulong)lVar1 >> 0x20);
      *(char *)((long)param_1 + 0xc4) = (char)((ulong)lVar1 >> 0x18);
      *(char *)((long)param_1 + 0xc5) = (char)((ulong)lVar1 >> 0x10);
      *(char *)(param_1 + 0x19) = (char)((uVar2 & 0x3fffffffffffff) >> 0x2e);
      *(char *)((long)param_1 + 0xc9) = (char)((uVar2 & 0x3fffffffffffff) >> 0x26);
      *(char *)((long)param_1 + 0xca) = (char)((uVar2 & 0x3fffffffffffff) >> 0x1e);
      *(char *)((long)param_1 + 0xcb) = (char)((uVar2 & 0x3fffffffffffff) >> 0x16);
      *(char *)((long)param_1 + 0xcc) = (char)(uVar3 >> 0x18);
      *(byte *)((long)param_1 + 0xc6) = (byte)(uVar2 >> 0x3e) | (byte)((ulong)lVar1 >> 8);
      *(char *)((long)param_1 + 0xcd) = (char)(uVar3 >> 0x10);
      *(char *)((long)param_1 + 0xce) = (char)(uVar3 >> 8);
      *(char *)((long)param_1 + 0xcf) = (char)(*(int *)(param_1 + 0x1a) << 3);
      _nettle_sha512_compress(param_1,puVar4,&DAT_0012c2f8);
      uVar2 = param_2 >> 3;
      uVar6 = (uint)param_2 & 7;
      puVar4 = param_1;
      puVar5 = param_3;
      while (puVar4 + 1 != param_1 + uVar2 + 1) {
        *puVar5 = *(undefined1 *)((long)puVar4 + 7);
        puVar5[1] = (char)*(undefined2 *)((long)puVar4 + 6);
        puVar5[2] = (char)((ulong)*puVar4 >> 0x28);
        puVar5[3] = (char)*(undefined4 *)((long)puVar4 + 4);
        puVar5[4] = (char)((ulong)*puVar4 >> 0x18);
        puVar5[5] = (char)((ulong)*puVar4 >> 0x10);
        puVar5[6] = (char)((ulong)*puVar4 >> 8);
        puVar5[7] = (char)*puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 8;
      }
      if ((param_2 & 7) != 0) {
        uVar3 = (ulong)param_1[uVar2 & 0xffffffff] >> ((ulong)(uVar6 * -8 + 0x40) & 0x3f);
        puVar5 = param_3 + (ulong)(uVar6 - 1) + uVar2 * 8;
        do {
          puVar7 = puVar5 + -1;
          *puVar5 = (char)uVar3;
          uVar3 = uVar3 >> 8;
          puVar5 = puVar7;
        } while (puVar7 != param_3 + uVar2 * 8 + -1);
      }
      return;
    }
    __assertion = "__md_i < sizeof((ctx)->block)";
    uVar6 = 0xa6;
  }
  else {
    __assertion = "length <= SHA512_DIGEST_SIZE";
    uVar6 = 0xa4;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"sha512.c",uVar6,"sha512_write_digest");
}

