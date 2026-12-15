// 功能：Reader：读取 Token。
// rea decompile_all
// name: Json::Reader::readToken
// address: 0x17d2e8
// body: available
// range: 0x17d2e8-0x17d4c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Reader::readToken(Json::Reader::Token&) */

char __thiscall Json::Reader::readToken(Reader *this,Token *param_1)

{
  byte bVar1;
  char cVar2;
  
  skipSpaces(this);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(this + 0xd0);
  bVar1 = getNextChar(this);
  if (bVar1 == 0x3a) {
    cVar2 = '\x01';
    *(undefined4 *)param_1 = 0xb;
    goto LAB_0017d3c8;
  }
  if (0x3a < bVar1) {
    if (bVar1 == 0x6e) {
      *(undefined4 *)param_1 = 9;
      cVar2 = match(this,"ull",3);
    }
    else if (bVar1 < 0x6f) {
      if (bVar1 == 0x5d) {
        cVar2 = '\x01';
        *(undefined4 *)param_1 = 4;
        goto LAB_0017d3c8;
      }
      if (bVar1 != 0x66) {
        if (bVar1 == 0x5b) {
          cVar2 = '\x01';
          *(undefined4 *)param_1 = 3;
          goto LAB_0017d3c8;
        }
        goto LAB_0017d3bc;
      }
      *(undefined4 *)param_1 = 8;
      cVar2 = match(this,"alse",4);
    }
    else {
      if (bVar1 == 0x7b) {
        cVar2 = '\x01';
        *(undefined4 *)param_1 = 1;
        goto LAB_0017d3c8;
      }
      if (bVar1 == 0x7d) {
        cVar2 = '\x01';
        *(undefined4 *)param_1 = 2;
        goto LAB_0017d3c8;
      }
      if (bVar1 != 0x74) goto LAB_0017d3bc;
      *(undefined4 *)param_1 = 7;
      cVar2 = match(this,"rue",3);
    }
    goto LAB_0017d3b8;
  }
  if (bVar1 == 0x2d) {
LAB_0017d458:
    *(undefined4 *)param_1 = 6;
    readNumber(this);
    cVar2 = '\x01';
    goto LAB_0017d3c8;
  }
  if (bVar1 < 0x2e) {
    if (bVar1 == 0x22) {
      *(undefined4 *)param_1 = 5;
      cVar2 = readString(this);
LAB_0017d3b8:
      if (cVar2 != '\0') goto LAB_0017d3c8;
    }
    else {
      if (bVar1 == 0x2c) {
        cVar2 = '\x01';
        *(undefined4 *)param_1 = 10;
        goto LAB_0017d3c8;
      }
      if (bVar1 == 0) {
        cVar2 = '\x01';
        *(undefined4 *)param_1 = 0;
        goto LAB_0017d3c8;
      }
    }
  }
  else {
    if (bVar1 == 0x2f) {
      *(undefined4 *)param_1 = 0xc;
      cVar2 = readComment(this);
      goto LAB_0017d3b8;
    }
    if (0x2e < bVar1) goto LAB_0017d458;
  }
LAB_0017d3bc:
  cVar2 = '\0';
  *(undefined4 *)param_1 = 0xd;
LAB_0017d3c8:
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0xd0);
  return cVar2;
}

