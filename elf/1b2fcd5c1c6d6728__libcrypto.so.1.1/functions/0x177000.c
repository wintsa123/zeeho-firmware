// 功能：功能未能确认；可见对 getenv、sigfillset 的调用。
// rea decompile_all
// name: entry
// address: 0x177000
// body: available
// range: 0x177000-0x1772e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001771ec) */
/* WARNING: Removing unreachable block (ram,0x001771fc) */
/* WARNING: Removing unreachable block (ram,0x001772b8) */
/* WARNING: Removing unreachable block (ram,0x001772cc) */
/* WARNING: Removing unreachable block (ram,0x00177228) */
/* WARNING: Removing unreachable block (ram,0x00177240) */
/* WARNING: Removing unreachable block (ram,0x00177244) */
/* WARNING: Removing unreachable block (ram,0x00177258) */
/* WARNING: Removing unreachable block (ram,0x00177270) */
/* WARNING: Removing unreachable block (ram,0x00177284) */
/* WARNING: Removing unreachable block (ram,0x0017729c) */
/* WARNING: Removing unreachable block (ram,0x001772b0) */

ulong entry(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  char *__nptr;
  sigset_t sStack_1b0;
  sigaction sStack_130;
  _union_1457 local_98;
  sigset_t sStack_90;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar4 = (ulong)DAT_0030ecc0;
  if (DAT_0030ecc0 == 0) {
    DAT_0030ecc0 = 1;
    __nptr = getenv("OPENSSL_armcap");
    if (__nptr == (char *)0x0) {
      sigfillset((sigset_t *)&DAT_0030ecc8);
      sigdelset((sigset_t *)&DAT_0030ecc8,4);
      sigdelset((sigset_t *)&DAT_0030ecc8,5);
      sigdelset((sigset_t *)&DAT_0030ecc8,8);
      sigdelset((sigset_t *)&DAT_0030ecc8,7);
      sigdelset((sigset_t *)&DAT_0030ecc8,0xb);
      local_98.sa_handler = FUN_0017b224;
      local_10 = 0;
      uStack_8 = 0;
      DAT_0030ed48 = 0;
      memcpy(&sStack_90,&DAT_0030ecc8,0x80);
      sigprocmask(2,&sStack_90,&sStack_1b0);
      sigaction(4,(sigaction *)&local_98,&sStack_130);
      uVar1 = getauxval(0x10);
      if ((uVar1 >> 1 & 1) != 0) {
        uVar2 = getauxval(0x10);
        uVar1 = DAT_0030ed48 | 1;
        if ((uVar2 >> 3 & 1) != 0) {
          uVar1 = DAT_0030ed48 | 5;
        }
        DAT_0030ed48 = uVar1;
        if ((uVar2 >> 4 & 1) != 0) {
          DAT_0030ed48 = DAT_0030ed48 | 0x20;
        }
        if ((uVar2 >> 5 & 1) != 0) {
          DAT_0030ed48 = DAT_0030ed48 | 8;
        }
        if ((uVar2 >> 6 & 1) != 0) {
          DAT_0030ed48 = DAT_0030ed48 | 0x10;
        }
        if ((uVar2 >> 0x15 & 1) != 0) {
          DAT_0030ed48 = DAT_0030ed48 | 0x40;
        }
      }
      iVar3 = __sigsetjmp(&DAT_0030eb88,1);
      if (iVar3 == 0) {
        FUN_0017b128();
        DAT_0030ed48 = DAT_0030ed48 | 2;
      }
      sigaction(4,&sStack_130,(sigaction *)0x0);
      uVar1 = sigprocmask(2,&sStack_1b0,(sigset_t *)0x0);
      uVar4 = (ulong)uVar1;
    }
    else {
      uVar4 = strtoul(__nptr,(char **)0x0,0);
      DAT_0030ed48 = (uint)uVar4;
    }
  }
  return uVar4;
}

