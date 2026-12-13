// 功能：功能未能确认；可见对 QQmlType::metaObject 的调用。
// rea decompile_all
// name: FUN_002087d4
// address: 0x2087d4
// body: available
// range: 0x2087d4-0x208b73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_002087d4(long *param_1)

{
  long *plVar1;
  int iVar2;
  char cVar3;
  undefined8 *puVar4;
  long lVar5;
  QQmlType *this;
  undefined **ppuVar6;
  char *pcVar7;
  int *piVar8;
  long lVar9;
  long *plVar10;
  undefined8 uVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  long lVar15;
  long lVar16;
  undefined8 local_8;
  
  iVar13 = 0;
  iVar2 = *(int *)(*(long *)param_1[3] + 4);
  do {
    if (iVar2 <= iVar13) {
      plVar1 = param_1 + 5;
      lVar5 = 0;
      do {
        lVar9 = param_1[4];
        if (*(int *)(lVar9 + 4) <= (int)lVar5) {
          FUN_00209abc(plVar1);
          FUN_00209604(param_1 + 6,0);
          FUN_00208330(param_1,0);
          FUN_00209518(*(long *)(*(long *)param_1[3] + *(long *)(*(long *)param_1[3] + 0x10)) + 0x40
                       ,param_1[2],plVar1);
          cVar3 = FUN_00208530(param_1,0);
          if (cVar3 == '\0') {
            return '\0';
          }
          lVar5 = param_1[7];
          param_1[7] = (long)&QArrayData::shared_null;
          local_8 = *(undefined8 *)(*param_1 + 0x48);
          *(long *)(*param_1 + 0x48) = lVar5;
          FUN_00209394(&local_8);
          lVar5 = *param_1;
          if (param_1[4] == *(long *)(lVar5 + 0x40)) {
            return cVar3;
          }
          FUN_001eda70(&local_8,param_1 + 4);
          uVar11 = *(undefined8 *)(lVar5 + 0x40);
          *(undefined8 *)(lVar5 + 0x40) = local_8;
          local_8 = uVar11;
          FUN_001ec430(&local_8);
          return cVar3;
        }
        lVar15 = lVar5 * 4;
        plVar10 = (long *)FUN_0020941c(param_1[3],
                                       *(undefined4 *)(lVar9 + lVar15 + *(long *)(lVar9 + 0x10)));
        lVar9 = *plVar10;
        lVar16 = **(long **)(lVar9 + 0x70);
        FUN_00209abc(plVar1);
        FUN_00209604(param_1 + 6,0);
        cVar3 = FUN_00208330(param_1,*(undefined4 *)(lVar16 + 8));
        if (cVar3 == '\0') {
          return '\0';
        }
        lVar5 = lVar5 + 1;
        FUN_00209518(lVar9 + 0x40,param_1[2],plVar1);
        cVar3 = FUN_00208530(param_1,*(undefined4 *)
                                      (param_1[4] + lVar15 + *(long *)(param_1[4] + 0x10)));
      } while (cVar3 != '\0');
      return '\0';
    }
    puVar4 = (undefined8 *)FUN_0020941c(param_1[3],iVar13);
    piVar12 = (int *)*puVar4;
    lVar5 = FUN_002091d0(param_1 + 7,iVar13);
    if (*piVar12 == 0) {
LAB_00208848:
      if (lVar5 != 0) {
        FUN_002063b4(param_1,piVar12,lVar5);
      }
    }
    else {
      this = (QQmlType *)FUN_002097c0(param_1);
      ppuVar6 = (undefined **)QQmlType::metaObject(this);
      if (ppuVar6 != &QQmlComponent::staticMetaObject) goto LAB_00208848;
      piVar12[5] = piVar12[5] | 1;
      if (0 < *(int *)(*(long *)(piVar12 + 0x1e) + 0x10)) {
        pcVar7 = "Component objects cannot declare new functions.";
LAB_002088ac:
        FUN_00209270(&local_8,pcVar7,0,0xffffffff);
        FUN_0020a640(param_1,piVar12 + 6,&local_8);
LAB_002088c4:
        FUN_001be5ec(&local_8);
        return '\0';
      }
      if ((0 < *(int *)(*(long *)(piVar12 + 0x14) + 0x10)) ||
         (0 < *(int *)(*(long *)(piVar12 + 0x16) + 0x10))) {
        pcVar7 = "Component objects cannot declare new properties.";
        goto LAB_002088ac;
      }
      if (0 < *(int *)(*(long *)(piVar12 + 0x1a) + 0x10)) {
        pcVar7 = "Component objects cannot declare new signals.";
        goto LAB_002088ac;
      }
      if (*(int *)(*(undefined8 **)(piVar12 + 0x1c) + 2) == 0) {
        pcVar7 = "Cannot create empty component specification";
        goto LAB_002088ac;
      }
      piVar14 = (int *)**(undefined8 **)(piVar12 + 0x1c);
      for (piVar8 = piVar14; piVar8 != (int *)0x0; piVar8 = *(int **)(piVar8 + 8)) {
        if (*piVar8 != 0) {
          FUN_00209270(&local_8,"Component elements may not contain properties other than id",0,
                       0xffffffff);
          FUN_0020a640(param_1,piVar14 + 4,&local_8);
          goto LAB_002088c4;
        }
      }
      if ((*(long *)(piVar14 + 8) != 0) || (*(short *)((long)piVar14 + 6) != 7)) {
        pcVar7 = "Invalid component body specification";
        goto LAB_002088ac;
      }
      if (iVar13 != 0) {
        local_8 = CONCAT44(local_8._4_4_,iVar13);
        FUN_001ed9b8(param_1 + 4,&local_8);
      }
    }
    iVar13 = iVar13 + 1;
  } while( true );
}

