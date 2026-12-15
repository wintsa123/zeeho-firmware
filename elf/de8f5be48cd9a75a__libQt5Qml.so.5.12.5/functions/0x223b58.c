// 功能：功能未能确认；可见对 QString::fromLatin1_helper、QV4::ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: FUN_00223b58
// address: 0x223b58
// body: available
// range: 0x223b58-0x223deb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00223b58(undefined8 *param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  undefined8 uVar10;
  ExecutionEngine *this;
  long *plVar11;
  long *plVar12;
  ulong *puVar13;
  ulong local_8;
  
  this = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  cVar3 = FUN_001c05cc(param_2);
  plVar11 = *(long **)(this + 8);
  if (cVar3 != '\0') {
    for (puVar5 = *(undefined8 **)(*(long *)*param_2 + 0x10); puVar5 != (undefined8 *)0x0;
        puVar5 = (undefined8 *)*puVar5) {
      if (puVar5 == (undefined8 *)&DAT_003f08a8) {
        plVar12 = (long *)((long *)*param_2)[3];
        *(long **)(this + 8) = plVar11 + 1;
        *plVar11 = (long)plVar12;
        cVar3 = FUN_001c05cc(plVar11);
        if (cVar3 == '\0') goto LAB_00223dd0;
        cVar3 = FUN_001c05cc(plVar11);
        if (cVar3 == '\0') goto LAB_00223d84;
        puVar5 = *(undefined8 **)(*plVar12 + 0x10);
        goto LAB_00223c14;
      }
    }
  }
  local_8 = QString::fromLatin1_helper("Not an Array Iterator instance",0x1e);
  uVar10 = QV4::ExecutionEngine::throwTypeError(this,(QString *)&local_8);
  FUN_001be5ec((QString *)&local_8);
  goto LAB_00223be8;
LAB_00223c14:
  if (puVar5 == (undefined8 *)0x0) goto LAB_00223d84;
  if (puVar5 == (undefined8 *)QV4::TypedArray::static_vtbl) {
    plVar12 = plVar11;
    goto LAB_00223d88;
  }
  puVar5 = (undefined8 *)*puVar5;
  goto LAB_00223c14;
LAB_00223d84:
  plVar12 = (long *)0x0;
LAB_00223d88:
  plVar9 = *(long **)(this + 8);
  uVar1 = *(uint *)(*param_2 + 0x24);
  iVar2 = *(int *)(*param_2 + 0x20);
  *(long **)(this + 8) = plVar9 + 1;
  if (plVar12 == (long *)0x0) {
    lVar8 = 0;
  }
  else {
    lVar8 = *plVar12;
  }
  *plVar9 = lVar8;
  uVar4 = (**(code **)(*(long *)(*(long *)*plVar11 + 0x10) + 0x88))(plVar11);
  if (uVar1 < uVar4) {
    *(uint *)(*param_2 + 0x24) = uVar1 + 1;
    local_8 = (ulong)uVar1 | 0x3800000000000;
    if (iVar2 == 0) {
      uVar10 = 0;
      puVar13 = &local_8;
    }
    else {
      uVar6 = (**(code **)(*(long *)(*(long *)*plVar11 + 0x10) + 0x38))(plVar11,local_8,plVar11,0);
      if (this[0x10] != (ExecutionEngine)0x0) {
        uVar10 = 0;
        goto LAB_00223be8;
      }
      if (iVar2 == 1) {
        uVar10 = 0;
        puVar13 = &local_8;
        local_8 = uVar6;
      }
      else {
        uVar7 = QV4::ExecutionEngine::newArrayObject(this,0);
        puVar13 = *(ulong **)(this + 8);
        *(ulong **)(this + 8) = puVar13 + 1;
        *puVar13 = uVar7;
        QV4::ArrayData::realloc(puVar13,0,2,0);
        FUN_00223f0c(puVar13,0,&local_8);
        local_8 = uVar6;
        FUN_00223f0c(puVar13,1,&local_8);
        plVar12 = (long *)*puVar13;
        lVar8 = *(long *)(*plVar12 + 0x10);
        if (*(char *)(lVar8 + 0x13) == '\x04') {
          if (*(short *)(lVar8 + 10) == 0) {
            *(undefined8 *)(plVar12[1] + 0x10) = 0x3800000000002;
          }
          else {
            plVar12[*(ushort *)(lVar8 + 8)] = 0x3800000000002;
          }
        }
        uVar10 = 0;
      }
    }
  }
  else {
    *(undefined8 *)(*param_2 + 0x18) = 0;
LAB_00223dd0:
    uVar10 = 1;
    local_8 = 0;
    puVar13 = &local_8;
  }
  uVar10 = FUN_00230e84(this,puVar13,uVar10);
LAB_00223be8:
  *(long **)(this + 8) = plVar11;
  return uVar10;
}

