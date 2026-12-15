// 功能：功能未能确认；可见对 QV4::Value::toInteger、QV4::RuntimeHelpers::strictEqual 的调用。
// rea decompile_all
// name: FUN_0021f1d4
// address: 0x21f1d4
// body: available
// range: 0x21f1d4-0x21f47f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0021f1d4(undefined8 param_1,undefined8 param_2,undefined8 *param_3,int param_4)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  uint uVar8;
  long *plVar9;
  double dVar10;
  char local_31;
  long *local_30;
  Value *local_28;
  Value *local_20;
  undefined8 local_18;
  long local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  lVar5 = FUN_002183c0(param_2,local_10);
  plVar9 = *(long **)(local_10 + 8);
  *(long **)(local_10 + 8) = plVar9 + 1;
  *plVar9 = lVar5;
  local_30 = plVar9;
  lVar5 = FUN_002127a0(&local_30);
  if (lVar5 == 0) {
LAB_0021f478:
    local_18 = 0;
  }
  else {
    uVar3 = FUN_0021e234(plVar9);
    if (uVar3 != 0) {
      if (param_4 == 0) {
        local_18 = 0;
      }
      else {
        local_18 = *param_3;
      }
      FUN_00223590(&local_28,&local_10,&local_18);
      if (param_4 < 2) {
        uVar8 = 0;
      }
      else {
        dVar10 = (double)QV4::Value::toInteger((Value *)(param_3 + 1));
        if (*(char *)(local_10 + 0x10) != '\0') goto LAB_0021f478;
        if ((double)uVar3 <= dVar10) goto LAB_0021f250;
        if ((dVar10 < 0.0) && (dVar10 = dVar10 + (double)uVar3, dVar10 < 0.0)) {
          dVar10 = 0.0;
        }
        uVar8 = (uint)dVar10;
      }
      if (*(char *)(*(long *)(*(long *)*plVar9 + 0x10) + 0x13) == '\t') {
        FUN_00223574(&local_20,&local_10);
        for (; uVar8 < uVar3; uVar8 = uVar8 + 1) {
          uVar6 = FUN_0022361c(plVar9,uVar8,&local_31,0);
          *(undefined8 *)local_20 = uVar6;
          if ((local_31 != '\0') &&
             (iVar4 = QV4::RuntimeHelpers::strictEqual(local_20,local_28), iVar4 != 0))
          goto LAB_0021f340;
        }
      }
      else {
        FUN_00223574(&local_20,&local_10);
        puVar7 = (undefined8 *)FUN_002127a0(&local_30);
        if ((*(undefined **)(*(long *)*puVar7 + 0x10) == &DAT_003f0a28) ||
           (((*(long *)(*plVar9 + 0x10) != 0 && (*(short *)(*(long *)(*plVar9 + 0x10) + 8) != 0)) ||
            (cVar2 = FUN_00223704(plVar9), cVar2 != '\0')))) {
          for (; uVar8 < uVar3; uVar8 = uVar8 + 1) {
            uVar6 = FUN_0022361c(plVar9,uVar8,&local_31,0);
            *(undefined8 *)local_20 = uVar6;
            if (*(char *)(local_10 + 0x10) != '\0') goto LAB_0021f478;
            if ((local_31 != '\0') &&
               (iVar4 = QV4::RuntimeHelpers::strictEqual(local_20,local_28), iVar4 != 0))
            goto LAB_0021f340;
          }
        }
        else {
          lVar5 = *(long *)(*plVar9 + 0x10);
          if (lVar5 != 0) {
            uVar1 = *(uint *)(lVar5 + 0x20);
            if (uVar3 < *(uint *)(lVar5 + 0x20)) {
              uVar1 = uVar3;
            }
            for (; uVar8 < uVar1; uVar8 = uVar8 + 1) {
              uVar3 = uVar8 + *(int *)(lVar5 + 0xc);
              if (*(uint *)(lVar5 + 0x24) <= uVar3) {
                uVar3 = uVar3 - *(uint *)(lVar5 + 0x24);
              }
              *(undefined8 *)local_20 = *(undefined8 *)(lVar5 + (ulong)uVar3 * 8 + 0x28);
              if (*(char *)(local_10 + 0x10) != '\0') goto LAB_0021f478;
              iVar4 = QV4::RuntimeHelpers::strictEqual(local_20,local_28);
              if (iVar4 != 0) goto LAB_0021f340;
            }
          }
        }
      }
    }
LAB_0021f250:
    local_18 = 0x38000ffffffff;
  }
LAB_0021f258:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return local_18;
LAB_0021f340:
  FUN_0021e120(&local_18,uVar8);
  goto LAB_0021f258;
}

