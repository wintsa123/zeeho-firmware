// 功能：功能未能确认；可见对 _mcount、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_001129a0
// address: 0x1129a0
// body: available
// range: 0x1129a0-0x112a8b inclusive
// range: 0x112a90-0x112aa3 inclusive
// range: 0x112aa8-0x112aab inclusive
// range: 0x112ab0-0x112ab3 inclusive
// range: 0x112ab8-0x112abf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001129a0(long *param_1,char param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_b0;
  undefined8 *puStack_a8;
  ulong local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 *puStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  long lStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  ulong uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  _mcount();
  if (param_1 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0x112aac);
    (*pcVar3)();
  }
  if (param_3 == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0x112ab4);
    (*pcVar3)();
  }
  lStack_38 = *param_1;
  lVar2 = param_1[1];
  uStack_18 = 0;
  uVar1 = lStack_38 + 2;
  if (lVar2 != 0) {
    uStack_18 = (ulong)(0x40 - (int)LZCOUNT(lVar2));
  }
  if (uVar1 + uStack_18 < 0x41) {
    local_80 = 0x40;
    uStack_78 = 1;
    local_70 = 4;
    uStack_68 = 0x3c;
    local_58 = 1;
    uStack_50 = 4;
    local_48 = 0x3c;
    local_60 = 0x41;
    if (param_2 == '\0') {
      local_20 = 0x42;
      local_40 = 0x44;
    }
    else {
      local_20 = 0x43;
      local_40 = 0x45;
    }
    uStack_28 = 0x3c;
    local_30 = 4;
    puStack_88 = &local_80;
    local_a0 = (1L << (uVar1 & 0x3f)) - 1U | lVar2 << (uVar1 & 0x3f);
    puStack_a8 = &uStack_98;
    local_b0 = 1;
    uStack_98 = 0x11;
    local_90 = 4;
    local_10 = 4;
    uStack_8 = 0x3c;
    uVar4 = kbase_hwcnt_metadata_create(&local_b0,param_3);
  }
  else {
    uVar4 = 0xffffffea;
  }
  return uVar4;
}

