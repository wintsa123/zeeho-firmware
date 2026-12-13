// 功能：CfSqliteStorage：设置 Bytes。
// rea decompile_all
// name: mmi::utils::CfSqliteStorage::setBytes
// address: 0x1278d8
// body: available
// range: 0x1278d8-0x127b63 inclusive
// range: 0x127b78-0x127b83 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6b845ed6aec5f521691189c4dbdf0ce55f098b720f84c878e7cf7a65194c25ca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::CfSqliteStorage::setBytes(std::__cxx11::string const&, std::vector<unsigned char,
   std::allocator<unsigned char> > const&) */

undefined8 __thiscall
mmi::utils::CfSqliteStorage::setBytes(CfSqliteStorage *this,string *param_1,vector *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 local_30;
  char *local_28;
  lock_guard<std::mutex> alStack_20 [12];
  int local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  cVar1 = (**(code **)(*(long *)this + 0x30))(this);
  if (cVar1 == '\x01') {
    if (this[0x40] == (CfSqliteStorage)0x0) {
      std::lock_guard<std::mutex>::lock_guard(alStack_20,(mutex *)(this + 0x10));
      local_28 = "REPLACE INTO storage (key, value) VALUES (?, ?);";
      local_30 = 0;
      local_4 = 0;
      local_8 = 5;
      local_c = 100;
      while( true ) {
                    /* try { // try from 001279d4 to 00127b37 has its CatchHandler @ 00127b64 */
        local_10 = sqlite3_prepare_v2(*(undefined8 *)(this + 8),local_28,0xffffffff,&local_30,0);
        uVar4 = local_30;
        if (local_10 == 0) break;
        if ((local_10 != 5) && (local_10 != 6)) {
          uVar4 = sqlite3_errmsg(*(undefined8 *)(this + 8));
          _mmi_vlog(6,"mmiSqlite",0x91,"SQLite prepare error: %s",uVar4);
          uVar4 = 0xfffffffb;
          goto LAB_00127b54;
        }
        local_4 = local_4 + 1;
        if (4 < local_4) {
          _mmi_vlog(6,"mmiSqlite",0x91,"SQLite prepare busy after max %d retries",5);
          uVar4 = 0xfffffffb;
          goto LAB_00127b54;
        }
        _mmi_vlog(6,"mmiSqlite",0x91,"SQLite prepare busy, retry %d ...",local_4);
        sqlite3_sleep(100);
      }
      uVar3 = std::__cxx11::string::c_str(param_1);
      sqlite3_bind_text(uVar4,1,uVar3,0xffffffff,0);
      uVar4 = local_30;
      uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data
                        ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_2);
      uVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                        ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_2);
      sqlite3_bind_blob(uVar4,2,uVar3,uVar2,0);
      local_14 = sqlite3_step(local_30);
      sqlite3_finalize(local_30);
      if (local_14 == 0x65) {
        uVar4 = 0;
      }
      else {
        uVar4 = 0xfffffffb;
      }
LAB_00127b54:
      std::lock_guard<std::mutex>::~lock_guard(alStack_20);
    }
    else {
      _mmi_vlog(3,"mmiSqlite",0x89,"Storage is readonly!");
      uVar4 = 0xfffffffb;
    }
  }
  else {
    _mmi_vlog(3,"mmiSqlite",0x84,"Storage is not initialized");
    uVar4 = 0xfffffffb;
  }
  return uVar4;
}

