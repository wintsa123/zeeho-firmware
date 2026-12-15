// 功能：功能未能确认；检查条件 *param_2 == 0。
// rea decompile_all
// name: xtables_option_metavalidate
// address: 0x1081e0
// body: available
// range: 0x1081e0-0x1082db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c5968d4ae7eab283211dcdfc18f2a591a6fde8241a9095e98f3f32df429c216a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void xtables_option_metavalidate(undefined8 param_1,long *param_2)

{
  int iVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 extraout_x1;
  long *plVar4;
  uint uVar5;
  ulong uVar6;
  code *pcVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  long lStack_60;
  undefined4 uStack_58;
  undefined1 uStack_54;
  long lStack_28;
  ulong uStack_20;
  undefined8 uStack_18;
  
  puVar2 = &DAT_001096d0;
  if (*param_2 == 0) {
    return;
  }
  do {
    auVar11._8_8_ = param_2;
    auVar11._0_8_ = puVar2;
    uVar5 = (uint)param_1;
    uVar9 = (ulong)*(uint *)((long)param_2 + 0xc);
    if (0x1f < *(uint *)((long)param_2 + 0xc)) {
      uVar10 = uVar9;
      iVar1 = (**(code **)(xt_params + 0x28))(1,"Extension %s uses invalid ID %u\n");
      uVar6 = (ulong)(uVar5 & 0xff);
      pcVar7 = *(code **)(uVar9 + 0x78);
      if (pcVar7 == (code *)0x0) {
        if (*(code **)(uVar9 + 0x48) != (code *)0x0) {
          (**(code **)(uVar9 + 0x48))(iVar1 - *(int *)(uVar9 + 0xa8),extraout_x1,uVar6,uVar9 + 0xb8)
          ;
        }
        return;
      }
      uVar3 = (ulong)(uint)(iVar1 - *(int *)(uVar9 + 0xa8));
      plVar4 = *(long **)(uVar9 + 0x88);
      do {
        auVar12._8_8_ = plVar4;
        auVar12._0_8_ = uVar3;
        if (*plVar4 != 0) goto LAB_00108368;
        auVar12._8_8_ = 0;
        do {
          lStack_68 = auVar12._8_8_;
          if (lStack_68 != 0) {
            uStack_54 = (undefined1)uVar6;
            uStack_78 = _optarg;
            uStack_70 = *(undefined8 *)(uVar9 + 0x10);
            lStack_60 = *(long *)(uVar9 + 0xb0) + 0x20;
            uStack_58 = *(undefined4 *)(uVar9 + 0xb8);
            lStack_28 = uVar9 + 0xb0;
            uStack_18 = *(undefined8 *)(uVar9 + 0xa0);
            uStack_20 = uVar10;
            (*pcVar7)(&uStack_78);
            *(undefined4 *)(uVar9 + 0xb8) = uStack_58;
            return;
          }
          uVar6 = auVar12._0_8_ & 0xffffffff;
          pcVar7 = *(code **)(xt_params + 0x28);
          auVar12 = (*pcVar7)(1,"Extension does not know id %u\n");
LAB_00108368:
          uVar3 = auVar12._0_8_;
        } while (auVar12._0_4_ == *(int *)(auVar12._8_8_ + 0xc));
        plVar4 = (long *)(auVar12._8_8_ + 0x30);
      } while( true );
    }
    if ((*(uint *)(param_2 + 3) >> 3 & 1) == 0) {
      if (*(int *)((long)param_2 + 0x1c) != 0) {
        auVar11 = (**(code **)(xt_params + 0x28))
                            (1,
                             "%s: ptroff for \"--%s\" is non-zero but no XTOPT_PUT is specified. Oversight?"
                            );
        goto LAB_00108228;
      }
    }
    else {
LAB_00108228:
      uVar5 = *(uint *)(auVar11._8_8_ + 8);
      pcVar7 = (code *)(ulong)uVar5;
      if (uVar5 < 0x16) goto LAB_00108254;
      do {
        pcVar7 = *(code **)(xt_params + 0x28);
        auVar11 = (*pcVar7)(1,
                            "%s: entry type of option \"--%s\" cannot be combined with XTOPT_PUT\n")
        ;
LAB_00108254:
        lVar8 = *(long *)(auVar11._0_8_ + ((ulong)pcVar7 & 0xffffffff) * 8);
      } while (lVar8 == 0);
      if ((lVar8 != -1) && (lVar8 != *(long *)(auVar11._8_8_ + 0x20))) {
        auVar11 = (**(code **)(xt_params + 0x28))
                            (1,
                             "%s: option \"--%s\" points to a memory block of wrong size (expected %zu, got %zu)\n"
                            );
      }
    }
    puVar2 = auVar11._0_8_;
    param_2 = (long *)(auVar11._8_8_ + 0x30);
    if (*param_2 == 0) {
      return;
    }
  } while( true );
}

