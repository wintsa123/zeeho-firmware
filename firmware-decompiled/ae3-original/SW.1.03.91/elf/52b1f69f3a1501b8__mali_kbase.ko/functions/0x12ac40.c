// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: FUN_0012ac40
// address: 0x12ac40
// body: available
// range: 0x12ac40-0x12ad73 inclusive
// range: 0x12ad78-0x12adfb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0012ac40(long param_1,undefined1 param_2,undefined1 param_3)

{
  ulong *puVar1;
  ulong uVar2;
  char cVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong local_8;
  
  _mcount();
  lVar7 = sp_el0;
  uVar2 = *(ulong *)(param_1 + 8) + *(long *)(param_1 + 0x20);
  if (*(ulong *)(param_1 + 8) <= uVar2) {
    local_8 = *(ulong *)(param_1 + 0x18);
    lVar7 = *(long *)(lVar7 + 0x358);
    if (uVar2 <= local_8) {
      uVar9 = *(ulong *)(param_1 + 0x10);
      uVar6 = local_8 - uVar2;
      if (uVar9 <= uVar6) {
        if ((*(ulong *)(lVar7 + 0x38) <= uVar6) &&
           (cVar3 = FUN_0012aaa8(&local_8,*(ulong *)(lVar7 + 0x38),param_1,param_2,param_3),
           cVar3 != '\0')) {
          return local_8;
        }
        if (*(long *)(lVar7 + 8) != 0) {
          puVar8 = (ulong *)(*(long *)(lVar7 + 8) + -0x20);
          if (uVar2 <= *(ulong *)(*(long *)(lVar7 + 8) + 0x18)) {
LAB_0012acf0:
            do {
              if (puVar8[3] == 0) {
                uVar5 = 0;
LAB_0012ada0:
                uVar4 = puVar8[5];
                if ((uVar4 != 0) && (uVar2 <= *(ulong *)(uVar4 + 0x18))) {
                  puVar8 = (ulong *)(uVar4 - 0x20);
                  goto LAB_0012acf0;
                }
              }
              else {
                uVar5 = *(ulong *)(puVar8[3] + 8);
                if (uVar5 <= uVar6) goto LAB_0012ada0;
              }
              while( true ) {
                local_8 = *puVar8;
                if (local_8 < uVar2 + uVar9) {
                  return 0xfffffffffffffff4;
                }
                if ((uVar5 <= uVar6) && (uVar2 <= local_8 - uVar5)) {
                  if (*(ulong *)(param_1 + 0x18) < local_8) {
                    local_8 = *(ulong *)(param_1 + 0x18);
                  }
                  cVar3 = FUN_0012aaa8(&local_8,uVar5,param_1,param_2,param_3);
                  if (cVar3 != '\0') {
                    return local_8;
                  }
                }
                uVar5 = puVar8[6];
                if ((uVar5 != 0) && (uVar2 <= *(ulong *)(uVar5 + 0x18))) break;
                do {
                  puVar1 = puVar8 + 4;
                  uVar5 = puVar8[4] & 0xfffffffffffffffc;
                  puVar8 = (ulong *)(uVar5 - 0x20);
                  if (uVar5 == 0) {
                    return 0xfffffffffffffff4;
                  }
                } while (puVar1 != *(ulong **)(uVar5 + 8));
                if (*(long *)(uVar5 - 8) == 0) {
                  uVar5 = 0;
                }
                else {
                  uVar5 = *(ulong *)(*(long *)(uVar5 - 8) + 8);
                }
              }
              puVar8 = (ulong *)(uVar5 - 0x20);
            } while( true );
          }
        }
      }
    }
  }
  return 0xfffffffffffffff4;
}

