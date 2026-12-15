// 功能：功能未能确认；记录 mmiSqlite 日志“Storage is not initialized”。
// rea decompile_all
// name: mmi::utils::CfSqliteStorage::containKey
// address: 0x12839c
// body: available
// range: 0x12839c-0x1284bf inclusive
// range: 0x1284d4-0x1284df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6b845ed6aec5f521691189c4dbdf0ce55f098b720f84c878e7cf7a65194c25ca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::CfSqliteStorage::containKey(std::__cxx11::string const&) */

undefined1 __thiscall mmi::utils::CfSqliteStorage::containKey(CfSqliteStorage *this,string *param_1)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  undefined8 local_20;
  lock_guard<std::mutex> alStack_18 [11];
  undefined1 local_d;
  int local_c;
  char *local_8;
  
  cVar2 = (**(code **)(*(long *)this + 0x30))(this);
  if (cVar2 == '\x01') {
    std::lock_guard<std::mutex>::lock_guard(alStack_18,(mutex *)(this + 0x10));
    local_8 = "SELECT 1 FROM storage WHERE key = ?;";
    local_20 = 0;
                    /* try { // try from 00128444 to 001284ab has its CatchHandler @ 001284c0 */
    iVar3 = sqlite3_prepare_v2(*(undefined8 *)(this + 8),"SELECT 1 FROM storage WHERE key = ?;",
                               0xffffffff,&local_20,0);
    uVar1 = local_20;
    if (iVar3 == 0) {
      uVar4 = std::__cxx11::string::c_str(param_1);
      sqlite3_bind_text(uVar1,1,uVar4,0xffffffff,0);
      local_c = sqlite3_step(local_20);
      local_d = local_c == 100;
      sqlite3_finalize(local_20);
      uVar5 = local_d;
    }
    else {
      uVar5 = 0;
    }
    std::lock_guard<std::mutex>::~lock_guard(alStack_18);
  }
  else {
    _mmi_vlog(3,"mmiSqlite",0x10a,"Storage is not initialized");
    uVar5 = 0;
  }
  return uVar5;
}

