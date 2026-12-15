// 功能：功能未能确认；可见对 CRYPTO_THREAD_lock_new、OPENSSL_die 的调用。
// rea decompile_all
// name: CRYPTO_secure_malloc_init
// address: 0x22f2c8
// body: available
// range: 0x22f2c8-0x22f5c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CRYPTO_secure_malloc_init(undefined8 *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  size_t __len;
  long lVar4;
  int *piVar5;
  undefined8 uVar6;
  ulong uVar7;
  
  if ((DAT_00310a80 != 0) || (DAT_00310a88 = CRYPTO_THREAD_lock_new(), DAT_00310a88 == 0)) {
    return 0;
  }
  DAT_00310a30 = (void *)0x0;
  DAT_00310a38 = 0;
  DAT_00310a40 = (void *)0x0;
  DAT_00310a48 = (undefined8 *)0x0;
  DAT_00310a50 = 0;
  DAT_00310a58 = 0;
  DAT_00310a60 = 0;
  DAT_00310a68 = 0;
  DAT_00310a70 = 0;
  DAT_00310a78 = 0;
  if (param_1 != (undefined8 *)0x0) goto LAB_0022f34c;
  pcVar3 = "assertion failed: size > 0";
  uVar6 = 0x182;
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              OPENSSL_die(pcVar3,"crypto/mem_sec.c",uVar6);
LAB_0022f34c:
              if (((long)param_1 - 1U & (ulong)param_1) == 0) break;
              pcVar3 = "assertion failed: (size & (size - 1)) == 0";
              uVar6 = 0x183;
            }
            if (0 < (int)param_2) break;
            pcVar3 = "assertion failed: minsize > 0";
            uVar6 = 0x184;
          }
          if ((param_2 - 1 & param_2) == 0) break;
          pcVar3 = "assertion failed: (minsize & (minsize - 1)) == 0";
          uVar6 = 0x185;
        }
        for (; (int)param_2 < 0x10; param_2 = param_2 << 1) {
        }
        DAT_00310a60 = (ulong)(int)param_2;
        uVar7 = 0;
        if (DAT_00310a60 != 0) {
          uVar7 = (ulong)param_1 / DAT_00310a60;
        }
        DAT_00310a78 = uVar7 << 1;
        DAT_00310a48 = param_1;
        if ((uVar7 & 0x7fffffffffffffff) >> 2 == 0) goto LAB_0022f5ac;
        DAT_00310a58 = 0;
        uVar7 = DAT_00310a78;
        while( true ) {
          uVar7 = uVar7 >> 1;
          if (uVar7 == 0) break;
          DAT_00310a58 = DAT_00310a58 + 1;
        }
        param_1 = &DAT_00310a30;
        param_2 = 0x2ba273;
        DAT_00310a50 = CRYPTO_zalloc(DAT_00310a58 << 3,"crypto/mem_sec.c",0x19a);
        if (DAT_00310a50 != 0) break;
        pcVar3 = "assertion failed: sh.freelist != NULL";
        uVar6 = 0x19b;
      }
      DAT_00310a68 = CRYPTO_zalloc(DAT_00310a78 >> 3,"crypto/mem_sec.c",0x19f);
      if (DAT_00310a68 != 0) break;
      pcVar3 = "assertion failed: sh.bittable != NULL";
      uVar6 = 0x1a0;
    }
    DAT_00310a70 = CRYPTO_zalloc(DAT_00310a78 >> 3,"crypto/mem_sec.c",0x1a4);
    if (DAT_00310a70 != 0) break;
    pcVar3 = "assertion failed: sh.bitmalloc != NULL";
    uVar6 = 0x1a5;
  }
  __len = sysconf(0x1e);
  if ((long)__len < 1) {
    __len = 0x1000;
  }
  DAT_00310a38 = __len * 2 + (long)DAT_00310a48;
  DAT_00310a30 = mmap64((void *)0x0,DAT_00310a38,3,0x22,-1,0);
  if (DAT_00310a30 != (void *)0xffffffffffffffff) {
    DAT_00310a40 = (void *)((long)DAT_00310a30 + __len);
    FUN_0022eb04(DAT_00310a40,0,DAT_00310a68);
    FUN_0022ebe8(DAT_00310a50,DAT_00310a40);
    iVar1 = mprotect(DAT_00310a30,__len,0);
    iVar1 = 1 - (iVar1 >> 0x1f);
    iVar2 = mprotect((void *)((long)DAT_00310a30 + ((long)DAT_00310a48 + __len * 2 + -1 & -__len)),
                     __len,0);
    if (iVar2 < 0) {
      iVar1 = 2;
    }
    lVar4 = syscall(0x11c,DAT_00310a40,DAT_00310a48,1);
    if ((lVar4 < 0) &&
       ((piVar5 = __errno_location(), *piVar5 != 0x26 ||
        (iVar2 = mlock(DAT_00310a40,(size_t)DAT_00310a48), iVar2 < 0)))) {
      iVar1 = 2;
    }
    iVar2 = madvise(DAT_00310a40,(size_t)DAT_00310a48,0x10);
    if (iVar2 < 0) {
      iVar1 = 2;
    }
    DAT_00310a80 = 1;
    return iVar1;
  }
LAB_0022f5ac:
  FUN_0022edb4();
  CRYPTO_THREAD_lock_free(DAT_00310a88);
  DAT_00310a88 = 0;
  return 0;
}

