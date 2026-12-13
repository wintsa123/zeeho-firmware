// 功能：Reader：读取 Token。
// rea decompile_all
// name: Json::Reader::readToken
// address: 0x111400
// body: available
// range: 0x111400-0x11158b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Reader::readToken(Json::Reader::Token&) */

undefined8 __thiscall Json::Reader::readToken(Reader *this,Token *param_1)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  
  skipSpaces(this);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(this + 0xd0);
  bVar1 = getNextChar(this);
  if (bVar1 == 0x3a) {
    uVar3 = 0xb;
    goto LAB_001114dc;
  }
  if (bVar1 < 0x3b) {
    if (bVar1 == 0x2d) {
LAB_00111524:
      *(undefined4 *)param_1 = 6;
      readNumber(this);
      goto LAB_00111534;
    }
    if (bVar1 < 0x2e) {
      if (bVar1 == 0x22) {
        *(undefined4 *)param_1 = 5;
        cVar2 = readString(this);
LAB_00111504:
        if (cVar2 != '\0') goto LAB_00111534;
      }
      else {
        if (bVar1 == 0x2c) {
          uVar3 = 10;
          goto LAB_001114dc;
        }
        if (bVar1 == 0) {
          *(undefined4 *)param_1 = 0;
          goto LAB_00111534;
        }
      }
    }
    else {
      if (bVar1 == 0x2f) {
        *(undefined4 *)param_1 = 0xc;
        cVar2 = readComment(this);
        goto LAB_00111504;
      }
      if (0x2e < bVar1) goto LAB_00111524;
    }
LAB_0011146c:
    uVar3 = 0xd;
  }
  else {
    if (bVar1 == 0x6e) {
      pcVar4 = "ull";
      iVar5 = 3;
      *(undefined4 *)param_1 = 9;
LAB_001114cc:
      cVar2 = match(this,pcVar4,iVar5);
      goto LAB_00111504;
    }
    if (bVar1 < 0x6f) {
      if (bVar1 == 0x5d) {
        uVar3 = 4;
      }
      else {
        if (bVar1 == 0x66) {
          pcVar4 = "alse";
          iVar5 = 4;
          *(undefined4 *)param_1 = 8;
          goto LAB_001114cc;
        }
        if (bVar1 != 0x5b) goto LAB_0011146c;
        uVar3 = 3;
      }
    }
    else if (bVar1 == 0x7b) {
      uVar3 = 1;
    }
    else {
      if (bVar1 != 0x7d) {
        if (bVar1 != 0x74) goto LAB_0011146c;
        pcVar4 = "rue";
        iVar5 = 3;
        *(undefined4 *)param_1 = 7;
        goto LAB_001114cc;
      }
      uVar3 = 2;
    }
  }
LAB_001114dc:
  *(undefined4 *)param_1 = uVar3;
LAB_00111534:
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0xd0);
  return 1;
}

