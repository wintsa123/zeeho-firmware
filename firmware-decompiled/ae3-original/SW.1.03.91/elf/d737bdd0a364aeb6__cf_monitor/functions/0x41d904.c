// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、opendir 的调用。
// rea decompile_all
// name: FUN_0041d904
// address: 0x41d904
// body: available
// range: 0x41d904-0x41dbd3 inclusive
// range: 0x41dc38-0x41dc43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 47c57bcdf36697ad05a572b9c87eb16a52f1653c90d7e13e12c3fc9dd885fc1b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041d904(undefined8 param_1,string *param_2,uint param_3)

{
  int iVar1;
  char *pcVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  string *psVar7;
  int *piVar8;
  undefined4 unaff_w20;
  string asStack_148 [32];
  string asStack_128 [32];
  undefined1 auStack_108 [88];
  undefined1 auStack_b0 [40];
  undefined1 auStack_88 [24];
  allocator aaStack_70 [8];
  string asStack_68 [32];
  undefined1 auStack_48 [40];
  int local_20;
  uint local_1c;
  dirent *local_18;
  DIR *local_10;
  uint local_4;
  
  pcVar2 = (char *)std::__cxx11::string::c_str(param_2);
  local_10 = opendir(pcVar2);
  if (local_10 == (DIR *)0x0) {
    uVar3 = std::__cxx11::string::c_str(param_2);
    _mmi_vlog(4,"cf_monitor",0xf0,"Failed to open directory: %s",uVar3);
  }
  else {
    FUN_00421f54(auStack_88);
                    /* try { // try from 0041d97c to 0041d97f has its CatchHandler @ 0041dc24 */
    while (local_18 = readdir(local_10), local_18 != (dirent *)0x0) {
      pcVar2 = local_18->d_name;
      std::allocator<char>::allocator();
                    /* try { // try from 0041d9bc to 0041d9bf has its CatchHandler @ 0041dbd4 */
      std::__cxx11::string::string(asStack_148,pcVar2,aaStack_70);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_70);
      lVar4 = std::__cxx11::string::find(asStack_148,"core.",0);
      if (lVar4 == 0) {
                    /* try { // try from 0041da08 to 0041da0b has its CatchHandler @ 0041dc14 */
        std::operator+(param_2,"/");
                    /* try { // try from 0041da1c to 0041da1f has its CatchHandler @ 0041dbe4 */
        std::operator+(asStack_68,asStack_148);
        std::__cxx11::string::~string(asStack_68);
        uVar3 = std::__cxx11::string::c_str(asStack_128);
        iVar1 = FUN_00431d50(uVar3,auStack_108);
        if (iVar1 == 0) {
                    /* try { // try from 0041da68 to 0041da6b has its CatchHandler @ 0041dc04 */
          FUN_00421fc4(auStack_48,asStack_128,auStack_b0);
                    /* try { // try from 0041da74 to 0041da77 has its CatchHandler @ 0041dbf4 */
          FUN_00422018(auStack_88,auStack_48);
          FUN_00420b04(auStack_48);
        }
        std::__cxx11::string::~string(asStack_128);
      }
      std::__cxx11::string::~string(asStack_148);
    }
                    /* try { // try from 0041da98 to 0041dbbf has its CatchHandler @ 0041dc24 */
    closedir(local_10);
    uVar5 = FUN_00422048(auStack_88);
    if (param_3 < uVar5) {
      uVar3 = FUN_00422080(auStack_88);
      uVar6 = FUN_004220a4(auStack_88);
      FUN_0041f668(uVar3,uVar6,unaff_w20);
      iVar1 = FUN_00422048(auStack_88);
      local_1c = iVar1 - param_3;
      for (local_4 = 0; local_4 < local_1c; local_4 = local_4 + 1) {
        psVar7 = (string *)FUN_004220cc(auStack_88,local_4);
        pcVar2 = (char *)std::__cxx11::string::c_str(psVar7);
        local_20 = unlink(pcVar2);
        if (local_20 != 0) {
          psVar7 = (string *)FUN_004220cc(auStack_88,local_4);
          uVar3 = std::__cxx11::string::c_str(psVar7);
          piVar8 = __errno_location();
          _mmi_vlog(4,"cf_monitor",0x112,"Failed to delete: %s, errno=%d",uVar3,*piVar8);
        }
      }
      _mmi_vlog(6,"cf_monitor",0x116,"Rotated core files: deleted %u, kept %u",local_1c,param_3);
    }
    FUN_00421f74(auStack_88);
  }
  return;
}

