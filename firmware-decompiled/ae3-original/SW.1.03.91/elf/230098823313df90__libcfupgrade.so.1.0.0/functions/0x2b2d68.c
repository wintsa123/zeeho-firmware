// 功能：功能未能确认；可见对 std::__cxx11::string::string、std::__cxx11::string::empty 的调用。
// rea decompile_all
// name: mmi::upgrade::UpgradeUtils::mkdir_p
// address: 0x2b2d68
// body: available
// range: 0x2b2d68-0x2b2f13 inclusive
// range: 0x2b2f38-0x2b2f43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeUtils::mkdir_p(std::__cxx11::string const&, unsigned int) */

undefined8 mmi::upgrade::UpgradeUtils::mkdir_p(string *param_1,uint param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  undefined8 uVar6;
  string asStack_68 [32];
  string asStack_48 [32];
  string asStack_28 [32];
  ulong local_8;
  
  std::__cxx11::string::string(asStack_48);
                    /* try { // try from 002b2d8c to 002b2d8f has its CatchHandler @ 002b2f24 */
  std::__cxx11::string::string(asStack_68,param_1);
  cVar2 = std::__cxx11::string::empty(asStack_68);
  if ((cVar2 == '\x01') || (pcVar4 = (char *)std::__cxx11::string::back(asStack_68), *pcVar4 != '/')
     ) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::string::pop_back(asStack_68);
  }
  local_8 = 0;
  do {
    do {
      local_8 = std::__cxx11::string::find_first_of(asStack_68,'/',local_8);
      if (local_8 == 0xffffffffffffffff) {
        cVar2 = std::__cxx11::string::empty(asStack_68);
        if (cVar2 != '\x01') {
          pcVar4 = (char *)std::__cxx11::string::c_str(asStack_68);
          iVar3 = mkdir(pcVar4,param_2);
          if ((iVar3 != 0) && (piVar5 = __errno_location(), *piVar5 != 0x11)) {
            uVar6 = 0;
            goto LAB_002b2efc;
          }
        }
        uVar6 = 1;
        goto LAB_002b2efc;
      }
      local_8 = local_8 + 1;
                    /* try { // try from 002b2e30 to 002b2e33 has its CatchHandler @ 002b2f14 */
      std::__cxx11::string::substr((ulong)asStack_68,0);
      std::__cxx11::string::operator=(asStack_48,asStack_28);
      std::__cxx11::string::~string(asStack_28);
      cVar2 = std::__cxx11::string::empty(asStack_48);
    } while (cVar2 != '\0');
    pcVar4 = (char *)std::__cxx11::string::c_str(asStack_48);
    iVar3 = mkdir(pcVar4,param_2);
  } while ((iVar3 == 0) || (piVar5 = __errno_location(), *piVar5 == 0x11));
  uVar6 = 0;
LAB_002b2efc:
  std::__cxx11::string::~string(asStack_68);
  std::__cxx11::string::~string(asStack_48);
  return uVar6;
}

