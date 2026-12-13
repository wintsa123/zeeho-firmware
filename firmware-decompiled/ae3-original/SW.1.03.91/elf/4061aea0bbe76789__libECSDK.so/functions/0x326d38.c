// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x170 处的操作。
// rea decompile_all
// name: FUN_00326d38
// address: 0x326d38
// body: available
// range: 0x326d38-0x326f2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00326d38(long param_1,char param_2,int param_3,undefined4 param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  int local_1c;
  long local_18 [3];
  
  auVar9 = FUN_00332af0();
  if (param_2 == '\0') {
    if (param_3 == -1) {
      *(undefined8 *)(param_1 + 0x170) = 0;
      *(undefined8 *)(param_1 + 0x178) = 0;
    }
    else {
      local_1c = param_3;
      lVar3 = FUN_003454a8(param_1 + 0xb8,&local_1c,4);
      if (lVar3 != 0) {
        FUN_00345670(lVar3,local_18);
        lVar3 = FUN_00345680(local_18);
        while (lVar3 != 0) {
          lVar3 = *(long *)(lVar3 + 0x18);
          lVar5 = *(long *)(lVar3 + 0x10);
          if ((lVar5 != 0) && ((*(uint *)(*(long *)(lVar5 + 0x3b0) + 0x84) >> 3 & 1) == 0)) {
            *(undefined4 *)(lVar5 + 0x590) = param_4;
          }
          FUN_003250e8(lVar3,0,7);
          lVar3 = FUN_00345680(local_18);
        }
        auVar9 = FUN_00332af0();
      }
    }
    uVar8 = auVar9._8_8_;
    uVar6 = auVar9._0_8_;
    iVar1 = 0;
    do {
      uVar4 = FUN_00328578(uVar6,uVar8,*(undefined8 *)(param_1 + 0xb0),local_18);
      *(undefined8 *)(param_1 + 0xb0) = uVar4;
      if (local_18[0] == 0) {
LAB_00326e94:
        *param_5 = *(undefined4 *)(param_1 + 0x1c);
        return iVar1;
      }
      lVar3 = *(long *)(local_18[0] + 0x30);
      FUN_00324360(uVar6,uVar8,param_1 + 0xb0,lVar3);
      if (local_18[0] == 0) goto LAB_00326e94;
    } while (((lVar3 == 0) || (iVar1 = FUN_00325930(param_1,uVar6,uVar8,lVar3), 0 < iVar1)) ||
            (iVar1 = FUN_00323e18(param_1,lVar3), iVar1 == 0));
  }
  else {
    iVar2 = FUN_00326c08(param_1,param_5);
    iVar1 = 1;
    if (iVar2 != 1) {
      plVar7 = *(long **)(param_1 + 8);
      if (plVar7 != (long *)0x0 && iVar2 == 0) {
        do {
          iVar2 = FUN_00323e18(param_1,plVar7);
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0 && iVar2 == 0);
      }
      return iVar2;
    }
  }
  return iVar1;
}

