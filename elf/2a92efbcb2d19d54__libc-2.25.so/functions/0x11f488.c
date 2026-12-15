// 功能：功能未能确认；可见对 __assert_fail、__ctype_init 的调用。
// rea decompile_all
// name: _DT_INIT
// address: 0x11f488
// body: available
// range: 0x11f488-0x11f62f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11f62c to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _DT_INIT(undefined4 param_1,undefined8 param_2,undefined8 param_3)

{
  ulong uVar1;
  ulong uVar2;
  byte *pbVar3;
  char *local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  if (__dl_starting_up == 0) {
    DAT_00247038 = 1;
  }
  else {
    DAT_00247038 = 0;
    if (_DAT_0024d060 != __fpu_control) {
      FUN_00130ea8();
    }
  }
  pbVar3 = (byte *)0x2198f5;
  local_18 = "LINUX_2.6.39";
  uStack_10 = 0x1075fcb89;
  uVar1 = 0x50e3a8;
  uVar2 = 0x5f;
  do {
    pbVar3 = pbVar3 + 1;
    uVar2 = uVar2 + uVar1 * 0x10;
    uVar1 = uVar2 ^ uVar2 >> 0x18 & 0xf0;
    uVar2 = (ulong)*pbVar3;
  } while (*pbVar3 != 0);
  DAT_0024bc58 = param_2;
  DAT_0024bc60 = param_1;
  environ = param_3;
  if ((uVar1 & 0xfffffff) != 0x75fcb89) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("linux_version.hash == _dl_elf_hash (linux_version.name)",
                  "../sysdeps/unix/sysv/linux/aarch64/init-first.c",0x1f,"_libc_vdso_platform_setup"
                 );
  }
  local_8 = 0;
  uVar2 = FUN_001ff9d8("__kernel_gettimeofday",&local_18);
  DAT_0024bc70 = uVar2 ^ ___pointer_chk_guard;
  uVar2 = FUN_001ff9d8("__kernel_clock_gettime",&local_18);
  __vdso_clock_gettime = uVar2 ^ ___pointer_chk_guard;
  uVar2 = FUN_001ff9d8("__kernel_clock_getres",&local_18);
  __vdso_clock_getres = uVar2 ^ ___pointer_chk_guard;
  FUN_001c91d8(param_1,param_2,param_3);
  __ctype_init();
  return;
}

