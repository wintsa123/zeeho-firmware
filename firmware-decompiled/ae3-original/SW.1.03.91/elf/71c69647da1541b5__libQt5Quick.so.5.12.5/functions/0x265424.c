// 功能：功能未能确认；可见对 QElapsedTimer::start、QOpenGLContext::format 的调用。
// rea decompile_all
// name: FUN_00265424
// address: 0x265424
// body: available
// range: 0x265424-0x265657 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00265424(long param_1,long *param_2)

{
  long *plVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  char *pcVar11;
  long *plVar12;
  code *pcVar13;
  undefined8 local_28;
  long local_20 [4];
  
  local_28 = (**(code **)(*param_2 + 0x10))(param_2);
  local_20[0] = 0;
  puVar4 = (undefined4 *)FUN_0026c438(param_1 + 0x18,&local_28,(QSurfaceFormat *)local_20);
  if (puVar4 == (undefined4 *)0x0) {
    lVar5 = FUN_00278994();
    cVar2 = FUN_0026c2a4(lVar5 + 0x10);
    if (cVar2 != '\0') {
      QElapsedTimer::start();
    }
    plVar6 = (long *)(**(code **)(*param_2 + 0x18))(param_2);
    plVar1 = plVar6 + 1;
    QOpenGLContext::format();
    uVar3 = QSurfaceFormat::profile();
    QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)local_20);
    lVar7 = (**(code **)(*plVar6 + 0x28))(plVar6);
    for (lVar5 = 0; pcVar11 = *(char **)(lVar7 + lVar5 * 8), pcVar11 != (char *)0x0;
        lVar5 = lVar5 + 1) {
      if (*pcVar11 != '\0') {
        QOpenGLShaderProgram::bindAttributeLocation((char *)plVar1,(int)pcVar11);
      }
    }
    QOpenGLShaderProgram::bindAttributeLocation((char *)plVar1,0x3cbf92);
    plVar12 = *(long **)(param_1 + 0x30);
    pcVar13 = *(code **)(*plVar12 + 0xc0);
    uVar8 = (**(code **)(*plVar6 + 0x40))(plVar6);
    FUN_0026edb4((QSurfaceFormat *)local_20,uVar8,uVar3);
    (*pcVar13)(plVar12,plVar6,param_2,local_20[0] + *(long *)(local_20[0] + 0x10),0);
    FUN_0021778c((QSurfaceFormat *)local_20);
    (**(code **)(**(long **)(param_1 + 0x30) + 200))(*(long **)(param_1 + 0x30),plVar6);
    cVar2 = QOpenGLShaderProgram::isLinked();
    if (cVar2 != '\0') {
      puVar4 = operator_new(0x18);
      puVar4[1] = (int)lVar5;
      *(long **)(puVar4 + 2) = plVar6;
      uVar3 = QOpenGLShaderProgram::uniformLocation((char *)plVar1);
      *puVar4 = uVar3;
      puVar4[4] = 0;
      lVar5 = FUN_00278994();
      cVar2 = FUN_0026c2a4(lVar5 + 0x10);
      if (cVar2 != '\0') {
        lVar5 = FUN_00278994();
        local_20[3] = *(undefined8 *)(lVar5 + 8);
        local_20[0] = 2;
        local_20[1] = 0;
        local_20[2] = 0;
        uVar9 = QElapsedTimer::elapsed();
        QMessageLogger::debug((char *)local_20,"shader compiled in %dms",uVar9 & 0xffffffff);
      }
      puVar10 = (undefined8 *)FUN_0026c4a0(param_1 + 0x18,&local_28);
      *puVar10 = puVar4;
    }
  }
  return puVar4;
}

