// 功能：功能未能确认；可见对 operator_new__、ios_base::_M_call_callbacks 的调用。
// rea decompile_all
// name: std::wios::copyfmt
// address: 0x2159f8
// body: available
// range: 0x2159f8-0x215c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wios::copyfmt(std::wios const&) */

wios * __thiscall std::wios::copyfmt(wios *this,wios *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  wchar_t wVar4;
  long lVar5;
  wostream *pwVar6;
  long unaff_x19;
  wios *unaff_x20;
  wios *unaff_x21;
  locale alStack_20 [8];
  long local_18;
  wios *local_10;
  int local_4;
  
  if (this != param_1) {
    if (*(int *)(param_1 + 0xc0) < 9) {
      unaff_x21 = this + 0x40;
    }
    else {
      if ((ulong)(long)*(int *)(param_1 + 0xc0) < 0x800000000000000) {
        unaff_x20 = operator_new__((long)*(int *)(param_1 + 0xc0) << 4);
        unaff_x19 = (long)*(int *)(param_1 + 0xc0) + -1;
        unaff_x21 = unaff_x20;
      }
      else {
        __cxa_throw_bad_array_new_length();
      }
      for (; -1 < unaff_x19; unaff_x19 = unaff_x19 + -1) {
        FUN_001d9858(unaff_x20);
        unaff_x20 = unaff_x20 + 0x10;
      }
    }
    local_18 = *(long *)(param_1 + 0x28);
    local_10 = unaff_x21;
    if (local_18 != 0) {
      FUN_002149a0(local_18);
    }
    ios_base::_M_call_callbacks((ios_base *)this,0);
    if (*(wios **)(this + 200) != this + 0x40) {
      if (*(long *)(this + 200) != 0) {
        operator_delete__(*(void **)(this + 200));
      }
      *(undefined8 *)(this + 200) = 0;
    }
    ios_base::_M_dispose_callbacks((ios_base *)this);
    *(long *)(this + 0x28) = local_18;
    for (local_4 = 0; local_4 < *(int *)(param_1 + 0xc0); local_4 = local_4 + 1) {
      puVar1 = (undefined8 *)(*(long *)(param_1 + 200) + (long)local_4 * 0x10);
      uVar2 = puVar1[1];
      *(undefined8 *)(local_10 + (long)local_4 * 0x10) = *puVar1;
      *(undefined8 *)(local_10 + (long)local_4 * 0x10 + 8) = uVar2;
    }
    *(wios **)(this + 200) = local_10;
    *(undefined4 *)(this + 0xc0) = *(undefined4 *)(param_1 + 0xc0);
    uVar3 = FUN_001b19bc(param_1);
    FUN_001b19d4(this,uVar3);
    lVar5 = ios_base::width((ios_base *)param_1);
    ios_base::width((ios_base *)this,lVar5);
    lVar5 = ios_base::precision((ios_base *)param_1);
    ios_base::precision((ios_base *)this,lVar5);
    pwVar6 = (wostream *)tie(param_1);
    tie(this,pwVar6);
    wVar4 = fill(param_1);
    fill(this,wVar4);
    FUN_001b1a4c(alStack_20,param_1);
    locale::operator=((locale *)(this + 0xd0),alStack_20);
    locale::~locale(alStack_20);
    _M_cache_locale(this,(locale *)(this + 0xd0));
    ios_base::_M_call_callbacks((ios_base *)this,2);
    uVar3 = exceptions(param_1);
    exceptions(this,uVar3);
  }
  return this;
}

