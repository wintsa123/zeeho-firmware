// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: nettle_arctwo_set_key_ekb
// address: 0x10a6e0
// body: available
// range: 0x10a6e0-0x10a86f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10a70c to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_arctwo_set_key_ekb(long param_1,ulong param_2,long param_3,uint param_4)

{
  byte bVar1;
  char *__assertion;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  byte local_80 [128];
  
  if (param_2 == 0) {
    __assertion = "length >= ARCTWO_MIN_KEY_SIZE";
    uVar3 = 0xc2;
  }
  else if (param_2 < 0x81) {
    uVar5 = 0;
    if (param_4 < 0x401) {
      while( true ) {
        local_80[uVar5] = *(byte *)(param_3 + uVar5);
        uVar4 = uVar5 + 1;
        if (param_2 == uVar4) break;
        uVar5 = uVar4;
      }
      for (; uVar4 != 0x80; uVar4 = uVar4 + 1) {
        local_80[uVar4] =
             (&DAT_00125273)
             [(ulong)((uint)local_80[uVar4 + ~uVar5] + (uint)local_80[uVar4 - 1]) & 0xff];
      }
      local_80[0] = (&DAT_00125273)[local_80[0]];
      if (param_4 - 1 < 0x3ff) {
        uVar3 = param_4 + 7 >> 3;
        lVar2 = (long)(int)(0x80 - uVar3);
        bVar1 = (&DAT_00125273)[(int)(0xff >> (-param_4 & 7) & (uint)local_80[lVar2])];
        local_80[lVar2] = bVar1;
        while (lVar2 != 0) {
          bVar1 = (&DAT_00125273)[(int)(uint)(local_80[lVar2 + -1 + (ulong)uVar3] ^ bVar1)];
          local_80[lVar2 + -1] = bVar1;
          lVar2 = lVar2 + -1;
        }
      }
      lVar2 = 0;
      do {
        *(ushort *)(param_1 + lVar2) = CONCAT11(local_80[lVar2 + 1],local_80[lVar2]);
        lVar2 = lVar2 + 2;
      } while (lVar2 != 0x80);
      return;
    }
    __assertion = "ekb <= 1024";
    uVar3 = 0xc4;
  }
  else {
    __assertion = "length <= ARCTWO_MAX_KEY_SIZE";
    uVar3 = 0xc3;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"arctwo.c",uVar3,"nettle_arctwo_set_key_ekb");
}

