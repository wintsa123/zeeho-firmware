// 功能：功能未能确认；可见对 little_endian_to_native、memcpy 的调用。
// rea decompile_all
// name: FUN_00105150
// address: 0x105150
// body: available
// range: 0x105150-0x10521b inclusive
// range: 0x105220-0x10524b inclusive
// range: 0x105250-0x1052e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7f50ab2e1f108de5cb9972e1c118d37605b360c0208594e627b92021b875a076
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00105150(code *param_1,ulong *param_2)

{
  byte bVar1;
  int iVar2;
  byte *__src;
  int iVar3;
  uint uVar4;
  undefined1 uStack0000000000000000;
  char local_20 [10];
  undefined6 uStack_16;
  ulong local_10;
  ulong uStack_8;
  
  uVar4 = 0;
  iVar3 = 0;
LAB_00105180:
  iVar2 = (*param_1)(local_20 + iVar3,0x20 - iVar3);
  if (iVar2 == 0x20 - iVar3) {
    do {
      __src = (byte *)(local_20 + 1);
      bVar1 = local_20[1];
      if ((((local_20[0] == 'w') && (local_20[1] == 0x76)) &&
          (__src = (byte *)(local_20 + 2), bVar1 = local_20[2], local_20[2] == 0x70)) &&
         (__src = (byte *)(local_20 + 3), bVar1 = local_20[3], local_20[3] == 0x6b)) {
        bVar1 = local_20[4];
        if ((((local_20[4] & 1U) == 0) && ((byte)local_20[6] < 0x10)) && (local_20[7] == '\0')) {
          __src = (byte *)(local_20 + 4);
          if (local_20[9] != '\x04') goto LAB_001051ac;
          if ((byte)(local_20[8] - 2U) < 0xf) {
            *param_2 = (ulong)CONCAT16(local_20[6],
                                       CONCAT15(local_20[5],CONCAT14(local_20[4],0x6b707677)));
            param_2[1] = CONCAT62(uStack_16,CONCAT11(4,local_20[8]));
            param_2[2] = local_10;
            param_2[3] = uStack_8;
            little_endian_to_native(param_2,"4LS2LLLLL");
            return uVar4;
          }
        }
        __src = (byte *)(local_20 + 4);
      }
LAB_001051ac:
      iVar3 = (int)local_20;
      while( true ) {
        if (bVar1 == 0x77) {
          uVar4 = uVar4 + ((int)__src - iVar3);
          if (0x100000 < uVar4) {
            return 0xffffffff;
          }
          iVar3 = (int)&uStack0000000000000000 - (int)__src;
          memcpy(local_20,__src,(long)iVar3);
          goto LAB_00105180;
        }
        __src = __src + 1;
        if (&uStack0000000000000000 <= __src) break;
        bVar1 = *__src;
      }
      uVar4 = uVar4 + ((int)__src - iVar3);
    } while ((uVar4 < 0x100001) && (iVar3 = (*param_1)(local_20,0x20), iVar3 == 0x20));
  }
  return 0xffffffff;
}

