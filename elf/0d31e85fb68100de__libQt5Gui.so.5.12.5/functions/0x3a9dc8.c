// 功能：QOpenGLEngineShaderManager：读取 UniformLocation。
// rea decompile_all
// name: QOpenGLEngineShaderManager::getUniformLocation
// address: 0x3a9dc8
// body: available
// range: 0x3a9dc8-0x3a9f33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLEngineShaderManager::getUniformLocation(QOpenGLEngineShaderManager::Uniform) */

undefined4 __thiscall
QOpenGLEngineShaderManager::getUniformLocation(QOpenGLEngineShaderManager *this,uint param_2)

{
  char cVar1;
  undefined4 uVar2;
  long lVar3;
  void *pvVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined1 auStack_1d8 [472];
  
  lVar9 = *(long *)(this + 0x98);
  if (lVar9 == 0) {
    uVar2 = 0;
  }
  else {
    if (*(int *)(*(long *)(lVar9 + 0x28) + 4) == 0) {
      uVar5 = *(uint *)(*(long *)(lVar9 + 0x28) + 8) & 0x7fffffff;
      if (uVar5 < 0x12) {
        uVar7 = 8;
        uVar5 = 0x12;
      }
      else {
        uVar7 = 0;
      }
      FUN_0023f430(lVar9 + 0x28,0x12,uVar5,uVar7);
      lVar8 = *(long *)(lVar9 + 0x28);
      if (*(int *)(lVar8 + 4) != 0) {
        lVar3 = *(long *)(lVar8 + 0x10);
        puVar6 = (undefined4 *)(lVar8 + lVar3 + (long)*(int *)(lVar8 + 4) * 4);
        while ((undefined4 *)(lVar8 + lVar3) != puVar6) {
          puVar6 = puVar6 + -1;
          *puVar6 = 0xffffffff;
        }
      }
    }
    pvVar4 = memcpy(auStack_1d8,"imageTexture",0x1d4);
    uVar10 = -(ulong)(param_2 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_2 << 2;
    if (*(int *)(*(long *)(lVar9 + 0x28) + uVar10 + *(long *)(*(long *)(lVar9 + 0x28) + 0x10)) == -1
       ) {
      uVar2 = QOpenGLShaderProgram::uniformLocation
                        (*(QOpenGLShaderProgram **)(*(long *)(this + 0x98) + 0x20),
                         (char *)((long)pvVar4 + (long)(int)param_2 * 0x1a));
      cVar1 = FUN_001f4c20(*(undefined8 *)(lVar9 + 0x28));
      if (cVar1 != '\0') {
        uVar5 = *(uint *)(*(long *)(lVar9 + 0x28) + 8);
        if ((uVar5 & 0x7fffffff) == 0) {
          uVar7 = FUN_0023f310(0,2);
          *(undefined8 *)(lVar9 + 0x28) = uVar7;
        }
        else {
          FUN_0023f430(lVar9 + 0x28,*(undefined4 *)(*(long *)(lVar9 + 0x28) + 4),uVar5 & 0x7fffffff,
                       0);
        }
      }
      *(undefined4 *)(*(long *)(lVar9 + 0x28) + uVar10 + *(long *)(*(long *)(lVar9 + 0x28) + 0x10))
           = uVar2;
    }
    uVar2 = *(undefined4 *)
             (*(long *)(lVar9 + 0x28) + uVar10 + *(long *)(*(long *)(lVar9 + 0x28) + 0x10));
  }
  return uVar2;
}

