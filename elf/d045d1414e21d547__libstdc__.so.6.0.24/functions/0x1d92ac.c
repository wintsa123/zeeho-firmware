// 功能：功能未能确认；可见对 __floatunditf、__extendsftf2 的调用。
// rea decompile_all
// name: std::__detail::_Prime_rehash_policy::_M_need_rehash
// address: 0x1d92ac
// body: available
// range: 0x1d92ac-0x1d941b inclusive
// range: 0x1d9420-0x1d9427 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__detail::_Prime_rehash_policy::_M_need_rehash(unsigned long, unsigned long, unsigned long)
   const */

undefined8 __thiscall
std::__detail::_Prime_rehash_policy::_M_need_rehash
          (_Prime_rehash_policy *this,ulong param_1,ulong param_2,ulong param_3)

{
  int iVar1;
  ulong *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  double dVar5;
  undefined1 local_69;
  undefined8 local_68;
  long local_60;
  long local_58;
  undefined8 local_50 [2];
  undefined8 local_40;
  undefined1 local_35;
  undefined4 local_34;
  undefined8 local_30 [2];
  undefined8 local_20;
  undefined1 local_15;
  undefined4 local_14;
  undefined1 local_10 [16];
  
  if (param_2 + param_3 < *(ulong *)(this + 8)) {
    local_15 = 0;
    local_14 = 0;
    local_20 = FUN_001d90d0(&local_15,&local_14);
    FUN_001d911c(local_30,&local_20);
    local_50[0] = local_30[0];
  }
  else {
    uVar3 = __floatunditf(param_2 + param_3);
    uVar4 = __extendsftf2(*(undefined4 *)this);
    local_10 = __divtf3(uVar3,uVar4);
    uVar3 = __floatunditf(param_1);
    iVar1 = __getf2(local_10._0_8_,uVar3);
    if (iVar1 < 0) {
      uVar3 = __floatunditf(param_1);
      uVar4 = __extendsftf2(*(undefined4 *)this);
      __multf3(uVar3,uVar4);
      dVar5 = (double)__trunctfdf2();
      *(long *)(this + 8) = (long)(double)(long)dVar5;
      local_35 = 0;
      local_34 = 0;
      local_40 = FUN_001d90d0(&local_35,&local_34);
      FUN_001d911c(local_50,&local_40);
    }
    else {
      local_69 = 1;
      dVar5 = (double)__trunctfdf2(local_10._0_8_);
      local_60 = (long)((double)(long)dVar5 + 1.0);
      local_58 = param_1 << 1;
      puVar2 = (ulong *)FUN_001ccf68(&local_60,&local_58);
                    /* try { // try from 001d9374 to 001d9387 has its CatchHandler @ 001d941c */
      local_68 = _M_next_bkt(this,*puVar2);
      local_50[0] = FUN_001d9484(&local_69,&local_68);
    }
  }
  return local_50[0];
}

