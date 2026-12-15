// 功能：QOpenGLTexture：设置 尺寸。
// rea decompile_all
// name: QOpenGLTexture::setSize
// address: 0x3bbab4
// body: available
// range: 0x3bbab4-0x3bbc5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLTexture::setSize(int, int, int) */

void __thiscall QOpenGLTexture::setSize(QOpenGLTexture *this,int param_1,int param_2,int param_3)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  long lVar4;
  char local_20 [24];
  char *local_8;
  
  lVar4 = *(long *)this;
  FUN_003b9cb0(lVar4);
  cVar3 = isStorageAllocated(this);
  if (cVar3 != '\0') {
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
    QMessageLogger::warning
              (local_20,
               "Cannot resize a texture that already has storage allocated.\nTo do so, destroy() the texture and then create() and setSize()"
              );
    return;
  }
  if (((((param_1 - 1U & param_1) != 0) || ((param_2 - 1U & param_2) != 0)) ||
      ((param_3 - 1U & param_3) != 0)) && (cVar3 = hasFeature(0x1000), cVar3 == '\0')) {
    if (*(int *)(lVar4 + 0x10) == 0x84f5) goto LAB_003bbbb4;
    FUN_003b7ca4(lVar4,0x812f);
  }
  uVar1 = *(uint *)(lVar4 + 0x10);
  if (uVar1 == 0x8c18) goto LAB_003bbc34;
  if (uVar1 < 0x8c19) {
    if (uVar1 == 0x806f) {
      *(int *)(lVar4 + 0x24) = param_1;
      *(int *)(lVar4 + 0x28) = param_2;
      *(int *)(lVar4 + 0x2c) = param_3;
      return;
    }
    if (0x806f < uVar1) {
      if (uVar1 == 0x84f5) goto LAB_003bbbb4;
      if (uVar1 != 0x8513) {
        return;
      }
LAB_003bbbd4:
      if (param_1 != param_2) {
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
        QMessageLogger::warning
                  (local_20,"QAbstractOpenGLTexture::setSize(): Cube map textures must be square");
      }
      *(int *)(lVar4 + 0x28) = param_1;
LAB_003bbc34:
      *(int *)(lVar4 + 0x24) = param_1;
      return;
    }
    if (uVar1 == 0xde0) goto LAB_003bbc34;
    bVar2 = uVar1 == 0xde1;
  }
  else {
    if (uVar1 == 0x9009) goto LAB_003bbbd4;
    if (uVar1 < 0x900a) {
      if (uVar1 != 0x8c1a) {
        if (uVar1 != 0x8c2a) {
          return;
        }
        goto LAB_003bbc34;
      }
      goto LAB_003bbbb4;
    }
    if (uVar1 == 0x9100) goto LAB_003bbbb4;
    bVar2 = uVar1 == 0x9102;
  }
  if (!bVar2) {
    return;
  }
LAB_003bbbb4:
  *(int *)(lVar4 + 0x24) = param_1;
  *(int *)(lVar4 + 0x28) = param_2;
  return;
}

