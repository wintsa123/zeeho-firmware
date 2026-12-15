// 功能：功能未能确认；可见对 __gmpn_copyi、__gmpn_sub_n 的调用。
// rea decompile_all
// name: FUN_00111e3c
// address: 0x111e3c
// body: available
// range: 0x111e3c-0x112073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x111f3c to 0x1082a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00111e3c(long param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  char *__assertion;
  long lVar5;
  ulong uVar6;
  uint __line;
  long lVar7;
  undefined8 local_30;
  undefined1 auStack_28 [16];
  long local_18;
  long local_10;
  undefined8 local_8;
  
  lVar4 = param_2 + 0x40;
  local_30 = 0;
  lVar5 = param_2 + 0x10;
  __gmpn_copyi(auStack_28,lVar4,3);
  lVar7 = *(long *)(param_2 + 0x58);
  local_10 = __gmpn_sub_n(&local_30,&local_30,lVar4,4);
  local_10 = lVar7 - local_10;
  local_8 = __gmpn_lshift(&local_30,&local_30,5,0x20);
  lVar7 = param_2 + 0x30;
  uVar1 = __gmpn_add_n(lVar5,lVar5,lVar4,4);
  lVar2 = _nettle_sec_add_1(lVar7,lVar7,2,uVar1);
  lVar3 = __gmpn_add_n(lVar5,lVar5,&local_30,6);
  lVar4 = __gmpn_add_n(param_2 + 0x20,param_2 + 0x20,lVar4,4);
  uVar6 = lVar2 + lVar3 + lVar4;
  if (uVar6 < 3) {
    *(ulong *)(param_2 + 0x40) = uVar6;
    local_30 = 0;
    __gmpn_copyi(auStack_28,lVar7,2);
    lVar4 = *(long *)(param_2 + 0x40);
    local_18 = __gmpn_sub_n(&local_30,&local_30,lVar7,3);
    local_18 = lVar4 - local_18;
    local_10 = __gmpn_lshift(&local_30,&local_30,4,0x20);
    uVar1 = __gmpn_add_n(param_2,param_2,lVar7,3);
    lVar4 = _nettle_sec_add_1(param_2 + 0x18,param_2 + 0x18,2,uVar1);
    lVar2 = __gmpn_add_n(param_2,param_2,&local_30,5);
    lVar5 = __gmpn_add_n(lVar5,lVar5,lVar7,3);
    uVar6 = _nettle_sec_add_1(param_2 + 0x28,param_2 + 0x28,1,lVar4 + lVar2 + lVar5);
    if (uVar6 < 2) {
      lVar4 = __gmpn_cnd_add_n(uVar6,param_2,param_2,*(undefined8 *)(param_1 + 0x18),6);
      if (lVar4 == 0) {
        return;
      }
      __assertion = "cy == 0";
      __line = 0x90;
    }
    else {
      __assertion = "cy <= 1";
      __line = 0x8d;
    }
  }
  else {
    __assertion = "cy <= 2";
    __line = 0x7e;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"ecc-384.c",__line,"ecc_384_modp");
}

