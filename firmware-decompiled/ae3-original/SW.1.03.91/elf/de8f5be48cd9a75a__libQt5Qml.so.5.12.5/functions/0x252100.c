// 功能：功能未能确认；可见对 QString::fromLatin1_helper、QV4::ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: FUN_00252100
// address: 0x252100
// body: available
// range: 0x252100-0x252333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00252100(undefined8 *param_1,long *param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  ExecutionEngine *this;
  long *plVar8;
  long **pplVar9;
  long **pplVar10;
  long *plVar11;
  long *local_8;
  
  this = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  cVar3 = FUN_001c05cc(param_2);
  plVar11 = *(long **)(this + 8);
  if (cVar3 != '\0') {
    for (puVar5 = *(undefined8 **)(*(long *)*param_2 + 0x10); puVar5 != (undefined8 *)0x0;
        puVar5 = (undefined8 *)*puVar5) {
      if (puVar5 == (undefined8 *)&DAT_003f3b98) {
        plVar8 = (long *)((long *)*param_2)[3];
        *(long **)(this + 8) = plVar11 + 1;
        local_8 = plVar8;
        cVar3 = FUN_001c05cc(&local_8);
        if (cVar3 == '\0') goto LAB_002522d8;
        puVar5 = *(undefined8 **)(*plVar8 + 0x10);
        goto LAB_002521c4;
      }
    }
  }
  local_8 = (long *)QString::fromLatin1_helper("Not a Set Iterator instance",0x1b);
  uVar7 = QV4::ExecutionEngine::throwTypeError(this,(QString *)&local_8);
  FUN_001be5ec((QString *)&local_8);
  goto LAB_00252194;
LAB_002521c4:
  if (puVar5 == (undefined8 *)0x0) goto LAB_002522d8;
  if (puVar5 == (undefined8 *)&DAT_003f3958) goto LAB_002522dc;
  puVar5 = (undefined8 *)*puVar5;
  goto LAB_002521c4;
LAB_002522d8:
  plVar8 = (long *)0x0;
LAB_002522dc:
  *plVar11 = (long)plVar8;
  iVar1 = *(int *)(*param_2 + 0x20);
  uVar2 = *(uint *)(*param_2 + 0x24);
  cVar3 = FUN_001c05cc(plVar11);
  if (cVar3 == '\0') {
LAB_00252324:
    uVar7 = 1;
    local_8 = (long *)0x0;
    pplVar9 = &local_8;
  }
  else {
    pplVar9 = *(long ***)(this + 8);
    *(long ***)(this + 8) = pplVar9 + 2;
    *pplVar9 = (long *)0x0;
    pplVar9[1] = (long *)0x0;
    uVar4 = FUN_00269b1c(*(undefined8 *)(*plVar11 + 0x18));
    if (uVar4 <= uVar2) {
      *(undefined8 *)(*param_2 + 0x18) = 0;
      goto LAB_00252324;
    }
    FUN_00269b24(*(undefined8 *)(*plVar11 + 0x18),uVar2,pplVar9,pplVar9 + 1);
    *(uint *)(*param_2 + 0x24) = uVar2 + 1;
    if (iVar1 == 2) {
      plVar8 = (long *)QV4::ExecutionEngine::newArrayObject(this,0);
      pplVar10 = *(long ***)(this + 8);
      *(long ***)(this + 8) = pplVar10 + 1;
      *pplVar10 = plVar8;
      QV4::ArrayData::realloc(pplVar10,0,2,0);
      FUN_00223f0c(pplVar10,0,pplVar9);
      FUN_00223f0c(pplVar10,1,pplVar9);
      plVar8 = *pplVar10;
      lVar6 = *(long *)(*plVar8 + 0x10);
      if (*(char *)(lVar6 + 0x13) == '\x04') {
        if (*(short *)(lVar6 + 10) == 0) {
          *(undefined8 *)(plVar8[1] + 0x10) = 0x3800000000002;
        }
        else {
          plVar8[*(ushort *)(lVar6 + 8)] = 0x3800000000002;
        }
      }
      uVar7 = 0;
      pplVar9 = pplVar10;
    }
    else {
      uVar7 = 0;
    }
  }
  uVar7 = FUN_00230e84(this,pplVar9,uVar7);
LAB_00252194:
  *(long **)(this + 8) = plVar11;
  return uVar7;
}

