// 功能：功能未能确认；可见将 0 写入 param_1 偏移 3 处的操作。
// rea decompile_all
// name: FUN_0032d7fc
// address: 0x32d7fc
// body: available
// range: 0x32d7fc-0x32d7ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0032d7fc(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  uVar3 = *(uint *)(param_2 + 0x18);
  if (uVar3 == 2) {
    iVar4 = FUN_0032d2b0(param_1,*(undefined8 *)(param_2 + 0x20));
    if (iVar4 != 0x1a) {
joined_r0x0032d984:
      if (iVar4 != 0) goto LAB_0032d944;
    }
LAB_0032d848:
    lVar5 = *(long *)(param_2 + 0x58);
joined_r0x0032d84c:
    if (lVar5 != 0) {
      lVar6 = FUN_00329820();
      if (lVar6 == 0) goto LAB_0032d934;
      iVar4 = FUN_0032d5a0(param_1,lVar6,1);
      if (iVar4 != 0) {
        FUN_003298c0(lVar6);
        goto LAB_0032d944;
      }
    }
    uVar8 = *(undefined8 *)(param_2 + 0x60);
    param_1[0x14] = *(undefined8 *)(param_2 + 0xa0);
    iVar4 = FUN_0032d4a0(param_1,uVar8);
    if (((iVar4 == 0) && (iVar4 = FUN_0032d0c8(param_1,*(undefined8 *)(param_2 + 0x70)), iVar4 == 0)
        ) && (iVar4 = FUN_0032d140(param_1,*(undefined8 *)(param_2 + 0x68)), iVar4 == 0)) {
      return 0;
    }
  }
  else {
    if (uVar3 < 3) {
      if (uVar3 != 0) {
        if (uVar3 != 1) goto LAB_0032d940;
        iVar4 = FUN_0032d1b8(param_1,*(undefined8 *)(param_2 + 0x20),*(undefined8 *)(param_2 + 0x78)
                            );
        goto joined_r0x0032d984;
      }
      goto LAB_0032d848;
    }
    if (uVar3 == 3) {
      if (param_1 == (undefined8 *)0x0) goto LAB_0032d940;
      lVar6 = *(long *)(param_2 + 0x28);
      uVar1 = *(undefined8 *)(param_2 + 0x30);
      uVar8 = *(undefined8 *)(param_2 + 0x38);
      uVar2 = *(undefined8 *)(param_2 + 0x40);
      uVar9 = *(undefined8 *)(param_2 + 0x78);
      if ((code *)param_1[7] != (code *)0x0) {
        (*(code *)param_1[7])(param_1[8]);
      }
      lVar5 = *(long *)(param_2 + 0x58);
      *(undefined4 *)(param_1 + 3) = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      param_1[8] = param_1;
      param_1[9] = 0;
      param_1[0xf] = 0;
      param_1[0x15] = 0;
      param_1[0x16] = 0;
      param_1[0x17] = 0;
      if (lVar6 != 0) {
        *(undefined4 *)(param_1 + 3) = 3;
        param_1[5] = lVar6;
        param_1[6] = uVar1;
        param_1[7] = uVar8;
        param_1[8] = uVar2;
        param_1[0xf] = uVar9;
      }
      goto joined_r0x0032d84c;
    }
    if (uVar3 != 4) {
LAB_0032d940:
      iVar4 = 0x2b;
      goto LAB_0032d944;
    }
    lVar6 = FUN_0032cf58(*param_1);
    if (lVar6 != 0) {
      iVar4 = FUN_0032d6b8(param_1,lVar6,1);
      lVar5 = *(long *)(*(long *)(param_2 + 0x40) + 0x10);
      if (lVar5 != 0 && iVar4 == 0) {
        do {
          lVar7 = FUN_0032d020(lVar6);
          if (lVar7 == 0) goto LAB_0032d934;
          iVar4 = FUN_0032d800(lVar7,lVar5);
          lVar5 = *(long *)(lVar5 + 0x10);
        } while (iVar4 == 0 && lVar5 != 0);
      }
      goto joined_r0x0032d984;
    }
LAB_0032d934:
    iVar4 = 0x1b;
  }
LAB_0032d944:
  FUN_0032cdd8(param_1);
  return iVar4;
}

