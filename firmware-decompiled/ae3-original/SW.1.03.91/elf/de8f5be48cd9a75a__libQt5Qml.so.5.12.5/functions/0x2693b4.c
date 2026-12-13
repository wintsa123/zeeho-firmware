// 功能：功能未能确认；可见对 QString::fromLatin1_helper、QV4::ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: FUN_002693b4
// address: 0x2693b4
// body: available
// range: 0x2693b4-0x26963b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002693b4(undefined8 *param_1,long *param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  ExecutionEngine *this;
  long **pplVar9;
  long *plVar10;
  long *plVar11;
  long *local_8;
  
  this = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  cVar3 = FUN_001c05cc(param_2);
  plVar11 = *(long **)(this + 8);
  if (cVar3 != '\0') {
    for (puVar5 = *(undefined8 **)(*(long *)*param_2 + 0x10); puVar5 != (undefined8 *)0x0;
        puVar5 = (undefined8 *)*puVar5) {
      if (puVar5 == (undefined8 *)&DAT_003f4ba8) {
        plVar10 = (long *)((long *)*param_2)[3];
        pplVar9 = &local_8;
        *(long **)(this + 8) = plVar11 + 1;
        local_8 = plVar10;
        cVar3 = FUN_001c05cc(pplVar9);
        if (cVar3 == '\0') goto LAB_002695e0;
        puVar5 = *(undefined8 **)(*plVar10 + 0x10);
        goto LAB_00269478;
      }
    }
  }
  local_8 = (long *)QString::fromLatin1_helper("Not a Map Iterator instance",0x1b);
  uVar8 = QV4::ExecutionEngine::throwTypeError(this,(QString *)&local_8);
  FUN_001be5ec((QString *)&local_8);
  goto LAB_00269448;
LAB_00269478:
  if (puVar5 == (undefined8 *)0x0) goto LAB_002695e0;
  if (puVar5 == (undefined8 *)&DAT_003f4968) goto LAB_002695e4;
  puVar5 = (undefined8 *)*puVar5;
  goto LAB_00269478;
LAB_002695e0:
  plVar10 = (long *)0x0;
LAB_002695e4:
  *plVar11 = (long)plVar10;
  iVar1 = *(int *)(*param_2 + 0x20);
  uVar2 = *(uint *)(*param_2 + 0x24);
  cVar3 = FUN_001c05cc(plVar11);
  if (cVar3 == '\0') {
LAB_0026962c:
    uVar8 = 1;
    local_8 = (long *)0x0;
  }
  else {
    puVar5 = *(undefined8 **)(this + 8);
    *(undefined8 **)(this + 8) = puVar5 + 2;
    *puVar5 = 0;
    puVar5[1] = 0;
    uVar4 = FUN_00269b1c(*(undefined8 *)(*plVar11 + 0x20));
    if (uVar4 <= uVar2) {
      *(undefined8 *)(*param_2 + 0x18) = 0;
      goto LAB_0026962c;
    }
    FUN_00269b24(*(undefined8 *)(*plVar11 + 0x20),uVar2,puVar5,puVar5 + 1);
    *(uint *)(*param_2 + 0x24) = uVar2 + 1;
    pplVar9 = *(long ***)(this + 8);
    *(long ***)(this + 8) = pplVar9 + 1;
    *pplVar9 = (long *)0x0;
    if (iVar1 == 0) {
      plVar10 = (long *)*puVar5;
LAB_002694cc:
      *pplVar9 = plVar10;
    }
    else {
      if (iVar1 == 1) {
        plVar10 = (long *)puVar5[1];
        goto LAB_002694cc;
      }
      plVar10 = (long *)QV4::ExecutionEngine::newArrayObject(this,0);
      *pplVar9 = plVar10;
      plVar10 = *(long **)(this + 8);
      *(long **)(this + 8) = plVar10 + 1;
      cVar3 = FUN_001c05cc(pplVar9);
      if (cVar3 == '\0') {
        plVar6 = (long *)0x0;
      }
      else {
        plVar6 = *pplVar9;
        if (*(char *)(*(long *)(*plVar6 + 0x10) + 0x13) != '\x04') {
          plVar6 = (long *)0x0;
        }
      }
      *plVar10 = (long)plVar6;
      QV4::ArrayData::realloc(plVar10,0,2,0);
      FUN_00223f0c(plVar10,0,puVar5);
      FUN_00223f0c(plVar10,1,puVar5 + 1);
      plVar10 = (long *)*plVar10;
      lVar7 = *(long *)(*plVar10 + 0x10);
      if (*(char *)(lVar7 + 0x13) == '\x04') {
        if (*(short *)(lVar7 + 10) == 0) {
          *(undefined8 *)(plVar10[1] + 0x10) = 0x3800000000002;
        }
        else {
          plVar10[*(ushort *)(lVar7 + 8)] = 0x3800000000002;
        }
      }
    }
    uVar8 = 0;
  }
  uVar8 = FUN_00230e84(this,pplVar9,uVar8);
LAB_00269448:
  *(long **)(this + 8) = plVar11;
  return uVar8;
}

