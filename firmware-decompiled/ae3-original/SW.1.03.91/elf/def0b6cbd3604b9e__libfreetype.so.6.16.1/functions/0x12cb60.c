// 功能：功能未能确认；可见对 FT_Get_Module、strcmp 的调用。
// rea decompile_all
// name: FUN_0012cb60
// address: 0x12cb60
// body: available
// range: 0x12cb60-0x12cc63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0012cb60(long param_1,char *param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  char *__s2;
  long lVar7;
  
  lVar7 = *(long *)(param_1 + 0x450);
  if (*(char *)(lVar7 + 0x28) == '\x02') {
    uVar4 = FT_Get_Module(*(undefined8 *)(*(long *)(param_1 + 0xb0) + 8),&DAT_001614a9);
    lVar7 = FUN_0011012c(uVar4,"glyph-dict",0);
    if ((lVar7 != 0) && (*(code **)(lVar7 + 8) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0012cbe4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar5 = (**(code **)(lVar7 + 8))(param_1,param_2);
      return uVar5;
    }
  }
  else {
    lVar6 = FUN_0011012c(*(long *)(param_1 + 0xb0),"postscript-cmaps",1);
    if (lVar6 != 0) {
      for (uVar5 = 0; (uint)uVar5 < *(uint *)(lVar7 + 0x24); uVar5 = (ulong)((uint)uVar5 + 1)) {
        uVar1 = *(ushort *)(*(long *)(lVar7 + 0x520) + uVar5 * 2);
        if (uVar1 < 0x187) {
          __s2 = (char *)(**(code **)(lVar6 + 0x28))();
LAB_0012cc40:
          if ((__s2 != (char *)0x0) && (iVar3 = strcmp(param_2,__s2), iVar3 == 0)) {
            return uVar5;
          }
        }
        else {
          uVar2 = uVar1 - 0x187;
          if (uVar2 < *(uint *)(lVar7 + 0x648)) {
            __s2 = *(char **)(*(long *)(lVar7 + 0x650) + (ulong)uVar2 * 8);
            goto LAB_0012cc40;
          }
        }
      }
    }
  }
  return 0;
}

