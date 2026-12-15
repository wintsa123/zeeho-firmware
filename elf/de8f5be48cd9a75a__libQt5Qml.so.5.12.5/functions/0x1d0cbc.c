// 功能：功能未能确认；可见对 scanToken 的调用。
// rea decompile_all
// name: QQmlJS::Lexer::lex
// address: 0x1d0cbc
// body: available
// range: 0x1d0cbc-0x1d0f1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlJS::Lexer::lex() */

void __thiscall QQmlJS::Lexer::lex(Lexer *this)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(this + 0x8c);
LAB_001d0cd0:
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  iVar3 = scanToken(this);
  this[0x9e] = (Lexer)0x0;
  this[0xa1] = (Lexer)0x0;
  *(int *)(this + 0x8c) = iVar3;
  *(int *)(this + 0x90) = (int)(*(long *)(this + 0x40) - *(long *)(this + 0x50) >> 1) + -1;
  this[0xa0] = (Lexer)(iVar4 == 0x37);
  if (iVar3 != 0x36) {
    if (0x36 < iVar3) {
      if (iVar3 == 0x49) {
LAB_001d0d3c:
        this[0x9e] = (Lexer)0x1;
        goto LAB_001d0e48;
      }
      if (0x49 < iVar3) {
        if (iVar3 < 0x51) {
          if (0x4e < iVar3) goto LAB_001d0eb4;
          if (iVar3 == 0x4a) goto LAB_001d0e1c;
        }
        else {
          bVar2 = iVar3 == 0x60;
LAB_001d0d38:
          if (bVar2) goto LAB_001d0d3c;
        }
        goto LAB_001d0d5c;
      }
      if (iVar3 == 0x3b) goto LAB_001d0d3c;
      if (iVar3 == 0x3d) goto LAB_001d0e1c;
      if (iVar3 != 0x37) goto LAB_001d0d5c;
      if (0 < *(int *)(this + 0x80)) {
        *(int *)(this + 0x80) = *(int *)(this + 0x80) + -1;
      }
      if (*(int *)(this + 0x80) != 0) {
LAB_001d0e48:
        if (*(int *)(this + 0x70) == 1) {
          if (iVar3 == 0x3c) {
            iVar4 = *(int *)(this + 0x74);
            *(int *)(this + 0x74) = iVar4 + -1;
            if (iVar4 + -1 == 0) {
              *(undefined4 *)(this + 0x70) = 2;
            }
          }
          else if (iVar3 == 0x24) {
            *(int *)(this + 0x74) = *(int *)(this + 0x74) + 1;
          }
        }
        else if ((*(int *)(this + 0x70) == 2) && (iVar3 != 0xe && iVar3 != 0x10)) {
          *(undefined4 *)(this + 0x70) = 0;
        }
        return;
      }
      goto LAB_001d0cd0;
    }
    if (iVar3 == 0xe) {
LAB_001d0ec0:
      *(undefined4 *)(this + 0x70) = 2;
      goto LAB_001d0e48;
    }
    if (iVar3 < 0xf) {
      if (iVar3 != 7) {
        if (iVar3 != 9) {
          bVar2 = iVar3 == 4;
          goto LAB_001d0d38;
        }
        goto LAB_001d0d3c;
      }
      goto LAB_001d0e1c;
    }
    if (iVar3 == 0x15) {
LAB_001d0eb4:
      *(undefined4 *)(this + 0x70) = 1;
      *(undefined4 *)(this + 0x74) = 0;
      goto LAB_001d0e48;
    }
    if (iVar3 < 0x16) {
      if (iVar3 == 0x10) goto LAB_001d0ec0;
    }
    else {
      if (iVar3 == 0x1e) goto LAB_001d0eb4;
      if (iVar3 == 0x21) {
        if (0 < *(int *)(this + 0x80)) {
          *(int *)(this + 0x80) = *(int *)(this + 0x80) + 1;
        }
        goto LAB_001d0e1c;
      }
    }
LAB_001d0d5c:
    if (iVar3 < 0x2a) {
      if (iVar3 < 0x25) {
        if (iVar3 < 0x14) {
          if (0x10 < iVar3) goto LAB_001d0e1c;
          if (iVar3 < 1) goto LAB_001d0e48;
          if (3 < iVar3) {
            iVar4 = iVar3 + -0xc;
            goto LAB_001d0d90;
          }
        }
        else {
          if (iVar3 < 0x17) goto LAB_001d0e48;
          if (0x1c < iVar3) {
            bVar2 = iVar3 == 0x23;
LAB_001d0e44:
            if (!bVar2) goto LAB_001d0e48;
          }
        }
      }
    }
    else if (iVar3 < 0x3c) {
      if (iVar3 < 0x39) {
        if (iVar3 < 0x2d) goto LAB_001d0e48;
        if (0x2e < iVar3) {
          bVar1 = 3 < iVar3 - 0x30U;
          bVar2 = iVar3 - 0x30U == 4;
          goto LAB_001d0e90;
        }
      }
    }
    else if (iVar3 != 0x42) {
      if (iVar3 < 0x43) {
        bVar2 = iVar3 == 0x3f;
        goto LAB_001d0e44;
      }
      iVar4 = iVar3 + -0x51;
LAB_001d0d90:
      bVar1 = iVar4 != 0;
      bVar2 = iVar4 == 1;
LAB_001d0e90:
      if (bVar1 && !bVar2) goto LAB_001d0e48;
    }
  }
LAB_001d0e1c:
  this[0xa1] = (Lexer)0x1;
  goto LAB_001d0e48;
}

