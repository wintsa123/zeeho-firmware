// 功能：功能未能确认；可见对 QMessageLogger::warning 的调用。
// rea decompile_all
// name: FUN_003b7dfc
// address: 0x3b7dfc
// body: available
// range: 0x3b7dfc-0x3b7f33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b7dfc(long param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  char local_20 [24];
  char *local_8;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  if (uVar1 == 0x8c18) {
LAB_003b7eb0:
    if (param_2 != 0x2803) {
LAB_003b7ebc:
      if (param_2 != 0x8072) goto LAB_003b7ec8;
    }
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
              (local_20,"QOpenGLTexture::setWrapMode() direction not valid for this texture target")
    ;
  }
  else {
    if (uVar1 < 0x8c19) {
      if (uVar1 != 0x806f) {
        if (uVar1 < 0x8070) {
          if (uVar1 == 0xde0) goto LAB_003b7eb0;
          bVar2 = uVar1 == 0xde1;
        }
        else {
          if (uVar1 == 0x84f5) goto LAB_003b7e40;
          uVar3 = 0x8513;
LAB_003b7e64:
          bVar2 = uVar1 == uVar3;
        }
        if (!bVar2) {
          return;
        }
        goto LAB_003b7e40;
      }
      if (param_2 == 0x2803) goto LAB_003b7e4c;
      if (param_2 == 0x8072) {
        *(undefined4 *)(param_1 + 0x80) = param_3;
        goto LAB_003b7ed8;
      }
LAB_003b7ec8:
      if (param_2 != 0x2802) {
        return;
      }
      *(undefined4 *)(param_1 + 0x78) = param_3;
    }
    else {
      if (uVar1 != 0x9009) {
        if (uVar1 < 0x900a) {
          if (uVar1 != 0x8c1a) {
            if (uVar1 != 0x8c2a) {
              return;
            }
            goto LAB_003b7eb0;
          }
        }
        else if (uVar1 != 0x9100) {
          uVar3 = 0x9102;
          goto LAB_003b7e64;
        }
      }
LAB_003b7e40:
      if (param_2 != 0x2803) goto LAB_003b7ebc;
LAB_003b7e4c:
      *(undefined4 *)(param_1 + 0x7c) = param_3;
    }
LAB_003b7ed8:
    FUN_003bc0c8(*(undefined8 *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0x18),uVar1,
                 *(undefined4 *)(param_1 + 0x14));
  }
  return;
}

