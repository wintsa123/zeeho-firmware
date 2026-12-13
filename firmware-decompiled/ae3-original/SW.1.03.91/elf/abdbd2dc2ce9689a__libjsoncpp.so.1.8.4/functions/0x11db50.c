// 功能：功能未能确认；可见对 std::__cxx11::string::reserve、std::__cxx11::string::append 的调用。
// rea decompile_all
// name: FUN_0011db50
// address: 0x11db50
// body: available
// range: 0x11db50-0x11de57 inclusive
// range: 0x11dea8-0x11df0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


string * FUN_0011db50(string *param_1,byte *param_2,ulong param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  byte *pbVar6;
  string *psVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *local_40;
  undefined8 uStack_38;
  undefined1 local_30 [16];
  string asStack_20 [32];
  
  if (param_2 == (byte *)0x0) {
    FUN_0011d880(param_1,&DAT_001221d0);
    return param_1;
  }
  pbVar2 = param_2 + (param_3 & 0xffffffff);
  for (pbVar6 = param_2; pbVar6 < pbVar2; pbVar6 = pbVar6 + 1) {
    if (-1 < (char)*pbVar6) {
      local_40 = local_30;
      local_30[0] = 0;
      uStack_38 = 0;
                    /* try { // try from 0011dec4 to 0011dec7 has its CatchHandler @ 0011dea0 */
      std::__cxx11::string::reserve((ulong)&local_40);
                    /* try { // try from 0011dbf0 to 0011ddbb has its CatchHandler @ 0011dea0 */
      std::__cxx11::string::operator+=((string *)&local_40,"\"");
      goto LAB_0011dc08;
    }
  }
  FUN_0011d880(&local_40,&DAT_0012219b);
                    /* try { // try from 0011dee8 to 0011deeb has its CatchHandler @ 0011de74 */
  psVar7 = (string *)std::__cxx11::string::append((char *)&local_40);
  std::__cxx11::string::string(asStack_20,psVar7);
                    /* try { // try from 0011df04 to 0011df07 has its CatchHandler @ 0011de58 */
  psVar7 = (string *)std::__cxx11::string::append((char *)asStack_20);
  std::__cxx11::string::string(param_1,psVar7);
  std::__cxx11::string::_M_dispose();
LAB_0011dbd8:
  std::__cxx11::string::_M_dispose();
  return param_1;
LAB_0011dc08:
  if (pbVar2 == param_2) goto LAB_0011de3c;
  bVar3 = *param_2;
  uVar9 = (uint)bVar3;
  if (bVar3 == 0xc) {
    pcVar8 = "\\f";
LAB_0011dc70:
    std::__cxx11::string::operator+=((string *)&local_40,pcVar8);
  }
  else {
    uVar10 = (uint)bVar3;
    if (0xc < bVar3) {
      if (bVar3 == 0x22) {
        pcVar8 = "\\\"";
      }
      else if (bVar3 == 0x5c) {
        pcVar8 = "\\\\";
      }
      else {
        if (uVar10 != 0xd) goto LAB_0011dca8;
        pcVar8 = "\\r";
      }
      goto LAB_0011dc70;
    }
    if (uVar10 == 9) {
      pcVar8 = "\\t";
      goto LAB_0011dc70;
    }
    if (bVar3 == 10) {
      pcVar8 = "\\n";
      goto LAB_0011dc70;
    }
    if (bVar3 == 8) {
      pcVar8 = "\\b";
      goto LAB_0011dc70;
    }
LAB_0011dca8:
    if (0x7f < bVar3) {
      if (bVar3 < 0xe0) {
        if (1 < (long)pbVar2 - (long)param_2) {
          param_2 = param_2 + 1;
          uVar9 = (uVar10 & 0x1f) << 6 | *param_2 & 0x3f;
          bVar4 = 0x7e < uVar9;
          bVar5 = uVar9 == 0x7f;
LAB_0011dcd8:
          if (!bVar4 || bVar5) {
            uVar9 = 0xfffd;
          }
          goto LAB_0011dce0;
        }
      }
      else if (bVar3 < 0xf0) {
        if (2 < (long)pbVar2 - (long)param_2) {
          pbVar6 = param_2 + 1;
          param_2 = param_2 + 2;
          uVar9 = (*pbVar6 & 0x3f) << 6 | (uVar10 & 0xf) << 0xc | *param_2 & 0x3f;
          if (0x7ff < uVar9 - 0xd800) {
            bVar4 = 0x7fe < uVar9;
            bVar5 = uVar9 == 0x7ff;
            goto LAB_0011dcd8;
          }
        }
      }
      else if ((bVar3 < 0xf8) && (3 < (long)pbVar2 - (long)param_2)) {
        pbVar6 = param_2 + 2;
        pbVar1 = param_2 + 1;
        param_2 = param_2 + 3;
        uVar9 = (*pbVar6 & 0x3f) << 6 | *param_2 & 0x3f |
                (*pbVar1 & 0x3f) << 0xc | (uVar10 & 7) << 0x18;
        bVar4 = 0xfffe < uVar9;
        bVar5 = uVar9 == 0xffff;
        goto LAB_0011dcd8;
      }
      uVar9 = 0xfffd;
    }
LAB_0011dce0:
    if (uVar9 - 0x20 < 0x60) {
      std::__cxx11::string::push_back((char)(string *)&local_40);
    }
    else {
      if (uVar9 < 0x10000) {
        std::__cxx11::string::operator+=((string *)&local_40,"\\u");
        FUN_0011dac8(asStack_20,uVar9);
                    /* try { // try from 0011ddc4 to 0011ddc7 has its CatchHandler @ 0011de7c */
        std::__cxx11::string::operator+=((string *)&local_40,asStack_20);
      }
      else {
                    /* try { // try from 0011ddd8 to 0011ddeb has its CatchHandler @ 0011dea0 */
        std::__cxx11::string::operator+=((string *)&local_40,"\\u");
        FUN_0011dac8(asStack_20,(uVar9 - 0x10000 >> 10) + 0xd800);
                    /* try { // try from 0011ddf4 to 0011ddf7 has its CatchHandler @ 0011de98 */
        std::__cxx11::string::operator+=((string *)&local_40,asStack_20);
        std::__cxx11::string::_M_dispose();
                    /* try { // try from 0011de08 to 0011de1f has its CatchHandler @ 0011dea0 */
        std::__cxx11::string::operator+=((string *)&local_40,"\\u");
        FUN_0011dac8(asStack_20,(uVar9 - 0x10000 & 0x3ff) + 0xdc00);
                    /* try { // try from 0011de28 to 0011de2b has its CatchHandler @ 0011de9c */
        std::__cxx11::string::operator+=((string *)&local_40,asStack_20);
      }
      std::__cxx11::string::_M_dispose();
    }
  }
  param_2 = param_2 + 1;
  goto LAB_0011dc08;
LAB_0011de3c:
                    /* try { // try from 0011de44 to 0011de47 has its CatchHandler @ 0011dea0 */
  std::__cxx11::string::operator+=((string *)&local_40,"\"");
  std::__cxx11::string::string(param_1,(string *)&local_40);
  goto LAB_0011dbd8;
}

