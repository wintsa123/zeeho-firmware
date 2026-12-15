// 功能：功能未能确认；函数体调用了 FUN_004029a0、FUN_00401d00。
// rea decompile_all
// name: FUN_0046cb90
// address: 0x46cb90
// body: available
// range: 0x46cb90-0x46cceb inclusive
// range: 0x46ccf0-0x46cd7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0046cb90(undefined4 param_1,long param_2,uint param_3)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined1 auStack_d0 [128];
  
  lVar1 = tpidr_el0;
  uVar9 = (ulong)param_3;
  do {
    uVar3 = FUN_004029a0(param_1,param_2,uVar9);
    if (uVar3 != 0xffffffffffffffff) {
      if (0 < (long)uVar3) goto LAB_0046cbf8;
      if (uVar3 == 0) {
        return 0;
      }
      lVar1 = tpidr_el0;
      iVar2 = *(int *)((undefined *)0x80 + lVar1);
      break;
    }
    iVar2 = *(int *)((undefined *)0x80 + lVar1);
  } while (iVar2 == 4);
  if (iVar2 == 0xb) {
    uVar3 = 0;
LAB_0046cbf8:
    if (0 < (int)param_3) {
      uVar8 = 0;
      plVar5 = (long *)(param_2 + 8);
      do {
        plVar4 = plVar5 + 2;
        uVar8 = uVar8 + *plVar5;
        plVar5 = plVar4;
      } while ((long *)(param_2 + (ulong)(param_3 - 1) * 0x10 + 0x18) != plVar4);
      if (uVar3 < uVar8) {
        plVar5 = (long *)FUN_00401d00(auStack_d0 +
                                      (0x80 - ((-(ulong)(param_3 >> 0x1f) & 0xfffffff000000000 |
                                               uVar9 << 4) + 0x10)),param_2);
        lVar1 = tpidr_el0;
        uVar7 = uVar3;
        do {
          for (; uVar6 = plVar5[1], uVar6 <= uVar7; plVar5 = plVar5 + 2) {
            uVar7 = uVar7 - uVar6;
            uVar9 = (ulong)((int)uVar9 - 1);
          }
          *plVar5 = *plVar5 + uVar7;
          plVar5[1] = uVar6 - uVar7;
LAB_0046cca0:
          uVar7 = FUN_004029a0(param_1,plVar5,uVar9);
          if (uVar7 == 0xffffffffffffffff) goto LAB_0046cd00;
          if ((long)uVar7 < 1) {
            if (uVar7 == 0) {
              return uVar3;
            }
            iVar2 = *(int *)((undefined *)0x80 + lVar1);
            goto LAB_0046cd0c;
          }
          uVar3 = uVar3 + uVar7;
          if (uVar8 <= uVar3) {
            return uVar3;
          }
        } while( true );
      }
    }
  }
  return uVar3;
LAB_0046cd00:
  iVar2 = *(int *)((undefined *)0x80 + lVar1);
  if (iVar2 != 4) {
LAB_0046cd0c:
    if (iVar2 != 0xb) {
      return uVar7;
    }
    iVar2 = FUN_0046c7d0(param_1,200);
    if (iVar2 < 1) {
      return uVar7;
    }
  }
  goto LAB_0046cca0;
}

