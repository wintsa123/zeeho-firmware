// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、opendir 的调用。
// rea decompile_all
// name: FUN_0041d4d4
// address: 0x41d4d4
// body: available
// range: 0x41d4d4-0x41d88b inclusive
// range: 0x41d8f4-0x41d903 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 47c57bcdf36697ad05a572b9c87eb16a52f1653c90d7e13e12c3fc9dd885fc1b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0041d4d4(long param_1,string *param_2)

{
  bool bVar1;
  uint uVar2;
  char *pcVar3;
  undefined8 uVar4;
  ulong uVar5;
  string *psVar6;
  long lVar7;
  string asStack_1e8 [32];
  string asStack_1c8 [32];
  string asStack_1a8 [32];
  string asStack_188 [32];
  undefined1 local_168;
  char acStack_167 [32];
  char acStack_147 [175];
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> avStack_98 [24];
  allocator aaStack_80 [8];
  string asStack_78 [32];
  string asStack_58 [32];
  string asStack_38 [32];
  long local_18;
  dirent *local_10;
  DIR *local_8;
  
  pcVar3 = (char *)std::__cxx11::string::c_str(param_2);
  local_8 = opendir(pcVar3);
  if (local_8 == (DIR *)0x0) {
    uVar4 = std::__cxx11::string::c_str(param_2);
    uVar5 = _mmi_vlog(3,"cf_monitor",0xbf,&DAT_00432090,uVar4);
  }
  else {
    local_10 = (dirent *)0x0;
    while (local_10 = readdir(local_8), local_10 != (dirent *)0x0) {
      pcVar3 = local_10->d_name;
      std::allocator<char>::allocator();
                    /* try { // try from 0041d588 to 0041d58b has its CatchHandler @ 0041d88c */
      std::__cxx11::string::string(asStack_1e8,pcVar3,aaStack_80);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
      bVar1 = std::operator==(asStack_1e8,".");
      if ((bVar1) || (bVar1 = std::operator==(asStack_1e8,".."), bVar1)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (!bVar1) {
                    /* try { // try from 0041d5fc to 0041d657 has its CatchHandler @ 0041d8e0 */
        std::__cxx11::string::substr((ulong)asStack_1e8,0);
        bVar1 = std::operator==(asStack_78,"core");
        std::__cxx11::string::~string(asStack_78);
        if (bVar1) {
          uVar4 = std::__cxx11::string::c_str(asStack_1e8);
          _mmi_vlog(6,"cf_monitor",0xce,"find core file : %s",uVar4);
          FUN_00420ac4(asStack_188);
          memset(asStack_188,0,0xf0);
          local_168 = 1;
                    /* try { // try from 0041d690 to 0041d693 has its CatchHandler @ 0041d8d0 */
          FUN_0041d3f0(avStack_98,param_1,asStack_1e8,0x2e);
          uVar5 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size
                            (avStack_98);
          if (uVar5 < 2) {
LAB_0041d7a4:
            strncpy(acStack_147,"Crash",0x20);
                    /* try { // try from 0041d7d4 to 0041d7d7 has its CatchHandler @ 0041d8c0 */
            std::operator+(param_2,"/");
                    /* try { // try from 0041d7e8 to 0041d7eb has its CatchHandler @ 0041d8b0 */
            std::operator+(asStack_38,asStack_1e8);
            std::__cxx11::string::operator=(asStack_188,asStack_58);
            std::__cxx11::string::~string(asStack_58);
            std::__cxx11::string::~string(asStack_38);
            uVar4 = FUN_00421308(param_1 + 0x138);
                    /* try { // try from 0041d824 to 0041d827 has its CatchHandler @ 0041d8c0 */
            FUN_00427d24(uVar4,asStack_188);
          }
          else {
            psVar6 = (string *)
                     std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
                     operator[](avStack_98,1);
                    /* try { // try from 0041d6c4 to 0041d6c7 has its CatchHandler @ 0041d8c0 */
            std::__cxx11::string::string(asStack_1c8,psVar6);
            lVar7 = std::__cxx11::string::find(asStack_1c8,"!usr!bin!",0);
            if ((lVar7 == 0) ||
               (lVar7 = std::__cxx11::string::find(asStack_1c8,"!app!bin!",0), lVar7 == 0)) {
              bVar1 = false;
            }
            else {
              bVar1 = true;
            }
            if (bVar1) {
              bVar1 = false;
            }
            else {
              local_18 = std::__cxx11::string::find_last_of(asStack_1c8,'!',0xffffffffffffffff);
              if (local_18 == -1) {
                bVar1 = false;
              }
              else {
                    /* try { // try from 0041d75c to 0041d75f has its CatchHandler @ 0041d8a0 */
                std::__cxx11::string::substr((ulong)asStack_1c8,local_18 + 1);
                pcVar3 = (char *)std::__cxx11::string::c_str(asStack_1a8);
                strncpy(acStack_167,pcVar3,0x20);
                std::__cxx11::string::~string(asStack_1a8);
                bVar1 = true;
              }
            }
            std::__cxx11::string::~string(asStack_1c8);
            if (bVar1) goto LAB_0041d7a4;
          }
          std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
                    (avStack_98);
          FUN_00420ae4(asStack_188);
        }
      }
      std::__cxx11::string::~string(asStack_1e8);
    }
    uVar2 = closedir(local_8);
    uVar5 = (ulong)uVar2;
  }
  return uVar5;
}

