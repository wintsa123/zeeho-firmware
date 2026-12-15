// 功能：功能未能确认；可见对 _nettle_write_le32、nettle_md4_init 的调用。
// rea decompile_all
// name: nettle_md4_digest
// address: 0x115c30
// body: available
// range: 0x115c30-0x115d7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x115c64 to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_md4_digest(long param_1,ulong param_2,undefined8 param_3)

{
  char *__assertion;
  ulong uVar1;
  ushort *puVar2;
  uint uVar3;
  long lVar4;
  uint auStack_40 [14];
  uint local_8;
  undefined4 local_4;
  
  if (param_2 < 0x11) {
    uVar3 = *(uint *)(param_1 + 0x58);
    if (uVar3 < 0x40) {
      uVar1 = (ulong)(uVar3 + 1);
      puVar2 = (ushort *)(param_1 + 0x18);
      *(undefined1 *)(param_1 + (ulong)uVar3 + 0x18) = 0x80;
      if (0x38 < uVar3 + 1) {
        memset((void *)((long)puVar2 + uVar1),0,0x40 - uVar1);
        FUN_00115ad0(param_1,puVar2);
        uVar1 = 0;
      }
      memset((void *)((long)puVar2 + uVar1),0,0x38 - uVar1);
      lVar4 = 0;
      do {
        *(uint *)((long)auStack_40 + lVar4) =
             (uint)(byte)puVar2[1] << 0x10 | (uint)*(byte *)((long)puVar2 + 3) << 0x18 |
             (uint)*puVar2;
        lVar4 = lVar4 + 4;
        puVar2 = puVar2 + 2;
      } while (lVar4 != 0x38);
      local_8 = *(int *)(param_1 + 0x58) << 3 | (uint)(*(ulong *)(param_1 + 0x10) << 9);
      local_4 = (undefined4)((*(ulong *)(param_1 + 0x10) & 0x7fffffffffffff) >> 0x17);
      FUN_00115548(param_1);
      _nettle_write_le32(param_2,param_3,param_1);
      nettle_md4_init(param_1);
      return;
    }
    __assertion = "__md_i < sizeof((ctx)->block)";
    uVar3 = 0x5f;
  }
  else {
    __assertion = "length <= MD4_DIGEST_SIZE";
    uVar3 = 0x5d;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"md4.c",uVar3,"nettle_md4_digest");
}

