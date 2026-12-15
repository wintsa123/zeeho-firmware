// 功能：功能未能确认；记录 MmiShellCmd 日志“Empty command provided”。
// rea decompile_all
// name: mmi::utils::MmiShellCmd::executeShellCommand
// address: 0x103afc
// body: available
// range: 0x103afc-0x103f47 inclusive
// range: 0x103fdc-0x103fe7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 43563c280c668ef72c829400bfbf23c26880c4dda3be2e7d3a1e63cb793719f8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::MmiShellCmd::executeShellCommand(std::__cxx11::string const&, std::__cxx11::string&)
    */

uint mmi::utils::MmiShellCmd::executeShellCommand(string *param_1,string *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  char *pcVar6;
  FILE *pFVar7;
  int *piVar8;
  unique_ptr<_IO_FILE,int(*)(_IO_FILE*)> auStack_a8 [16];
  array<char,128ul> aaStack_98 [128];
  code *local_18 [2];
  uint local_8;
  uint local_4;
  
  std::__cxx11::string::clear(param_2);
  cVar1 = std::__cxx11::string::empty(param_1);
  if (cVar1 == '\0') {
    uVar5 = std::__cxx11::string::c_str(param_1);
    _mmi_vlog(6,"MmiShellCmd",0x13,"Executing shell command: %s",uVar5);
    pcVar6 = (char *)std::__cxx11::string::c_str(param_1);
    pFVar7 = popen(pcVar6,"r");
    local_18[0] = pclose;
    std::unique_ptr<_IO_FILE,int(*)(_IO_FILE*)>::unique_ptr
              (auStack_a8,pFVar7,(_func_int__IO_FILE_ptr *)local_18);
    bVar2 = std::unique_ptr::operator_cast_to_bool((unique_ptr *)auStack_a8);
    if (bVar2) {
      while( true ) {
        pcVar6 = (char *)std::array<char,128ul>::data(aaStack_98);
        iVar3 = std::array<char,128ul>::size();
        pFVar7 = (FILE *)std::unique_ptr<_IO_FILE,int(*)(_IO_FILE*)>::get(auStack_a8);
                    /* try { // try from 00103c74 to 00103cf7 has its CatchHandler @ 00103f48 */
        pcVar6 = fgets(pcVar6,iVar3,pFVar7);
        if (pcVar6 == (char *)0x0) break;
        pcVar6 = (char *)std::array<char,128ul>::data(aaStack_98);
        std::__cxx11::string::operator+=(param_2,pcVar6);
      }
      pFVar7 = (FILE *)std::unique_ptr<_IO_FILE,int(*)(_IO_FILE*)>::get(auStack_a8);
      iVar3 = ferror(pFVar7);
      if (iVar3 == 0) {
        pFVar7 = (FILE *)std::unique_ptr<_IO_FILE,int(*)(_IO_FILE*)>::release(auStack_a8);
                    /* try { // try from 00103d08 to 00103f2b has its CatchHandler @ 00103fc8 */
        uVar4 = pclose(pFVar7);
        std::unique_ptr<_IO_FILE,int(*)(_IO_FILE*)>::reset(auStack_a8,(_IO_FILE *)0x0);
        if (uVar4 == 0xffffffff) {
          uVar5 = std::__cxx11::string::c_str(param_1);
          piVar8 = __errno_location();
          iVar3 = *piVar8;
          piVar8 = __errno_location();
          pcVar6 = strerror(*piVar8);
          _mmi_vlog(3,"MmiShellCmd",0x38,"pclose() failed : %s, errno: %d (%s)",uVar5,iVar3,pcVar6);
          uVar4 = 0xffffffff;
        }
        else if ((uVar4 & 0x7f) == 0) {
          local_8 = (int)uVar4 >> 8 & 0xff;
          if (local_8 == 0) {
            uVar5 = std::__cxx11::string::c_str(param_1);
            _mmi_vlog(6,"MmiShellCmd",0x43,"Exited successfully: %s",uVar5);
          }
          else {
            uVar5 = std::__cxx11::string::c_str(param_1);
            _mmi_vlog(4,"MmiShellCmd",0x41,"Exited with non-zero status %d: %s",local_8,uVar5);
          }
          while( true ) {
            cVar1 = std::__cxx11::string::empty(param_2);
            if ((cVar1 == '\x01') ||
               ((pcVar6 = (char *)std::__cxx11::string::back(param_2), *pcVar6 != '\n' &&
                (pcVar6 = (char *)std::__cxx11::string::back(param_2), *pcVar6 != '\r')))) {
              bVar2 = false;
            }
            else {
              bVar2 = true;
            }
            if (!bVar2) break;
            std::__cxx11::string::pop_back(param_2);
          }
          uVar5 = std::__cxx11::string::length(param_2);
          _mmi_vlog(6,"MmiShellCmd",0x4b,"Output length: %zu",uVar5);
          uVar4 = local_8;
        }
        else if ((char)(((byte)uVar4 & 0x7f) + 1) >> 1 < '\x01') {
          uVar4 = 0xfffffffd;
        }
        else {
          local_4 = uVar4 & 0x7f;
          uVar5 = std::__cxx11::string::c_str(param_1);
          _mmi_vlog(4,"MmiShellCmd",0x50,"Exited by signal %d: %s",local_4,uVar5);
          uVar4 = 0xfffffffe;
        }
      }
      else {
        uVar5 = std::__cxx11::string::c_str(param_1);
        _mmi_vlog(3,"MmiShellCmd",0x2a," Reading error: %s",uVar5);
        uVar4 = 0xffffffff;
      }
    }
    else {
      uVar5 = std::__cxx11::string::c_str(param_1);
      piVar8 = __errno_location();
      iVar3 = *piVar8;
      piVar8 = __errno_location();
      pcVar6 = strerror(*piVar8);
                    /* try { // try from 00103c3c to 00103c3f has its CatchHandler @ 00103fc8 */
      _mmi_vlog(3,"MmiShellCmd",0x1e,"popen() failed : %s, errno: %d (%s)",uVar5,iVar3,pcVar6);
      uVar4 = 0xffffffff;
    }
    std::unique_ptr<_IO_FILE,int(*)(_IO_FILE*)>::~unique_ptr(auStack_a8);
  }
  else {
    _mmi_vlog(3,"MmiShellCmd",0xf,"Empty command provided");
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

