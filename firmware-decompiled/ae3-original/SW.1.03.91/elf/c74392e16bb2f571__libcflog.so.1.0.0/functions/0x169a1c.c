// 功能：LogService：初始化 LogDirectories。
// rea decompile_all
// name: mmi::log::LogService::initLogDirectories
// address: 0x169a1c
// body: available
// range: 0x169a1c-0x169c67 inclusive
// range: 0x169cd8-0x169ce7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::LogService::initLogDirectories() */

void mmi::log::LogService::initLogDirectories(void)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  undefined8 uVar5;
  string asStack_d0 [32];
  string local_b0;
  undefined1 uStack_af;
  undefined1 uStack_ae;
  undefined1 uStack_ad;
  undefined1 uStack_ac;
  undefined1 uStack_ab;
  undefined1 uStack_aa;
  undefined1 uStack_a9;
  undefined1 uStack_a8;
  undefined1 uStack_a7;
  undefined1 uStack_a6;
  undefined1 uStack_a5;
  undefined1 uStack_a4;
  undefined1 uStack_a3;
  undefined1 uStack_a2;
  undefined1 uStack_a1;
  undefined1 uStack_a0;
  undefined1 uStack_9f;
  undefined1 uStack_9e;
  undefined1 uStack_9d;
  undefined1 uStack_9c;
  undefined1 uStack_9b;
  undefined1 uStack_9a;
  undefined1 uStack_99;
  undefined1 uStack_98;
  undefined1 uStack_97;
  undefined1 uStack_96;
  undefined1 uStack_95;
  undefined1 uStack_94;
  undefined1 uStack_93;
  undefined1 uStack_92;
  undefined1 uStack_91;
  string asStack_90 [32];
  allocator aaStack_70 [8];
  string asStack_68 [32];
  allocator aaStack_48 [8];
  string *local_40;
  string *local_38;
  string *local_30;
  string *local_28;
  string *local_20;
  string *local_18;
  string *local_10;
  string *local_8;
  
  local_b0 = DAT_001cd4e0;
  uStack_af = DAT_001cd4e1;
  uStack_ae = DAT_001cd4e2;
  uStack_ad = DAT_001cd4e3;
  uStack_ac = DAT_001cd4e4;
  uStack_ab = DAT_001cd4e5;
  uStack_aa = DAT_001cd4e6;
  uStack_a9 = DAT_001cd4e7;
  uStack_a8 = DAT_001cd4e8;
  uStack_a7 = DAT_001cd4e9;
  uStack_a6 = DAT_001cd4ea;
  uStack_a5 = DAT_001cd4eb;
  uStack_a4 = DAT_001cd4ec;
  uStack_a3 = DAT_001cd4ed;
  uStack_a2 = DAT_001cd4ee;
  uStack_a1 = DAT_001cd4ef;
  uStack_a0 = DAT_001cd4f0;
  uStack_9f = DAT_001cd4f1;
  uStack_9e = DAT_001cd4f2;
  uStack_9d = DAT_001cd4f3;
  uStack_9c = DAT_001cd4f4;
  uStack_9b = DAT_001cd4f5;
  uStack_9a = DAT_001cd4f6;
  uStack_99 = DAT_001cd4f7;
  uStack_98 = DAT_001cd4f8;
  uStack_97 = DAT_001cd4f9;
  uStack_96 = DAT_001cd4fa;
  uStack_95 = DAT_001cd4fb;
  uStack_94 = DAT_001cd4fc;
  uStack_93 = DAT_001cd4fd;
  uStack_92 = DAT_001cd4fe;
  uStack_91 = DAT_001cd4ff;
  local_20 = asStack_90;
  local_18 = &local_b0;
  for (local_8 = local_18; local_8 != local_20; local_8 = local_8 + 8) {
    local_28 = local_8;
    std::allocator<char>::allocator();
                    /* try { // try from 00169a8c to 00169a8f has its CatchHandler @ 00169c78 */
    std::__cxx11::string::string(asStack_90,"/var/log/",aaStack_70);
                    /* try { // try from 00169aa4 to 00169aa7 has its CatchHandler @ 00169c68 */
    std::operator+(asStack_90,*(char **)local_28);
    std::__cxx11::string::~string(asStack_90);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_70);
    pcVar3 = (char *)std::__cxx11::string::c_str(asStack_d0);
    iVar2 = mkdir(pcVar3,0x1ed);
    if ((iVar2 == 0) || (piVar4 = __errno_location(), *piVar4 == 0x11)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      uVar5 = std::__cxx11::string::c_str(asStack_d0);
      piVar4 = __errno_location();
      pcVar3 = strerror(*piVar4);
                    /* try { // try from 00169b38 to 00169b3b has its CatchHandler @ 00169c8c */
      _mmi_vlog(4,"log_service",0x3a,"Failed to create directory %s: %s",uVar5,pcVar3);
    }
    std::__cxx11::string::~string(asStack_d0);
  }
  local_38 = asStack_90;
  local_30 = &local_b0;
  for (local_10 = local_30; local_10 != local_38; local_10 = local_10 + 8) {
    local_40 = local_10;
    std::allocator<char>::allocator();
                    /* try { // try from 00169ba0 to 00169ba3 has its CatchHandler @ 00169cb0 */
    std::__cxx11::string::string(asStack_68,"/log/",aaStack_48);
                    /* try { // try from 00169bb8 to 00169bbb has its CatchHandler @ 00169ca0 */
    std::operator+(asStack_68,*(char **)local_40);
    std::__cxx11::string::~string(asStack_68);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
    pcVar3 = (char *)std::__cxx11::string::c_str(asStack_d0);
    iVar2 = mkdir(pcVar3,0x1ed);
    if ((iVar2 == 0) || (piVar4 = __errno_location(), *piVar4 == 0x11)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      uVar5 = std::__cxx11::string::c_str(asStack_d0);
      piVar4 = __errno_location();
      pcVar3 = strerror(*piVar4);
                    /* try { // try from 00169c4c to 00169c4f has its CatchHandler @ 00169cc4 */
      _mmi_vlog(4,"log_service",0x42,"Failed to create directory %s: %s",uVar5,pcVar3);
    }
    std::__cxx11::string::~string(asStack_d0);
  }
  return;
}

