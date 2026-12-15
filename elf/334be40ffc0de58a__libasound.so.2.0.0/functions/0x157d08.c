// 功能：功能未能确认；可见对 __ctype_b_loc、strncasecmp 的调用。
// rea decompile_all
// name: FUN_00157d08
// address: 0x157d08
// body: available
// range: 0x157d08-0x157e5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x157e10 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00157d08(byte *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  ushort **ppuVar3;
  ulong uVar4;
  size_t sVar5;
  ulong uVar6;
  char *__s;
  ushort *puVar7;
  byte *local_8;
  
  ppuVar3 = __ctype_b_loc();
  puVar7 = *ppuVar3;
  if ((puVar7[*param_1] >> 0xb & 1) == 0) {
    iVar1 = strncasecmp((char *)param_1,"ch",2);
    if (iVar1 == 0) {
      uVar4 = strtoul((char *)(param_1 + 2),(char **)&local_8,0);
      if (uVar4 != 0xffffffffffffffff) {
        uVar2 = (uint)uVar4;
        goto LAB_00157d78;
      }
    }
    else {
      uVar4 = 0;
      do {
        __s = (&PTR_s_UNKNOWN_001d59c0)[uVar4];
        uVar6 = uVar4 & 0xffffffff;
        if (__s == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("chmap_names[val]","pcm.c",0x1ffa,"str_to_chmap");
        }
        sVar5 = strlen(__s);
        if ((int)sVar5 <= param_2) {
          sVar5 = (size_t)(int)sVar5;
          iVar1 = strncasecmp((char *)param_1,__s,sVar5);
          if ((iVar1 == 0) && (local_8 = param_1 + sVar5, (puVar7[param_1[sVar5]] >> 10 & 1) == 0))
          goto LAB_00157d80;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 != 0x25);
    }
  }
  else {
    uVar4 = strtoul((char *)param_1,(char **)&local_8,0);
    if (uVar4 != 0xffffffffffffffff) {
      uVar2 = (uint)uVar4 | 0x20000;
LAB_00157d78:
      uVar6 = (ulong)uVar2;
      if (local_8 == (byte *)0x0) {
        return uVar6;
      }
LAB_00157d80:
      iVar1 = strncasecmp((char *)local_8,"[INV]",5);
      if (iVar1 == 0) {
        return (ulong)((uint)uVar6 | 0x10000);
      }
      return uVar6;
    }
  }
  return 0xffffffff;
}

