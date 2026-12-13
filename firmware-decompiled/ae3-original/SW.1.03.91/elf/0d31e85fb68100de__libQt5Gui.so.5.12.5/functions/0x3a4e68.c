// 功能：功能未能确认；可见对 operator_new__、QObject::objectName 的调用。
// rea decompile_all
// name: QOpenGLShaderProgram::link
// address: 0x3a4e68
// body: available
// range: 0x3a4e68-0x3a50f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLShaderProgram::link() */

undefined1 __thiscall QOpenGLShaderProgram::link(QOpenGLShaderProgram *this)

{
  int iVar1;
  bool bVar2;
  undefined1 uVar3;
  void *pvVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  int local_40;
  undefined1 auStack_3c [4];
  long local_38;
  long local_30;
  long local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *pcStack_8;
  
  lVar8 = *(long *)(this + 8);
  if ((*(long *)(lVar8 + 0x70) == 0) ||
     (iVar1 = *(int *)(*(long *)(lVar8 + 0x70) + 0x10), iVar1 == 0)) {
    return 0;
  }
  bVar2 = *(int *)(*(long *)(lVar8 + 0x88) + 8) != *(int *)(*(long *)(lVar8 + 0x88) + 0xc);
  if (*(char *)(lVar8 + 0xa8) == '\0') {
    if (bVar2) goto LAB_003a4ee8;
    if (*(int *)(*(long *)(lVar8 + 0xa0) + 4) != 0) {
      uVar3 = FUN_003a4c10(lVar8);
      return uVar3;
    }
  }
  else if (bVar2) goto LAB_003a4ee8;
  local_40 = 0;
  (**(code **)(**(long **)(lVar8 + 0x98) + 0x2a8))(iVar1,0x8b82);
  *(bool *)(lVar8 + 0x78) = local_40 != 0;
  if (local_40 != 0) {
    return 1;
  }
LAB_003a4ee8:
  (**(code **)(**(long **)(lVar8 + 0x98) + 0x338))(iVar1);
  local_40 = 0;
  (**(code **)(**(long **)(lVar8 + 0x98) + 0x2a8))(iVar1,0x8b82,&local_40);
  *(bool *)(lVar8 + 0x78) = local_40 != 0;
  local_40 = 0;
  (**(code **)(**(long **)(lVar8 + 0x98) + 0x2a8))(iVar1,0x8b84,&local_40);
  local_20 = *(undefined8 *)(lVar8 + 0x80);
  *(undefined8 **)(lVar8 + 0x80) = &QArrayData::shared_null;
  FUN_001f37ac(&local_20);
  if (1 < local_40) {
    pvVar4 = operator_new__((long)local_40);
    (**(code **)(**(long **)(lVar8 + 0x98) + 0x2b0))(iVar1,local_40,auStack_3c,pvVar4);
    FUN_00220528(&local_20,pvVar4,0xffffffff);
    uVar5 = *(undefined8 *)(lVar8 + 0x80);
    *(undefined8 *)(lVar8 + 0x80) = local_20;
    local_20 = uVar5;
    FUN_001f37ac(&local_20);
    if ((*(char *)(lVar8 + 0x78) == '\0') && (*(char *)(lVar8 + 0xa8) == '\0')) {
      QObject::objectName();
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      pcStack_8 = "default";
      if (*(int *)(local_38 + 4) == 0) {
        local_28 = *(long *)(lVar8 + 0x80);
        FUN_001f36c8();
        uVar5 = QString::utf16();
        QMessageLogger::warning((char *)&local_20,"QOpenGLShader::link: %ls",uVar5);
        plVar6 = &local_28;
      }
      else {
        plVar6 = &local_30;
        local_30 = local_38;
        FUN_001f36c8();
        uVar5 = QString::utf16();
        local_28 = *(long *)(lVar8 + 0x80);
        FUN_001f36c8();
        uVar7 = QString::utf16();
        QMessageLogger::warning((char *)&local_20,"QOpenGLShader::link[%ls]: %ls",uVar5,uVar7);
        FUN_001f37ac(&local_28);
      }
      FUN_001f37ac(plVar6);
      FUN_001f37ac(&local_38);
    }
    operator_delete__(pvVar4);
  }
  return *(undefined1 *)(lVar8 + 0x78);
}

