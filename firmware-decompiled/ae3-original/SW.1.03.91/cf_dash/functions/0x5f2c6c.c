// 功能：功能未能确认；通过 *param_2 + 0xe0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_005f2c6c
// address: 0x5f2c6c
// body: available
// range: 0x5f2c6c-0x5f2c6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005f2c6c(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  code *pcVar7;
  long *plVar8;
  long *plStack_8;
  
  if (param_2 != (long *)0x0) {
    plStack_8 = param_2;
    iVar3 = (**(code **)(*param_2 + 0xe0))(param_2);
    if (iVar3 == 2) {
      FUN_005f2ad8(param_1,plStack_8);
      return;
    }
    (**(code **)(*plStack_8 + 0x78))(plStack_8);
    puVar1 = (undefined8 *)param_1[6];
    puVar4 = (undefined8 *)FUN_005f31b8(param_1[5],puVar1,&plStack_8,0);
    if (puVar1 != puVar4) {
      puVar6 = puVar4 + 1;
      while (puVar5 = puVar4, puVar1 != puVar6) {
        while( true ) {
          plVar8 = (long *)*puVar6;
          puVar6 = puVar6 + 1;
          puVar4 = puVar5;
          if (plVar8 == plStack_8) break;
          puVar4 = puVar5 + 1;
          *puVar5 = plVar8;
          puVar5 = puVar4;
          if (puVar1 == puVar6) goto LAB_005f2d04;
        }
      }
    }
LAB_005f2d04:
    if (puVar4 != (undefined8 *)param_1[6]) {
      param_1[6] = (long)puVar4;
    }
    if (puVar4 != (undefined8 *)param_1[5]) {
      do {
        cVar2 = (**(code **)(*(long *)puVar4[-1] + 0x88))((long *)puVar4[-1]);
        if (cVar2 == '\0') {
          plVar8 = *(long **)(param_1[6] + -8);
          if ((long *)*param_1 != plVar8) {
            pcVar7 = *(code **)(*plVar8 + 0x98);
            *param_1 = (long)plVar8;
            (*pcVar7)();
          }
          break;
        }
        plVar8 = *(long **)(param_1[6] + -8);
        (**(code **)(*plVar8 + 0x78))(plVar8);
        puVar4 = (undefined8 *)(param_1[6] + -8);
        param_1[6] = (long)puVar4;
      } while (puVar4 != (undefined8 *)param_1[5]);
    }
    FUN_005efba0(param_1);
  }
  return;
}

