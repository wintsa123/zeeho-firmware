// 功能：功能未能确认；可见对 QOpenGLContext::functions、QOpenGLFunctions::hasOpenGLFeature 的调用。
// rea decompile_all
// name: FUN_003ab5a4
// address: 0x3ab5a4
// body: available
// range: 0x3ab5a4-0x3ab767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003ab5a4(long param_1)

{
  char cVar1;
  QOpenGLFunctions *pQVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  char local_20 [24];
  char *local_8;
  
  pQVar2 = (QOpenGLFunctions *)QOpenGLContext::functions(*(QOpenGLContext **)(param_1 + 0x228));
  cVar1 = QOpenGLFunctions::hasOpenGLFeature(pQVar2,0x20000);
  if (cVar1 == '\0') {
    lVar3 = FUN_003b0e98(*(undefined8 *)(param_1 + 0x208));
    if (*(int *)(lVar3 + 0x1bc) < 0xd) goto LAB_003ab610;
LAB_003ab658:
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    local_8 = "default";
    QMessageLogger::warning(local_20,"Unsupported composition mode");
    goto LAB_003ab690;
  }
  lVar3 = FUN_003b0e98(*(undefined8 *)(param_1 + 0x208));
  pQVar2 = (QOpenGLFunctions *)(param_1 + 0x200);
  if (*(int *)(lVar3 + 0x1bc) < 0xd) {
    QOpenGLFunctions::glDisable(pQVar2,0x9285);
    QOpenGLFunctions::glBlendEquation(pQVar2,0x8006);
  }
  else {
    QOpenGLFunctions::glEnable(pQVar2,0x9285);
  }
  lVar3 = FUN_003b0e98(*(undefined8 *)(param_1 + 0x208));
  QOpenGLEngineShaderManager::setCompositionMode
            (*(QOpenGLEngineShaderManager **)(param_1 + 0x210),*(undefined4 *)(lVar3 + 0x1bc));
LAB_003ab610:
  lVar3 = FUN_003b0e98(*(undefined8 *)(param_1 + 0x208));
  if (0x17 < *(uint *)(lVar3 + 0x1bc)) goto LAB_003ab658;
  switch(*(uint *)(lVar3 + 0x1bc)) {
  case 0:
    uVar5 = 0x303;
    goto LAB_003ab688;
  case 1:
    uVar5 = 1;
    goto LAB_003ab6a4;
  case 2:
    uVar5 = 0;
    goto LAB_003ab6b0;
  case 3:
    uVar5 = 0;
    goto LAB_003ab688;
  case 4:
    uVar5 = 1;
    goto LAB_003ab6b0;
  case 5:
    uVar5 = 0;
    goto LAB_003ab6cc;
  case 6:
    uVar5 = 0x302;
    goto LAB_003ab6b0;
  case 7:
    uVar5 = 0;
    goto LAB_003ab6a4;
  case 8:
    uVar5 = 0x303;
LAB_003ab6b0:
    uVar4 = 0;
    goto LAB_003ab68c;
  case 9:
    uVar5 = 0x303;
LAB_003ab6cc:
    uVar4 = 0x304;
    goto LAB_003ab68c;
  case 10:
    uVar5 = 0x302;
    goto LAB_003ab6a4;
  case 0xb:
    uVar5 = 0x303;
LAB_003ab6a4:
    uVar4 = 0x305;
LAB_003ab68c:
    QOpenGLFunctions::glBlendFunc((QOpenGLFunctions *)(param_1 + 0x200),uVar4,uVar5);
    goto LAB_003ab690;
  case 0xc:
    uVar5 = 1;
LAB_003ab688:
    uVar4 = 1;
    goto LAB_003ab68c;
  case 0xd:
    uVar5 = 0x9294;
    break;
  case 0xe:
    uVar5 = 0x9295;
    break;
  case 0xf:
    uVar5 = 0x9296;
    break;
  case 0x10:
    uVar5 = 0x9297;
    break;
  case 0x11:
    uVar5 = 0x9298;
    break;
  case 0x12:
    uVar5 = 0x9299;
    break;
  case 0x13:
    uVar5 = 0x929a;
    break;
  case 0x14:
    uVar5 = 0x929b;
    break;
  case 0x15:
    uVar5 = 0x929c;
    break;
  case 0x16:
    uVar5 = 0x929e;
    break;
  case 0x17:
    uVar5 = 0x92a0;
  }
  QOpenGLFunctions::glBlendEquation((QOpenGLFunctions *)(param_1 + 0x200),uVar5);
LAB_003ab690:
  *(undefined1 *)(param_1 + 0x23c) = 0;
  return;
}

