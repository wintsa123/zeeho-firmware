// 功能：功能未能确认；可见对 BUF_MEM_free 的调用。
// rea decompile_all
// name: FUN_001984f8
// address: 0x1984f8
// body: available
// range: 0x1984f8-0x19868f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001984f8(long param_1,int param_2,undefined4 param_3,ulong *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  BUF_MEM *a;
  ulong *puVar6;
  long *plVar7;
  size_t *psVar8;
  
  plVar7 = *(long **)(param_1 + 0x38);
  if (param_2 == 10) {
    return *(ulong *)plVar7[1];
  }
  if (param_2 < 0xb) {
    if (param_2 == 3) {
      uVar5 = *(ulong *)plVar7[1];
      if (param_4 == (ulong *)0x0) {
        return uVar5;
      }
      *param_4 = ((ulong *)plVar7[1])[1];
      return uVar5;
    }
    if (param_2 < 4) {
      if (param_2 == 1) {
        psVar8 = (size_t *)*plVar7;
        if ((void *)psVar8[1] != (void *)0x0) {
          if ((*(uint *)(param_1 + 0x28) & 0x600) == 0) {
            memset((void *)psVar8[1],0,psVar8[2]);
            *psVar8 = 0;
          }
          else {
            *psVar8 = psVar8[2];
          }
          puVar1 = (undefined8 *)*plVar7;
          puVar2 = (undefined8 *)plVar7[1];
          uVar3 = puVar1[1];
          *puVar2 = *puVar1;
          puVar2[1] = uVar3;
          uVar3 = puVar1[3];
          puVar2[2] = puVar1[2];
          puVar2[3] = uVar3;
        }
        goto LAB_00198580;
      }
      if (param_2 == 2) {
        return (ulong)(*(long *)plVar7[1] == 0);
      }
    }
    else {
      if (param_2 == 8) {
        return (long)*(int *)(param_1 + 0x24);
      }
      if (param_2 == 9) {
        *(undefined4 *)(param_1 + 0x24) = param_3;
        goto LAB_00198580;
      }
    }
LAB_00198540:
    uVar5 = 0;
  }
  else {
    if (param_2 == 0x72) {
      if (((*(int *)(param_1 + 0x24) != 0) && (*(int *)(param_1 + 0x20) != 0)) &&
         (plVar7 != (long *)0x0)) {
        a = (BUF_MEM *)*plVar7;
        if ((*(uint *)(param_1 + 0x28) >> 9 & 1) != 0) {
          a->data = (char *)0x0;
        }
        BUF_MEM_free(a);
      }
      puVar6 = (ulong *)plVar7[1];
      uVar5 = *param_4;
      uVar4 = param_4[1];
      *(undefined4 *)(param_1 + 0x24) = param_3;
      *plVar7 = (long)param_4;
      *puVar6 = uVar5;
      puVar6[1] = uVar4;
      uVar5 = param_4[3];
      puVar6[2] = param_4[2];
      puVar6[3] = uVar5;
      *(long **)(param_1 + 0x38) = plVar7;
    }
    else if (param_2 < 0x73) {
      if (0xc < param_2) goto LAB_00198540;
    }
    else if (param_2 == 0x73) {
      if (param_4 != (ulong *)0x0) {
        if (*(int *)(param_1 + 0x20) != 0) {
          FUN_001981bc();
        }
        *param_4 = plVar7[1];
      }
    }
    else {
      if (param_2 != 0x82) goto LAB_00198540;
      *(undefined4 *)(param_1 + 0x30) = param_3;
    }
LAB_00198580:
    uVar5 = 1;
  }
  return uVar5;
}

