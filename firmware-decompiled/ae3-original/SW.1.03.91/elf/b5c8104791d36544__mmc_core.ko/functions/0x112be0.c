// 功能：功能未能确认；可见对 _mcount、kmem_cache_alloc_trace 的调用。
// rea decompile_all
// name: FUN_00112be0
// address: 0x112be0
// body: available
// range: 0x112be0-0x112cdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00112be0(long param_1,long param_2)

{
  byte *pbVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long local_8;
  
  _mcount();
  uVar6 = *(undefined8 *)(param_1 + 0x220);
  lVar4 = kmem_cache_alloc_trace(_DAT_0011b540,0x24000c0,0x402);
  if (lVar4 == 0) {
    iVar3 = -0xc;
  }
  else {
    mmc_get_card(uVar6);
    iVar3 = mmc_get_ext_csd(uVar6,&local_8);
    mmc_put_card(uVar6);
    if (iVar3 != 0) {
      kfree(lVar4);
      return iVar3;
    }
    lVar5 = 0;
    lVar7 = 0;
    do {
      pbVar1 = (byte *)(local_8 + lVar5);
      lVar5 = lVar5 + 1;
      iVar3 = sprintf((char *)(lVar4 + lVar7),"%02x",(ulong)*pbVar1);
      lVar7 = lVar7 + iVar3;
    } while (lVar5 != 0x200);
    *(undefined2 *)(lVar4 + lVar7) = 10;
    if (lVar7 != 0x400) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0x112cd8);
      (*pcVar2)();
    }
    *(long *)(param_2 + 200) = lVar4;
    kfree(local_8);
    iVar3 = 0;
  }
  return iVar3;
}

