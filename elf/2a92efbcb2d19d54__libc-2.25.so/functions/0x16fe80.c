// 功能：功能未能确认；检查 uVar5 与掩码 0xf 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0016fe80
// address: 0x16fe80
// body: available
// range: 0x16fe80-0x17002b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0016fe80(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  
  lVar4 = __dl_starting_up;
  uVar2 = 0;
  if (((undefined8 **)DAT_002479f8 != &DAT_002479f8) &&
     ((((uVar5 = DAT_002479f8[1], ((uint)uVar5 >> 1 & 1) != 0 ||
        ((uVar5 & 0xfffffffffffffff8) < 0x20)) || ((uVar5 & 1) == 0)) ||
      (((DAT_002479a4 >> 1 & 1) == 0 &&
       ((long)DAT_002479f8 + (uVar5 & 0xfffffffffffffff8) != DAT_00247118 + DAT_00248220)))))) {
    FUN_0016fd88(DAT_00247120,"malloc: top chunk is corrupt",DAT_002479f8,&DAT_002479a0);
    uVar5 = (*(code *)__morecore)(0);
    lVar3 = 0x10 - (uVar5 & 0xf);
    if ((uVar5 & 0xf) == 0) {
      lVar3 = 0;
    }
    lVar6 = DAT_002470d8 + 0x20 + lVar3;
    lVar6 = (lVar4 + lVar6) - (uVar5 + lVar6 & lVar4 - 1U);
    lVar4 = (*(code *)__morecore)(lVar6);
    if (lVar4 == 0) {
      puVar1 = PTR_00246e40;
      lVar4 = tpidr_el0;
      uVar2 = 0xffffffff;
      *(undefined4 *)(puVar1 + lVar4) = 0xc;
    }
    else {
      if (__after_morecore_hook != (code *)0x0) {
        (*__after_morecore_hook)();
      }
      DAT_002479f8 = (undefined8 *)(uVar5 + lVar3);
      uVar2 = 0;
      DAT_00248220 = (lVar4 - DAT_00247118) + lVar6;
      DAT_002479f8[1] = lVar6 - lVar3 | 1;
    }
  }
  return uVar2;
}

