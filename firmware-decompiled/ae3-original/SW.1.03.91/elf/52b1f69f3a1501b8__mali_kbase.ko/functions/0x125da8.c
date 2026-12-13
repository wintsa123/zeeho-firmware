// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: kbase_mem_pool_free_pages_locked
// address: 0x125da8
// body: available
// range: 0x125da8-0x125e53 inclusive
// range: 0x125e58-0x125e6b inclusive
// range: 0x125e70-0x125f8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void kbase_mem_pool_free_pages_locked
               (long *param_1,ulong param_2,long param_3,char param_4,char param_5)

{
  long lVar1;
  long ******pppppplVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *****ppppplVar6;
  undefined *puVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 ******local_20;
  undefined8 ******ppppppuStack_18;
  long ******local_10;
  long ******local_8;
  
  _mcount();
  uVar9 = 0;
  local_20 = &local_20;
  ppppppuStack_18 = local_20;
  if (param_5 == '\0') {
    lVar3 = param_1[1];
    lVar4 = param_1[2];
    if (param_2 == 0) {
      return;
    }
    lVar10 = 0;
    uVar9 = 0;
    local_10 = (long ******)&local_10;
    local_8 = (long ******)&local_10;
    do {
      uVar8 = *(ulong *)(param_3 + uVar9 * 8);
      if ((uVar8 & 0xfffffffffffff000) != 0) {
        if (((uVar8 & 3) == 3) || ((uVar8 & 1) == 0)) {
          lVar1 = ((uVar8 >> 0xc) - (_memstart_addr >> 0xc)) * 0x40;
          if (param_4 != '\0') {
            lVar5 = *(long *)(*param_1 + 0x20);
            if (lVar5 == 0) {
              puVar7 = &dummy_dma_ops;
            }
            else {
              puVar7 = *(undefined **)(lVar5 + 0x218);
              if (*(undefined **)(lVar5 + 0x218) == (undefined *)0x0) {
                puVar7 = &dummy_dma_ops;
              }
            }
            if (*(code **)(puVar7 + 0x58) != (code *)0x0) {
              (**(code **)(puVar7 + 0x58))
                        (lVar5,*(undefined8 *)(lVar1 + -0x40ffffffd0),
                         0x1000L << ((ulong)*(byte *)(param_1 + 3) & 0x3f),0);
            }
          }
          lVar10 = lVar10 + 1;
          local_10[1] = (long *****)(lVar1 + -0x40ffffffe0);
          *(long *******)(lVar1 + -0x40ffffffe0) = local_10;
          *(long ********)(lVar1 + -0x40ffffffd8) = &local_10;
          local_10 = (long ******)(lVar1 + -0x40ffffffe0);
        }
        *(undefined8 *)(param_3 + uVar9 * 8) = 0;
      }
      pppppplVar2 = local_8;
      uVar9 = uVar9 + 1;
    } while (param_2 != uVar9);
    if (&local_10 != (long *******)local_10) {
      ppppplVar6 = (long *****)param_1[4];
      local_10[1] = (long *****)(param_1 + 4);
      param_1[4] = (long)local_10;
      *pppppplVar2 = ppppplVar6;
      ppppplVar6[1] = (long ****)pppppplVar2;
    }
    uVar9 = lVar4 - lVar3;
    if ((long)uVar9 < 0) {
      uVar9 = 0;
    }
    if (param_2 < uVar9) {
      uVar9 = param_2;
    }
    param_1[1] = param_1[1] + lVar10;
  }
  if (uVar9 < param_2) {
    do {
      uVar8 = *(ulong *)(param_3 + uVar9 * 8);
      if ((uVar8 & 0xfffffffffffff000) != 0) {
        if (((uVar8 & 1) == 0) || ((uVar8 & 3) == 3)) {
          FUN_00124838(param_1,((uVar8 >> 0xc) - (_memstart_addr >> 0xc)) * 0x40 + -0x4100000000);
        }
        *(undefined8 *)(param_3 + uVar9 * 8) = 0;
      }
      uVar9 = uVar9 + 1;
    } while (param_2 != uVar9);
  }
  return;
}

