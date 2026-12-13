// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock 的调用。
// rea decompile_all
// name: FUN_00124b78
// address: 0x124b78
// body: available
// range: 0x124b78-0x124cef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00124b78(long *param_1,long param_2,long param_3,char param_4,char param_5)

{
  long lVar1;
  long ****pppplVar2;
  ulong uVar3;
  long lVar4;
  long ***ppplVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  long ****local_10;
  long ****local_8;
  
  _mcount();
  if (param_2 != 0) {
    lVar7 = 0;
    lVar8 = 0;
    local_10 = (long ****)&local_10;
    local_8 = (long ****)&local_10;
    do {
      uVar3 = *(ulong *)(param_3 + lVar7 * 8);
      if ((uVar3 & 0xfffffffffffff000) != 0) {
        if (((uVar3 & 3) == 3) || ((uVar3 & 1) == 0)) {
          lVar1 = ((uVar3 >> 0xc) - (_memstart_addr >> 0xc)) * 0x40;
          if (param_4 == '\0') {
            if (param_5 != '\0') {
              lVar4 = *(long *)(*param_1 + 0x20);
              if (lVar4 == 0) {
                puVar6 = &dummy_dma_ops;
              }
              else {
                puVar6 = *(undefined **)(lVar4 + 0x218);
                if (*(undefined **)(lVar4 + 0x218) == (undefined *)0x0) {
                  puVar6 = &dummy_dma_ops;
                }
              }
              if (*(code **)(puVar6 + 0x58) != (code *)0x0) {
                (**(code **)(puVar6 + 0x58))
                          (lVar4,*(undefined8 *)(lVar1 + -0x40ffffffd0),
                           0x1000L << ((ulong)*(byte *)(param_1 + 3) & 0x3f),0);
              }
            }
          }
          else {
            FUN_00124a58(param_1,lVar1 + -0x4100000000);
          }
          lVar8 = lVar8 + 1;
          local_10[1] = (long ***)(lVar1 + -0x40ffffffe0);
          *(long *****)(lVar1 + -0x40ffffffe0) = local_10;
          *(long ******)(lVar1 + -0x40ffffffd8) = &local_10;
          local_10 = (long ****)(lVar1 + -0x40ffffffe0);
        }
        *(undefined8 *)(param_3 + lVar7 * 8) = 0;
      }
      lVar7 = lVar7 + 1;
    } while (param_2 != lVar7);
    _raw_spin_lock((long)param_1 + 0x1c);
    pppplVar2 = local_8;
    if (&local_10 != (long *****)local_10) {
      ppplVar5 = (long ***)param_1[4];
      local_10[1] = (long ***)(param_1 + 4);
      param_1[4] = (long)local_10;
      *pppplVar2 = ppplVar5;
      ppplVar5[1] = (long **)pppplVar2;
    }
    param_1[1] = param_1[1] + lVar8;
    _raw_spin_unlock((long)param_1 + 0x1c);
  }
  return;
}

