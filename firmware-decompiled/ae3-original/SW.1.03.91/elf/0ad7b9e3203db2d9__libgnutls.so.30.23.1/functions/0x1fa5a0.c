// 功能：功能未能确认；可见对 __gmpz_init、memcpy 的调用。
// rea decompile_all
// name: _dsa_generate_dss_g
// address: 0x1fa5a0
// body: available
// range: 0x1fa5a0-0x1fa753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
_dsa_generate_dss_g(long param_1,uint param_2,void *param_3,undefined8 param_4,code *param_5,
                   uint param_6)

{
  int iVar1;
  void *__dest;
  undefined8 uVar2;
  uint uVar3;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [48];
  
  if (param_6 < 0x100 && param_2 != 0) {
    __dest = malloc((ulong)(param_2 + 7));
    if (__dest != (void *)0x0) {
      __gmpz_init(auStack_50);
      __gmpz_init(auStack_40);
      memcpy(__dest,param_3,(ulong)param_2);
      *(undefined4 *)((long)__dest + (ulong)param_2) = 0x6e656767;
      uVar3 = 1;
      *(char *)((long)__dest + (ulong)(param_2 + 4)) = (char)param_6;
      __gmpz_sub_ui(auStack_50,param_1,1);
      __gmpz_fdiv_q(auStack_50,auStack_50,param_1 + 0x10);
      do {
        *(char *)((long)__dest + (ulong)(param_2 + 5)) = (char)(uVar3 >> 8);
        *(char *)((long)__dest + (ulong)(param_2 + 5) + 1) = (char)uVar3;
        FUN_001f9f40(auStack_30,param_2 + 7,__dest);
        nettle_mpz_set_str_256_u(auStack_40,0x30,auStack_30);
        __gmpz_powm(param_1 + 0x20,auStack_40,auStack_50,param_1);
        iVar1 = __gmpz_cmp_ui(param_1 + 0x20,2);
        if (-1 < iVar1) {
          if (param_5 != (code *)0x0) {
            (*param_5)(param_4,0x67);
          }
          uVar2 = 1;
          goto LAB_001fa6fc;
        }
        if (param_5 != (code *)0x0) {
          (*param_5)(param_4,0x78);
        }
        uVar3 = uVar3 + 1 & 0xffff;
      } while (uVar3 != 0xffff);
      if (param_5 != (code *)0x0) {
        (*param_5)(param_4,0x58);
      }
      uVar2 = 0;
LAB_001fa6fc:
      free(__dest);
      __gmpz_clear(auStack_50);
      __gmpz_clear(auStack_40);
      return uVar2;
    }
  }
  return 0;
}

