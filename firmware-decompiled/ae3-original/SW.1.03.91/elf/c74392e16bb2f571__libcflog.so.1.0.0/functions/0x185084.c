// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、std::ifstream::ifstream 的调用。
// rea decompile_all
// name: mmi::log::StatCollector::cleanupLog
// address: 0x185084
// body: available
// range: 0x185084-0x185387 inclusive
// range: 0x1853d4-0x1853ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::StatCollector::cleanupLog(unsigned long) */

void __thiscall mmi::log::StatCollector::cleanupLog(StatCollector *this,ulong param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  istream *piVar6;
  ulong uVar7;
  ostream *poVar8;
  long lVar9;
  string *psVar10;
  ofstream aoStack_500 [520];
  string asStack_2f8 [32];
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> avStack_2d8 [24];
  ifstream aiStack_2c0 [528];
  undefined1 auStack_b0 [48];
  ulong local_80;
  string asStack_30 [32];
  ulong local_10;
  ulong local_8;
  
  uVar5 = std::__cxx11::string::c_str((string *)this);
  iVar3 = FUN_00197568(uVar5,auStack_b0);
  if ((iVar3 == 0) && (param_1 < local_80)) {
    if (this[0x231] != (StatCollector)0x0) {
      _mmi_vlog(6,"log_stat_collector",0x193,"Log file too bigger : %ld bytes, cleaning... ",
                local_80);
    }
    std::ifstream::ifstream(aiStack_2c0,this,8);
                    /* try { // try from 00185130 to 00185133 has its CatchHandler @ 001853c0 */
    cVar1 = std::ifstream::is_open();
    if (cVar1 == '\x01') {
      std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector(avStack_2d8);
      std::__cxx11::string::string(asStack_2f8);
      while( true ) {
                    /* try { // try from 00185168 to 001851f3 has its CatchHandler @ 001853a8 */
        piVar6 = std::getline<char,std::char_traits<char>,std::allocator<char>>
                           ((istream *)aiStack_2c0,asStack_2f8);
        bVar2 = std::ios::operator_cast_to_bool
                          ((ios *)(piVar6 + *(long *)(*(long *)piVar6 + -0x18)));
        if (!bVar2) break;
        std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
                  (avStack_2d8,asStack_2f8);
      }
      std::ifstream::close();
      uVar7 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size
                        (avStack_2d8);
      if (1000 < uVar7) {
        local_10 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size
                             (avStack_2d8);
        local_10 = local_10 >> 1;
        uVar4 = std::operator|(0x10,0x20);
        std::ofstream::ofstream(aoStack_500,this,uVar4);
                    /* try { // try from 001851f8 to 0018523b has its CatchHandler @ 00185398 */
        cVar1 = std::ofstream::is_open();
        if (cVar1 != '\0') {
          std::operator<<((ostream *)aoStack_500,&DAT_0019a8e8);
          poVar8 = std::operator<<((ostream *)aoStack_500,&DAT_0019a928);
          getCurrentTime_abi_cxx11_(this);
                    /* try { // try from 00185248 to 00185263 has its CatchHandler @ 00185388 */
          poVar8 = std::operator<<(poVar8,asStack_30);
          std::operator<<(poVar8,"\n");
          std::__cxx11::string::~string(asStack_30);
                    /* try { // try from 00185278 to 0018535b has its CatchHandler @ 00185398 */
          poVar8 = std::operator<<((ostream *)aoStack_500,&DAT_0019a938);
          uVar7 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size
                            (avStack_2d8);
          poVar8 = (ostream *)std::ostream::operator<<(poVar8,uVar7);
          poVar8 = std::operator<<(poVar8,&DAT_0019a948);
          lVar9 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size
                            (avStack_2d8);
          poVar8 = (ostream *)std::ostream::operator<<(poVar8,lVar9 - local_10);
          std::operator<<(poVar8,"\n\n");
          local_8 = local_10;
          while (uVar7 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
                         size(avStack_2d8), local_8 < uVar7) {
            psVar10 = (string *)
                      std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
                      operator[](avStack_2d8,local_8);
            poVar8 = std::operator<<((ostream *)aoStack_500,psVar10);
            std::operator<<(poVar8,"\n");
            local_8 = local_8 + 1;
          }
          std::ofstream::close();
        }
        std::ofstream::~ofstream(aoStack_500);
      }
      std::__cxx11::string::~string(asStack_2f8);
      std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector(avStack_2d8);
    }
    std::ifstream::~ifstream(aiStack_2c0);
  }
  return;
}

