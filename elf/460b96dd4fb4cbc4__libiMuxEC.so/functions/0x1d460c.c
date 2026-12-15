// 功能：功能未能确认；可见对 Json::OurReader::skipSpaces、Json::OurReader::getNextChar 的调用。
// rea decompile_all
// name: FUN_001d460c
// address: 0x1d460c
// body: available
// range: 0x1d460c-0x1d460f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001d460c(OurReader *param_1,undefined4 *param_2)

{
  OurReader OVar1;
  undefined1 uVar2;
  char cVar3;
  
  Json::OurReader::skipSpaces(param_1);
  *(undefined8 *)(param_2 + 2) = *(undefined8 *)(param_1 + 0xd0);
  uVar2 = Json::OurReader::getNextChar(param_1);
  switch(uVar2) {
  case 0:
    *param_2 = 0;
    break;
  default:
    goto switchD_001d4678_caseD_1;
  case 0x22:
    *param_2 = 5;
    cVar3 = Json::OurReader::readString(param_1);
    goto joined_r0x001d4798;
  case 0x27:
    if (param_1[0x10c] == (OurReader)0x0) goto switchD_001d4678_caseD_2f;
    *param_2 = 5;
    cVar3 = Json::OurReader::readStringSingleQuote(param_1);
    goto joined_r0x001d4798;
  case 0x2c:
    *param_2 = 0xd;
    break;
  case 0x2d:
    cVar3 = Json::OurReader::readNumber(param_1,true);
    if (cVar3 != '\0') {
      *param_2 = 6;
      break;
    }
    OVar1 = param_1[0x10f];
    *param_2 = 0xc;
    if ((OVar1 != (OurReader)0x0) &&
       (cVar3 = Json::OurReader::match(param_1,"nfinity",7), cVar3 != '\0')) break;
    goto switchD_001d4678_caseD_1;
  case 0x2f:
switchD_001d4678_caseD_2f:
    *param_2 = 0xf;
    cVar3 = Json::OurReader::readComment(param_1);
    goto joined_r0x001d4798;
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
    *param_2 = 6;
    Json::OurReader::readNumber(param_1,false);
    break;
  case 0x3a:
    *param_2 = 0xe;
    break;
  case 0x49:
    if (param_1[0x10f] != (OurReader)0x0) {
      *param_2 = 0xb;
      cVar3 = Json::OurReader::match(param_1,"nfinity",7);
      goto joined_r0x001d4798;
    }
    goto switchD_001d4678_caseD_1;
  case 0x4e:
    if (param_1[0x10f] != (OurReader)0x0) {
      *param_2 = 10;
      cVar3 = Json::OurReader::match(param_1,"aN",2);
      goto joined_r0x001d4798;
    }
    goto switchD_001d4678_caseD_1;
  case 0x5b:
    *param_2 = 3;
    break;
  case 0x5d:
    *param_2 = 4;
    break;
  case 0x66:
    *param_2 = 8;
    cVar3 = Json::OurReader::match(param_1,"alse",4);
    goto joined_r0x001d4798;
  case 0x6e:
    *param_2 = 9;
    cVar3 = Json::OurReader::match(param_1,"ull",3);
    goto joined_r0x001d4798;
  case 0x74:
    *param_2 = 7;
    cVar3 = Json::OurReader::match(param_1,"rue",3);
joined_r0x001d4798:
    if (cVar3 != '\0') {
      *(undefined8 *)(param_2 + 4) = *(undefined8 *)(param_1 + 0xd0);
      return 1;
    }
switchD_001d4678_caseD_1:
    *param_2 = 0x10;
    break;
  case 0x7b:
    *param_2 = 1;
    break;
  case 0x7d:
    *param_2 = 2;
  }
  *(undefined8 *)(param_2 + 4) = *(undefined8 *)(param_1 + 0xd0);
  return 1;
}

