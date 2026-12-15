// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x240 处的操作。
// rea decompile_all
// name: XML_ParserFree
// address: 0x10a758
// body: available
// range: 0x10a758-0x10a947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aca06230c9ee433adb1fb7e2defaf95eb637615f5ef68b8e74916beb24d33df4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void XML_ParserFree(long param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long local_10;
  long lStack_8;
  
  if (param_1 == 0) {
    return;
  }
  plVar3 = *(long **)(param_1 + 0x2b0);
  do {
    plVar4 = plVar3;
    if (plVar3 == (long *)0x0) {
      plVar4 = *(long **)(param_1 + 0x2b8);
      if (plVar4 == (long *)0x0) {
        lVar1 = *(long *)(param_1 + 0x238);
        do {
          if (lVar1 == 0) {
            lVar1 = *(long *)(param_1 + 0x240);
            if (lVar1 == 0) {
              FUN_00104e34(*(undefined8 *)(param_1 + 0x2c8),param_1 + 0x28);
              FUN_00104e34(*(undefined8 *)(param_1 + 0x2c0),param_1 + 0x28);
              FUN_00104744(param_1 + 0x310);
              FUN_00104744(param_1 + 0x340);
              (**(code **)(param_1 + 0x28))(*(undefined8 *)(param_1 + 0x1c0));
              if ((*(char *)(param_1 + 0x390) == '\0') &&
                 (lVar1 = *(long *)(param_1 + 0x2a0), lVar1 != 0)) {
                local_10 = *(long *)(lVar1 + 0x28);
                lVar5 = *(long *)(param_1 + 0x380);
                lStack_8 = local_10 + *(long *)(lVar1 + 0x38) * 8;
                while (lVar2 = FUN_001046dc(&local_10), lVar2 != 0) {
                  if (*(int *)(lVar2 + 0x1c) != 0) {
                    (**(code **)(param_1 + 0x28))(*(undefined8 *)(lVar2 + 0x20));
                  }
                }
                FUN_00104694(lVar1);
                FUN_00104694(lVar1 + 0x108);
                FUN_00104694(lVar1 + 0x28);
                FUN_00104694(lVar1 + 0x50);
                FUN_00104694(lVar1 + 0x78);
                FUN_00104744(lVar1 + 0xa0);
                FUN_00104744(lVar1 + 0xd0);
                if (lVar5 == 0) {
                  (**(code **)(param_1 + 0x28))(*(undefined8 *)(lVar1 + 0x160));
                  (**(code **)(param_1 + 0x28))(*(undefined8 *)(lVar1 + 0x148));
                }
                (**(code **)(param_1 + 0x28))(lVar1);
              }
              (**(code **)(param_1 + 0x28))(*(undefined8 *)(param_1 + 0x2e0));
              (**(code **)(param_1 + 0x28))(*(undefined8 *)(param_1 + 0x370));
              (**(code **)(param_1 + 0x28))(*(undefined8 *)(param_1 + 0x10));
              (**(code **)(param_1 + 0x28))(*(undefined8 *)(param_1 + 0x58));
              (**(code **)(param_1 + 0x28))(*(undefined8 *)(param_1 + 0x2e8));
              (**(code **)(param_1 + 0x28))(*(undefined8 *)(param_1 + 0x1d0));
              if (*(code **)(param_1 + 0x1e8) != (code *)0x0) {
                (**(code **)(param_1 + 0x1e8))(*(undefined8 *)(param_1 + 0x1d8));
              }
              (**(code **)(param_1 + 0x28))(param_1);
              return;
            }
            *(undefined8 *)(param_1 + 0x240) = 0;
          }
          lVar1 = *(long *)(lVar1 + 0x10);
          (**(code **)(param_1 + 0x28))();
        } while( true );
      }
      *(undefined8 *)(param_1 + 0x2b8) = 0;
    }
    plVar3 = (long *)*plVar4;
    (**(code **)(param_1 + 0x28))(plVar4[8]);
    FUN_00104e34(plVar4[10],param_1 + 0x28);
    (**(code **)(param_1 + 0x28))(plVar4);
  } while( true );
}

