// 功能：构造 CfSqliteStorage 对象。
// rea decompile_all
// name: mmi::utils::CfSqliteStorage::CfSqliteStorage
// address: 0x127368
// body: available
// range: 0x127368-0x1275db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6b845ed6aec5f521691189c4dbdf0ce55f098b720f84c878e7cf7a65194c25ca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::CfSqliteStorage::CfSqliteStorage(std::__cxx11::string const&, bool) */

void __thiscall
mmi::utils::CfSqliteStorage::CfSqliteStorage(CfSqliteStorage *this,string *param_1,bool param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_18;
  char *local_10;
  int local_8;
  undefined4 local_4;
  
  ICfStorage::ICfStorage((ICfStorage *)this);
  *(undefined ***)this = &PTR_setString_00141b78;
  *(undefined8 *)(this + 8) = 0;
  std::mutex::mutex((mutex *)(this + 0x10));
  this[0x40] = (CfSqliteStorage)param_2;
  this[0x41] = (CfSqliteStorage)0x0;
  if (param_2) {
    local_4 = 1;
  }
  else {
    local_4 = 6;
  }
  uVar1 = std::__cxx11::string::c_str(param_1);
  local_8 = sqlite3_open_v2(uVar1,this + 8,local_4,0);
  if (local_8 != 0) {
    uVar1 = sqlite3_errmsg(*(undefined8 *)(this + 8));
    uVar2 = std::__cxx11::string::c_str(param_1);
    _mmi_vlog(6,"mmiSqlite",0x2e,"Failed to open database: %s %s",uVar1,uVar2);
    if (*(long *)(this + 8) != 0) {
      sqlite3_close(*(undefined8 *)(this + 8));
    }
    *(undefined8 *)(this + 8) = 0;
    return;
  }
  if (!param_2) {
    sqlite3_busy_timeout(*(undefined8 *)(this + 8),5000);
    local_18 = 0;
    local_8 = sqlite3_exec(*(undefined8 *)(this + 8),"PRAGMA journal_mode = WAL;",0,0,&local_18);
    if (local_8 != 0) {
      _mmi_vlog(6,"mmiSqlite",0x40,"Failed to set journal_mode to WAL: %s",local_18);
      sqlite3_free(local_18);
      sqlite3_close(*(undefined8 *)(this + 8));
      *(undefined8 *)(this + 8) = 0;
      return;
    }
    local_10 = "CREATE TABLE IF NOT EXISTS storage (key TEXT PRIMARY KEY, value BLOB);";
    local_8 = sqlite3_exec(*(undefined8 *)(this + 8),
                           "CREATE TABLE IF NOT EXISTS storage (key TEXT PRIMARY KEY, value BLOB);",
                           0,0,&local_18);
    if (local_8 != 0) {
      _mmi_vlog(6,"mmiSqlite",0x50,"Failed to create table: %s",local_18);
      sqlite3_free(local_18);
      sqlite3_close(*(undefined8 *)(this + 8));
      *(undefined8 *)(this + 8) = 0;
      return;
    }
  }
  this[0x41] = (CfSqliteStorage)0x1;
  return;
}

