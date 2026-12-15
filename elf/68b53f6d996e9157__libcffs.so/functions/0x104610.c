// 功能：FileUtil：删除 Path。
// rea decompile_all
// name: mmi::utils::FileUtil::deletePath
// address: 0x104610
// body: available
// range: 0x104610-0x104a3f inclusive
// range: 0x104a88-0x104a93 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19326e146db87c4c7306e001106e6773be8a67dff8333d31a23533137c433762
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::FileUtil::deletePath(std::__cxx11::string const&) */

undefined4 mmi::utils::FileUtil::deletePath(string *param_1)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 unaff_w19;
  undefined4 uVar7;
  string asStack_f8 [32];
  string asStack_d8 [32];
  undefined1 auStack_b8 [16];
  uint local_a8;
  allocator aaStack_38 [8];
  string asStack_30 [32];
  dirent *local_10;
  DIR *local_8;
  
  uVar4 = std::__cxx11::string::c_str(param_1);
  iVar3 = FUN_001066b0(uVar4,auStack_b8);
  if (iVar3 == 0) {
    if (((local_a8 & 0xf000) == 0x8000) || ((local_a8 & 0xf000) == 0xa000)) {
      pcVar6 = (char *)std::__cxx11::string::c_str(param_1);
      iVar3 = remove(pcVar6);
      puVar1 = PTR_s_FileUtil_00118398;
      if (iVar3 != 0) {
        uVar4 = std::__cxx11::string::c_str(param_1);
        piVar5 = __errno_location();
        pcVar6 = strerror(*piVar5);
        _mmi_vlog(3,puVar1,0x50,"Delete file fail,path:%s,err:%s.",uVar4,pcVar6);
        return 0xfffffff3;
      }
    }
    else if ((local_a8 & 0xf000) == 0x4000) {
      pcVar6 = (char *)std::__cxx11::string::c_str(param_1);
      local_8 = opendir(pcVar6);
      puVar1 = PTR_s_FileUtil_00118398;
      if (local_8 == (DIR *)0x0) {
        uVar4 = std::__cxx11::string::c_str(param_1);
        piVar5 = __errno_location();
        pcVar6 = strerror(*piVar5);
        _mmi_vlog(3,puVar1,0x57,"Open dir fail,path:%s,err:%s.",uVar4,pcVar6);
        return 0xfffffff3;
      }
      while (local_10 = readdir(local_8), local_10 != (dirent *)0x0) {
        pcVar6 = local_10->d_name;
        std::allocator<char>::allocator();
                    /* try { // try from 00104860 to 00104863 has its CatchHandler @ 00104a40 */
        std::__cxx11::string::string(asStack_f8,pcVar6,aaStack_38);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
        bVar2 = std::operator==(asStack_f8,".");
        if ((bVar2) || (bVar2 = std::operator==(asStack_f8,".."), bVar2)) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (bVar2) {
          iVar3 = 0;
        }
        else {
                    /* try { // try from 001048d8 to 001048db has its CatchHandler @ 00104a74 */
          std::operator+(param_1,"/");
                    /* try { // try from 001048ec to 001048ef has its CatchHandler @ 00104a54 */
          std::operator+(asStack_30,asStack_f8);
          std::__cxx11::string::~string(asStack_30);
                    /* try { // try from 001048fc to 00104967 has its CatchHandler @ 00104a64 */
          iVar3 = deletePath(asStack_d8);
          puVar1 = PTR_s_FileUtil_00118398;
          if (iVar3 == 0) {
            uVar4 = std::__cxx11::string::c_str(asStack_d8);
            piVar5 = __errno_location();
            pcVar6 = strerror(*piVar5);
            _mmi_vlog(3,puVar1,100,"Delete file fail: %s,err:%s.",uVar4,pcVar6);
            closedir(local_8);
            unaff_w19 = 0xfffffff3;
          }
          std::__cxx11::string::~string(asStack_d8);
          if (iVar3 != 0) {
            iVar3 = 2;
          }
          else {
            iVar3 = 1;
          }
        }
        std::__cxx11::string::~string(asStack_f8);
        if ((iVar3 != 0) && (iVar3 != 2)) {
          return unaff_w19;
        }
      }
      closedir(local_8);
      pcVar6 = (char *)std::__cxx11::string::c_str(param_1);
      iVar3 = rmdir(pcVar6);
      puVar1 = PTR_s_FileUtil_00118398;
      if (iVar3 != 0) {
        uVar4 = std::__cxx11::string::c_str(param_1);
        piVar5 = __errno_location();
        pcVar6 = strerror(*piVar5);
        _mmi_vlog(3,puVar1,0x6c,"Delete empty dir fail,dir path: %s,err:%s.",uVar4,pcVar6);
        return 0xfffffff3;
      }
    }
    uVar7 = 0;
  }
  else {
    piVar5 = __errno_location();
    puVar1 = PTR_s_FileUtil_00118398;
    if (*piVar5 == 2) {
      uVar4 = std::__cxx11::string::c_str(param_1);
      piVar5 = __errno_location();
      pcVar6 = strerror(*piVar5);
      _mmi_vlog(4,puVar1,0x46,"File is not existed,path:%s,err:%s.",uVar4,pcVar6);
      uVar7 = 0;
    }
    else {
      uVar4 = std::__cxx11::string::c_str(param_1);
      piVar5 = __errno_location();
      pcVar6 = strerror(*piVar5);
      _mmi_vlog(3,puVar1,0x4a,"Get file state fail,path:%s,err:%s.",uVar4,pcVar6);
      uVar7 = 0xfffffff3;
    }
  }
  return uVar7;
}

