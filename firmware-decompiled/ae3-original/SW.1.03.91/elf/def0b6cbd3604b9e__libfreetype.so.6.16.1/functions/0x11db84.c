// 功能：功能未能确认；函数体调用了 FUN_00113dec、FUN_001116fc。
// rea decompile_all
// name: FUN_0011db84
// address: 0x11db84
// body: available
// range: 0x11db84-0x11dcaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0011db84(long param_1,ulong param_2,uint param_3)

{
  uint uVar1;
  char cVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  undefined8 uVar8;
  int local_4;
  
  local_4 = 0;
  uVar8 = *(undefined8 *)(param_1 + 0x38);
  if ((param_3 <= param_2) &&
     (lVar6 = FUN_00113dec(uVar8,2,0,(ulong)param_3,0,&local_4), local_4 == 0)) {
    uVar7 = 0;
    do {
      if (param_3 <= uVar7) goto LAB_0011dbb4;
      uVar4 = FUN_001116fc(param_1);
      uVar1 = uVar4 & 0x3f;
      if ((uVar4 >> 7 & 1) == 0) {
        uVar5 = 0;
        if (((uVar4 & 0xff) >> 6 & 1) == 0) {
          while( true ) {
            uVar4 = uVar7 + uVar5;
            if (!(uVar5 <= uVar1 && uVar4 < param_3)) break;
            cVar2 = FUN_001116fc(param_1);
            *(short *)(lVar6 + (ulong)uVar4 * 2) = (short)cVar2;
            uVar5 = uVar5 + 1;
          }
        }
        else {
          while( true ) {
            uVar4 = uVar7 + uVar5;
            if (uVar1 < uVar5 || param_3 <= uVar4) break;
            uVar5 = uVar5 + 1;
            uVar3 = FUN_00111720(param_1);
            *(undefined2 *)(lVar6 + (ulong)uVar4 * 2) = uVar3;
          }
        }
      }
      else {
        uVar5 = 0;
        while( true ) {
          uVar4 = uVar7 + uVar5;
          if (uVar1 < uVar5 || param_3 <= uVar4) break;
          uVar5 = uVar5 + 1;
          *(undefined2 *)(lVar6 + (ulong)uVar4 * 2) = 0;
        }
      }
      uVar7 = uVar4;
    } while (uVar1 < uVar5);
    FUN_0011266c(uVar8,lVar6);
  }
  lVar6 = 0;
LAB_0011dbb4:
  return lVar6;
}

