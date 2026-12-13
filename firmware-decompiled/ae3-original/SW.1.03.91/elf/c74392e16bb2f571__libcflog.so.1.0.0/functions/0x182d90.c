// 功能：功能未能确认；可见对 std::__cxx11::string::find_last_of、std::__cxx11::string::substr 的调用。
// rea decompile_all
// name: mmi::log::StatCollector::collectAll
// address: 0x182d90
// body: available
// range: 0x182d90-0x18313b inclusive
// range: 0x183290-0x18329b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::StatCollector::collectAll() */

undefined4 __thiscall mmi::log::StatCollector::collectAll(StatCollector *this)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  char *__path;
  int *piVar5;
  undefined4 unaff_w19;
  undefined4 uVar6;
  string asStack_158 [32];
  undefined1 auStack_138 [132];
  undefined4 local_b4;
  string asStack_b0 [32];
  allocator aaStack_90 [8];
  string asStack_88 [32];
  allocator aaStack_68 [8];
  string asStack_60 [32];
  allocator aaStack_40 [8];
  string asStack_38 [32];
  allocator aaStack_18 [16];
  long local_8;
  
  local_8 = std::__cxx11::string::find_last_of((string *)this,'/',0xffffffffffffffff);
  if (local_8 == -1) goto LAB_00182e9c;
  std::__cxx11::string::substr((ulong)this,0);
  uVar4 = std::__cxx11::string::c_str(asStack_158);
  iVar3 = FUN_00197568(uVar4,auStack_138);
  if (iVar3 == 0) {
LAB_00182e84:
    bVar1 = true;
  }
  else {
    __path = (char *)std::__cxx11::string::c_str(asStack_158);
    iVar3 = mkdir(__path,0x1ed);
    if ((iVar3 == 0) || (piVar5 = __errno_location(), *piVar5 == 0x11)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (!bVar1) goto LAB_00182e84;
    uVar4 = std::__cxx11::string::c_str(asStack_158);
                    /* try { // try from 00182e74 to 00182e77 has its CatchHandler @ 0018313c */
    _mmi_vlog(3,"log_stat_collector",0x56,"Can\'t creat dir : %s ",uVar4);
    unaff_w19 = 0;
    bVar1 = false;
  }
  std::__cxx11::string::~string(asStack_158);
  if (!bVar1) {
    return unaff_w19;
  }
LAB_00182e9c:
  local_b4 = 0x10;
  if (this[0x230] == (StatCollector)0x0) {
    std::operator|=(&local_b4,0x20);
  }
  else {
    std::operator|=(&local_b4,1);
  }
  std::ofstream::open(this + 0x20,this,local_b4);
  cVar2 = std::ofstream::is_open();
  if (cVar2 == '\x01') {
    if (this[0x231] != (StatCollector)0x0) {
      uVar4 = std::__cxx11::string::c_str((string *)this);
      _mmi_vlog(6,"log_stat_collector",0x6b,"Start to collect system stat info to : %s ",uVar4);
    }
                    /* try { // try from 00182f88 to 00182f8b has its CatchHandler @ 00183210 */
    writeHeader(this);
    std::allocator<char>::allocator();
                    /* try { // try from 00182fa4 to 00182fa7 has its CatchHandler @ 00183164 */
    std::__cxx11::string::string(asStack_b0,&DAT_00199d90,aaStack_90);
                    /* try { // try from 00182fb4 to 00182fb7 has its CatchHandler @ 00183150 */
    writeSeparator(this,asStack_b0);
    std::__cxx11::string::~string(asStack_b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_90);
                    /* try { // try from 00182fcc to 00182fcf has its CatchHandler @ 00183210 */
    collectNetstat(this);
    std::allocator<char>::allocator();
                    /* try { // try from 00182fe8 to 00182feb has its CatchHandler @ 00183194 */
    std::__cxx11::string::string(asStack_88,&DAT_00199da8,aaStack_68);
                    /* try { // try from 00182ff8 to 00182ffb has its CatchHandler @ 00183180 */
    writeSeparator(this,asStack_88);
    std::__cxx11::string::~string(asStack_88);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
                    /* try { // try from 00183010 to 00183043 has its CatchHandler @ 00183210 */
    collectMeminfo(this);
    collectProcStat(this);
    collectLoadavg(this);
    collectUptime(this);
    collectNetDev(this);
    collectProcVmstat(this);
    collectInterrupts(this);
    std::allocator<char>::allocator();
                    /* try { // try from 0018305c to 0018305f has its CatchHandler @ 001831c4 */
    std::__cxx11::string::string(asStack_60,&DAT_00199dc8,aaStack_40);
                    /* try { // try from 0018306c to 0018306f has its CatchHandler @ 001831b0 */
    writeSeparator(this,asStack_60);
    std::__cxx11::string::~string(asStack_60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
                    /* try { // try from 00183084 to 00183087 has its CatchHandler @ 00183210 */
    collectProcessStats(this);
    std::allocator<char>::allocator();
                    /* try { // try from 001830a0 to 001830a3 has its CatchHandler @ 001831f4 */
    std::__cxx11::string::string(asStack_38,&DAT_00199de0,aaStack_18);
                    /* try { // try from 001830b0 to 001830b3 has its CatchHandler @ 001831e0 */
    writeSeparator(this,asStack_38);
    std::__cxx11::string::~string(asStack_38);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
                    /* try { // try from 001830c8 to 001830d3 has its CatchHandler @ 00183210 */
    collectSystemSnapshot(this);
    writeFooter(this);
    std::ofstream::close();
    cleanupLog(this,0xa00000);
    if (this[0x231] != (StatCollector)0x0) {
      uVar4 = std::__cxx11::string::c_str((string *)this);
      _mmi_vlog(3,"log_stat_collector",0x99,"Collect stat info finish : %s ",uVar4);
    }
    uVar6 = 1;
  }
  else {
    uVar4 = std::__cxx11::string::c_str((string *)this);
    _mmi_vlog(3,"log_stat_collector",0x66,"Can\'t open file : %s ",uVar4);
    uVar6 = 0;
  }
  return uVar6;
}

