// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_0014ac4c
// address: 0x14ac4c
// body: available
// range: 0x14ac4c-0x14ae77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014ac4c(int param_1,long param_2,uint *param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined *puVar6;
  
  if (param_2 == 0) {
    for (lVar5 = 0; iVar2 = (int)lVar5, (&PTR_s_Ed25519_001a4f50)[lVar5 * 10] != (undefined *)0x0;
        lVar5 = lVar5 + 1) {
      if (((&DAT_001a4f58)[lVar5 * 0x14] == param_1) && ((&DAT_001a4f60)[lVar5 * 0x14] == 0))
      goto LAB_0014acc8;
    }
  }
  else {
    iVar2 = FUN_0014ab90(param_2);
    if (-1 < iVar2) {
LAB_0014acc8:
      lVar5 = (long)iVar2;
      puVar6 = (&PTR_s_Ed25519_001a4f50)[lVar5 * 10];
      iVar2 = FUN_0011404c();
      if ((iVar2 != 0) && (((&DAT_001a4f5c)[lVar5 * 0x50] & 1) == 0)) {
        return 0x3c;
      }
      uVar1 = (&DAT_001a4f60)[lVar5 * 0x14];
      if (2 < uVar1) {
        return 0x3b;
      }
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = (&DAT_001a4f58)[lVar5 * 0x14];
      }
      if (param_3 != (uint *)0x0) {
        *param_3 = uVar1;
        param_3[1] = *(uint *)(&DAT_001a4f64 + lVar5 * 0x50);
        if (*(long *)(param_3 + 2) == 0) {
          uVar3 = FUN_0014a878((&PTR_s_0x7FFFFFFFFFFFFFFFFFFFFFFFFFFFFF_001a4f68)[lVar5 * 10]);
          *(undefined8 *)(param_3 + 2) = uVar3;
        }
        if (*(long *)(param_3 + 4) == 0) {
          lVar4 = FUN_0014a878((&PTR_s__0x01_001a4f70)[lVar5 * 10]);
          iVar2 = *(int *)(lVar4 + 8);
          *(long *)(param_3 + 4) = lVar4;
          if (iVar2 != 0) {
            FUN_00162248(lVar4,*(undefined8 *)(param_3 + 2),lVar4);
          }
        }
        if (*(long *)(param_3 + 6) == 0) {
          lVar4 = FUN_0014a878((&PTR_s__0x2DFC9311D490018C7338BF8688861_001a4f78)[lVar5 * 10]);
          iVar2 = *(int *)(lVar4 + 8);
          *(long *)(param_3 + 6) = lVar4;
          if (iVar2 != 0) {
            FUN_00162248(lVar4,*(undefined8 *)(param_3 + 2),lVar4);
          }
        }
        if (*(long *)(param_3 + 0xe) == 0) {
          uVar3 = FUN_0014a878((&PTR_s_0x100000000000000000000000000000_001a4f80)[lVar5 * 10]);
          *(undefined8 *)(param_3 + 0xe) = uVar3;
        }
        if (*(long *)(param_3 + 0x10) == 0) {
          uVar3 = FUN_0014a878((&PTR_DAT_001a4f98)[lVar5 * 10]);
          *(undefined8 *)(param_3 + 0x10) = uVar3;
        }
        if (*(long *)(param_3 + 8) == 0) {
          uVar3 = FUN_0014a878((&PTR_s_0x216936D3CD6E53FEC0A4E231FDD6DC_001a4f88)[lVar5 * 10]);
          *(undefined8 *)(param_3 + 8) = uVar3;
        }
        if (*(long *)(param_3 + 10) == 0) {
          uVar3 = FUN_0014a878((&PTR_s_0x666666666666666666666666666666_001a4f90)[lVar5 * 10]);
          *(undefined8 *)(param_3 + 10) = uVar3;
        }
        if (*(long *)(param_3 + 0xc) == 0) {
          uVar3 = FUN_0016859c(1);
          *(undefined8 *)(param_3 + 0xc) = uVar3;
        }
        if (*(long *)(param_3 + 0x12) == 0) {
          *(undefined **)(param_3 + 0x12) = puVar6;
          return 0;
        }
      }
      return 0;
    }
  }
  return 0xbc;
}

