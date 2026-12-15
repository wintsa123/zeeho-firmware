// 功能：OurReader：读取 Token。
// rea decompile_all
// name: Json::OurReader::readToken
// address: 0x17e318
// body: available
// range: 0x17e318-0x17e5cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::OurReader::readToken(Json::OurReader::Token&) */

undefined8 __thiscall Json::OurReader::readToken(OurReader *this,Token *param_1)

{
  OurReader OVar1;
  undefined1 uVar2;
  char cVar3;
  undefined8 uVar4;
  
  skipSpaces(this);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(this + 0xd0);
  uVar2 = getNextChar(this);
  switch(uVar2) {
  case 0:
    *(undefined4 *)param_1 = 0;
    goto LAB_0017e3a8;
  default:
    goto switchD_0017e380_caseD_1;
  case 0x22:
    *(undefined4 *)param_1 = 5;
    cVar3 = readString(this);
    goto joined_r0x0017e4b0;
  case 0x27:
    if (this[0x114] == (OurReader)0x0) goto switchD_0017e380_caseD_2f;
    *(undefined4 *)param_1 = 5;
    cVar3 = readStringSingleQuote(this);
    goto joined_r0x0017e4b0;
  case 0x2b:
    cVar3 = readNumber(this,true);
    if (cVar3 != '\0') {
LAB_0017e5a4:
      uVar4 = 1;
      *(undefined4 *)param_1 = 6;
      break;
    }
    *(undefined4 *)param_1 = 0xb;
    OVar1 = this[0x117];
    goto joined_r0x0017e57c;
  case 0x2c:
    uVar4 = 1;
    *(undefined4 *)param_1 = 0xd;
    break;
  case 0x2d:
    cVar3 = readNumber(this,true);
    if (cVar3 != '\0') goto LAB_0017e5a4;
    *(undefined4 *)param_1 = 0xc;
    OVar1 = this[0x117];
joined_r0x0017e57c:
    if (OVar1 != (OurReader)0x0) {
      cVar3 = match(this,"nfinity",7);
      goto joined_r0x0017e4b0;
    }
    goto switchD_0017e380_caseD_1;
  case 0x2f:
switchD_0017e380_caseD_2f:
    *(undefined4 *)param_1 = 0xf;
    cVar3 = readComment(this);
    goto joined_r0x0017e4b0;
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
    *(undefined4 *)param_1 = 6;
    readNumber(this,false);
    uVar4 = 1;
    break;
  case 0x3a:
    uVar4 = 1;
    *(undefined4 *)param_1 = 0xe;
    break;
  case 0x49:
    if (this[0x117] != (OurReader)0x0) {
      *(undefined4 *)param_1 = 0xb;
      cVar3 = match(this,"nfinity",7);
      goto joined_r0x0017e4b0;
    }
    goto switchD_0017e380_caseD_1;
  case 0x4e:
    if (this[0x117] != (OurReader)0x0) {
      *(undefined4 *)param_1 = 10;
      cVar3 = match(this,"aN",2);
      goto joined_r0x0017e4b0;
    }
    goto switchD_0017e380_caseD_1;
  case 0x5b:
    uVar4 = 1;
    *(undefined4 *)param_1 = 3;
    break;
  case 0x5d:
    uVar4 = 1;
    *(undefined4 *)param_1 = 4;
    break;
  case 0x66:
    *(undefined4 *)param_1 = 8;
    cVar3 = match(this,"alse",4);
    goto joined_r0x0017e4b0;
  case 0x6e:
    *(undefined4 *)param_1 = 9;
    cVar3 = match(this,"ull",3);
    goto joined_r0x0017e4b0;
  case 0x74:
    *(undefined4 *)param_1 = 7;
    cVar3 = match(this,"rue",3);
joined_r0x0017e4b0:
    if (cVar3 != '\0') {
LAB_0017e3a8:
      *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0xd0);
      return 1;
    }
switchD_0017e380_caseD_1:
    uVar4 = 0;
    *(undefined4 *)param_1 = 0x10;
    break;
  case 0x7b:
    uVar4 = 1;
    *(undefined4 *)param_1 = 1;
    break;
  case 0x7d:
    uVar4 = 1;
    *(undefined4 *)param_1 = 2;
  }
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0xd0);
  return uVar4;
}

